/*
 * XREFs of ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_LOCK2@@@@YAPEAUDXGKVMB_COMMAND_LOCK2@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLock
 *     DxgkLock2
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusLock2(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  D3DKMT_HANDLE *v7; // rcx
  int v8; // edx
  D3DKMT_HANDLE v9; // eax
  struct VMBPACKETCOMPLETION__ *v10; // rcx
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp+7h] BYREF
  struct _D3DKMT_LOCK Source; // [rsp+78h] [rbp+1Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_LOCK2>((__int64)a1);
    v6 = v3;
    if ( v3 )
    {
      v7 = (D3DKMT_HANDLE *)(v3 + 24);
      v11 = 0LL;
      if ( *(_BYTE *)(v3 + 48) )
      {
        v9 = *(_DWORD *)(v3 + 28);
        memset(&Source, 0, sizeof(Source));
        Source.hAllocation = v9;
        Source.hDevice = *v7;
        Source.Flags.Value = *(_DWORD *)(v6 + 52);
        Source.PrivateDriverData = *(_DWORD *)(v6 + 56);
        v8 = DxgkLock(&Source, v4, v5);
        *((_QWORD *)&v11 + 1) = Source.pData;
      }
      else
      {
        v8 = DxgkLock2(v7);
        *((_QWORD *)&v11 + 1) = *(_QWORD *)(v6 + 40);
      }
      v10 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      LODWORD(v11) = v8;
      VmBusCompletePacket(v10, &v11, 0x10u);
      LOBYTE(v6) = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return v6;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2053;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2053LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}
