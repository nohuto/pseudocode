/*
 * XREFs of ?VmBusQueryVideoMemoryInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryVideoMemoryInfo
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryVideoMemoryInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // bl
  __int64 v3; // rax
  struct VMBPACKETCOMPLETION__ *v4; // rcx
  __int128 Destination; // [rsp+50h] [rbp-29h] BYREF
  __int128 v7; // [rsp+60h] [rbp-19h]
  __int128 v8; // [rsp+70h] [rbp-9h]
  __int64 v9; // [rsp+80h] [rbp+7h]
  _BYTE v10[24]; // [rsp+88h] [rbp+Fh] BYREF
  _OWORD v11[2]; // [rsp+A0h] [rbp+27h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
    if ( v3
      && (Destination = 0LL,
          v9 = 0LL,
          v7 = 0LL,
          v8 = 0LL,
          *((_QWORD *)&Destination + 1) = *(_QWORD *)(v3 + 24),
          LODWORD(v9) = *(_DWORD *)(v3 + 32),
          (int)DxgkQueryVideoMemoryInfo((unsigned int *)&Destination) >= 0) )
    {
      v4 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      v11[0] = v7;
      v11[1] = v8;
      VmBusCompletePacket(v4, v11, 0x20u);
      v2 = 1;
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5512;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5512LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v2 = 0;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return v2;
}
