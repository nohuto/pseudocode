/*
 * XREFs of ?VmBusQueryStatistics@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_QUERYSTATISTICS@@@@YAPEAUDXGKVMB_COMMAND_QUERYSTATISTICS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryStatisticsInternal
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryStatistics(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // r8
  int StatisticsInternal; // eax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  _OWORD *v9; // rdx
  __int128 v10; // xmm1
  struct VMBPACKETCOMPLETION__ *v11; // rcx
  char v12; // bl
  _BYTE v13[24]; // [rsp+50h] [rbp-338h] BYREF
  _DWORD v14[196]; // [rsp+68h] [rbp-320h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_QUERYSTATISTICS>((__int64)a1);
    v4 = v3;
    if ( !v3 || *(_QWORD *)(v3 + 40) )
    {
      v12 = 0;
    }
    else
    {
      *(_QWORD *)(v3 + 28) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL) + 412LL);
      memset(v14, 0, sizeof(v14));
      StatisticsInternal = DxgkQueryStatisticsInternal(v4 + 24, 0, v5);
      v7 = 6LL;
      v14[0] = StatisticsInternal;
      v8 = (_OWORD *)(v4 + 48);
      v9 = &v14[2];
      do
      {
        *v9 = *v8;
        v9[1] = v8[1];
        v9[2] = v8[2];
        v9[3] = v8[3];
        v9[4] = v8[4];
        v9[5] = v8[5];
        v9[6] = v8[6];
        v10 = v8[7];
        v8 += 8;
        v9[7] = v10;
        v9 += 8;
        --v7;
      }
      while ( v7 );
      v11 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      *(_QWORD *)v9 = *(_QWORD *)v8;
      VmBusCompletePacket(v11, v14, 0x310u);
      v12 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return v12;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5886;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5886LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
}
