/*
 * XREFs of ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETDEVICESTATE_VB@@@@YAPEAUDXGKVMB_COMMAND_GETDEVICESTATE_VB@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSubmitCommandToHwQueueInternal
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitCommandToHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  int v7; // eax
  char v8; // bl
  __int64 v10; // rax
  const wchar_t *v11; // r9
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>((__int64)a1);
    v3 = v2;
    if ( !v2 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v13 = 0;
    v4 = *(_DWORD *)(v2 + 64);
    if ( v4 > 0x10 )
    {
      WdLogSingleEntry0(2LL);
      v10 = 5472LL;
      v11 = L"Invalid Written Primaries array";
      WdLogGlobalForLineNumber = 5472;
    }
    else
    {
      v5 = *((unsigned int *)a1 + 36);
      v6 = 4 * v4;
      if ( v5 - 80 < v6 )
      {
        WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
        WdLogGlobalForLineNumber = 5480;
      }
      else
      {
        if ( (unsigned int)v5 - v6 - 80 >= *(unsigned int *)(v3 + 52) )
        {
          *(_QWORD *)(v3 + 72) = v3 + 80;
          *(_QWORD *)(v3 + 56) = v6 + v3 + 80;
          v7 = DxgkSubmitCommandToHwQueueInternal((struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)(v3 + 24), 0, v5);
          v13 = v7;
          if ( v7 >= 0 )
          {
LABEL_7:
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v13, 4u);
            v8 = 1;
LABEL_8:
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
            return v8;
          }
LABEL_15:
          HandleAsyncCommandError((__int64 *)a1, v7, *(_DWORD *)(v3 + 24), 2);
          goto LABEL_7;
        }
        WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
        WdLogGlobalForLineNumber = 5487;
      }
      v10 = *((unsigned int *)a1 + 36);
      v11 = L"Invalid packet size 0x%I64x";
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
    v7 = -1073741811;
    v13 = -1073741811;
    goto LABEL_15;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 5463;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    5463LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return 0;
}
