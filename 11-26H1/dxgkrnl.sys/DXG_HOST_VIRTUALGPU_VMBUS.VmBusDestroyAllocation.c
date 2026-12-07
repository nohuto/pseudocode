/*
 * XREFs of ?VmBusDestroyAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkDestroyAllocation2
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDestroyAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rcx
  char v5; // bl
  int v6; // eax
  struct VMBPACKETCOMPLETION__ *v7; // rcx
  __int128 Source; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h]
  _BYTE v10[24]; // [rsp+68h] [rbp-18h] BYREF
  int v11; // [rsp+90h] [rbp+10h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1568;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1568LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  if ( !v3 )
  {
    goto LABEL_3;
  }
  v4 = *(unsigned int *)(v3 + 32);
  if ( (_DWORD)v4 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v4 < 4 )
  {
    WdLogSingleEntry0(2LL, ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v4, v3);
    WdLogGlobalForLineNumber = 1575;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size", 1575LL, 0LL, 0LL, 0LL, 0LL);
    v5 = 0;
  }
  else
  {
    v9 = 0LL;
    Source = 0LL;
    *(_QWORD *)&Source = *(_QWORD *)(v3 + 24);
    LODWORD(v9) = *(_DWORD *)(v3 + 32);
    *((_QWORD *)&Source + 1) = v3 + 40;
    HIDWORD(v9) = *(_DWORD *)(v3 + 36);
    v6 = DxgkDestroyAllocation2(&Source);
    v7 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
    v11 = v6;
    VmBusCompletePacket(v7, &v11, 4u);
    v5 = 1;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return v5;
}
