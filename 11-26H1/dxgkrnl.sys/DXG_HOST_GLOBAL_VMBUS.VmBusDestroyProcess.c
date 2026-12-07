/*
 * XREFs of ?VmBusDestroyProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYPROCESS@@@@YAPEAUDXGKVMB_COMMAND_DESTROYPROCESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyProcess(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ecx
  _EX_RUNDOWN_REF *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-89h]
  int v11; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v12[24]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v13[48]; // [rsp+70h] [rbp-39h] BYREF
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-9h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYPROCESS>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return v2;
  }
  v4 = *((_QWORD *)a1 + 12);
  v11 = -1073741823;
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(*(PRKPROCESS *)(v4 + 56), &ApcState);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v12, (struct _KTHREAD **)v4);
  v5 = (*(_DWORD *)(v3 + 8) >> 6) & 0xFFFFFF;
  if ( v5 < *(_DWORD *)(v4 + 296) )
  {
    v6 = *(_QWORD *)(v4 + 280);
    v7 = *(_DWORD *)(v6 + 16LL * v5 + 8);
    if ( *(_DWORD *)(v3 + 8) >> 30 == ((v7 >> 5) & 3) && (v7 & 0x2000) == 0 && (v7 & 0x1F) != 0 )
    {
      if ( (v7 & 0x1F) == 0xC )
      {
        v8 = *(_EX_RUNDOWN_REF **)(v6 + 16LL * v5);
        if ( v8 )
        {
          *(_DWORD *)(v6 + 16LL * v5 + 8) = v7 | 0x2000;
        }
        goto LABEL_9;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v8 = 0LL;
LABEL_9:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  if ( v8 )
  {
    ExWaitForRundownProtectionRelease(v8 + 30);
    CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v13, (struct DXGPROCESS *)v8, 1);
    DXGPROCESS::DestroyDxgProcess((struct DXGPROCESS *)v8);
    v11 = 0;
    CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)v13);
  }
  else
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 8));
    v10 = *(unsigned int *)(v3 + 8);
    WdLogGlobalForLineNumber = 7587;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get process by handle: 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeUnstackDetachProcess(&ApcState);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v11, 4u);
  LOBYTE(v2) = 1;
  return v2;
}
