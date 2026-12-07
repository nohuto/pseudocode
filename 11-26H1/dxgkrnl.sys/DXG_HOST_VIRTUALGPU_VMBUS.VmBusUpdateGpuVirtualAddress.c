/*
 * XREFs of ?VmBusUpdateGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS@@@@YAPEAUDXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkUpdateGpuVirtualAddress
 */

unsigned __int8 __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusUpdateGpuVirtualAddress(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  int updated; // eax
  struct VMBPACKETCOMPLETION__ *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-29h]
  _BYTE v10[24]; // [rsp+50h] [rbp+7h] BYREF
  _D3DKMT_UPDATEGPUVIRTUALADDRESS v11; // [rsp+68h] [rbp+1Fh] BYREF
  int v12; // [rsp+B0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_UPDATEGPUVIRTUALADDRESS>((__int64)a1);
    v4 = v3;
    if ( v3 )
    {
      memset(&v11, 0, sizeof(v11));
      v11.FenceValue = *(_QWORD *)(v3 + 24);
      v11.Flags.Value = *(_DWORD *)(v3 + 48);
      v11.hContext = *(_DWORD *)(v3 + 36);
      v11.hDevice = *(_DWORD *)(v3 + 32);
      v11.hFenceObject = *(_DWORD *)(v3 + 40);
      v11.NumOperations = *(_DWORD *)(v3 + 44);
      v11.Operations = (D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *)(v3 + 56);
      v12 = 0;
      v5 = *(unsigned int *)(v3 + 44);
      if ( (_DWORD)v5 && (v6 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 120) >> 6, v6 >= (unsigned int)(v5 - 1)) )
      {
        updated = DxgkUpdateGpuVirtualAddress(&v11, v6, v5);
      }
      else
      {
        WdLogSingleEntry1(2LL, *(unsigned int *)(v3 + 44));
        v9 = *(unsigned int *)(v4 + 44);
        WdLogGlobalForLineNumber = 5710;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid NumOperations: 0x%I64x",
          v9,
          0LL,
          0LL,
          0LL,
          0LL);
        updated = -1073741811;
      }
      v8 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
      v12 = updated;
      VmBusCompletePacket(v8, &v12, 4u);
      LOBYTE(v4) = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return v4;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 5693;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      5693LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return 0;
  }
}
