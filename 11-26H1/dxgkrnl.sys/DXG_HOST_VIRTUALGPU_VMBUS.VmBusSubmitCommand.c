/*
 * XREFs of ?VmBusSubmitCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_SUBMITCOMMAND@@@@YAPEAUDXGKVMB_COMMAND_SUBMITCOMMAND@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommand(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v5; // bp
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  const wchar_t *v9; // r9
  unsigned __int64 v10; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v12; // r8
  int v13; // eax
  _BYTE v14[32]; // [rsp+50h] [rbp-38h] BYREF
  int v15; // [rsp+90h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v14,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5417;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5417LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_SUBMITCOMMAND>((__int64)a1);
  v4 = v3;
  if ( v3 )
  {
    v15 = 0;
    v5 = 1;
    v6 = 4LL * *(unsigned int *)(v3 + 392);
    if ( v6 > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2LL);
      v8 = 5426LL;
      v9 = L"Invalid history buffer array";
      WdLogGlobalForLineNumber = 5426;
    }
    else
    {
      v7 = *((unsigned int *)a1 + 36);
      if ( v7 - 408 >= (unsigned __int64)(unsigned int)v6 )
      {
        v10 = v7 - (unsigned int)v6 - 408;
        if ( v10 >= *(unsigned int *)(v4 + 320) )
        {
          *(_QWORD *)(v4 + 400) = v4 + 408;
          *(_QWORD *)(v4 + 312) = (unsigned int)v6 + v4 + 408;
          Current = DXGPROCESS::GetCurrent(v10, (unsigned int)v6);
          v13 = DxgkSubmitCommandInternal((struct _D3DKMT_SUBMITCOMMAND *)(v4 + 24), Current, v12);
          v15 = v13;
          if ( v13 >= 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_15;
        }
        WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
        WdLogGlobalForLineNumber = 5438;
      }
      else
      {
        WdLogSingleEntry1(2LL, (unsigned int)v7);
        WdLogGlobalForLineNumber = 5432;
      }
      v8 = *((unsigned int *)a1 + 36);
      v9 = L"Invalid packet size 0x%I64x";
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
    v13 = -1073741811;
    v15 = -1073741811;
LABEL_15:
    HandleAsyncCommandError((__int64 *)a1, v13, *(_DWORD *)(v4 + 52), 1);
LABEL_16:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
    goto LABEL_17;
  }
  v5 = 0;
LABEL_17:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
  return v5;
}
