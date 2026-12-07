/*
 * XREFs of ?VmBusGetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkGetContextInProcessSchedulingPriority
 *     DxgkGetContextSchedulingPriority
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetContextSchedulingPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // bl
  bool v7; // zf
  unsigned int ContextSchedulingPriority; // eax
  struct VMBPACKETCOMPLETION__ *v9; // rcx
  _BYTE v10[32]; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp+10h] BYREF
  __int64 v12; // [rsp+88h] [rbp+18h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
    if ( v3 )
    {
      v11 = 0LL;
      v7 = *(_BYTE *)(v3 + 28) == 0;
      v12 = *(unsigned int *)(v3 + 24);
      if ( v7 )
      {
        ContextSchedulingPriority = DxgkGetContextSchedulingPriority(&v12, v4, v5);
      }
      else
      {
        ContextSchedulingPriority = DxgkGetContextInProcessSchedulingPriority(&v12, v4, v5);
      }
      v9 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      v11 = __PAIR64__(HIDWORD(v12), ContextSchedulingPriority);
      VmBusCompletePacket(v9, &v11, 8u);
      v6 = 1;
    }
    else
    {
      v6 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return v6;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3277;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3277LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
}
