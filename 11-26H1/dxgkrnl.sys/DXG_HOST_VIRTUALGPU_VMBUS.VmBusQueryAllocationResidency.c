/*
 * XREFs of ?VmBusQueryAllocationResidency@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryAllocationResidency
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAllocationResidency(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned int v9; // eax
  char v10; // bp
  __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r14
  int AllocationResidency; // eax
  __int64 v18; // [rsp+20h] [rbp-88h]
  _BYTE v19[88]; // [rsp+50h] [rbp-58h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v19,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3185LL;
    v3 = L"The adapter is already closed by the guest";
LABEL_26:
    WdLogGlobalForLineNumber = v2;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v3, v2, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_27;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v5 = v4;
  if ( !v4 )
  {
LABEL_27:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  v6 = *(_DWORD *)(v4 + 28);
  if ( v6 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = *(unsigned int *)(v4 + 40);
  }
  v8 = 4 * v7;
  if ( v8 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3192LL;
    goto LABEL_25;
  }
  v9 = v8 + 56;
  if ( v9 < 0x38 )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3198LL;
LABEL_25:
    v3 = L"Invalid packet size";
    goto LABEL_26;
  }
  if ( v9 > *((_DWORD *)a1 + 36) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3203LL;
    goto LABEL_25;
  }
  v10 = 1;
  v11 = 1LL;
  if ( !v6 )
  {
    v11 = *(unsigned int *)(v5 + 40);
  }
  if ( (unsigned __int64)(4 * v11) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3212LL;
    goto LABEL_25;
  }
  v12 = 4 * v11 + 4;
  if ( v12 < 4 )
  {
    WdLogSingleEntry0(2LL);
    v2 = 3217LL;
    goto LABEL_25;
  }
  v15 = (int *)operator new[](v12, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v15 )
  {
    *(_QWORD *)(v5 + 32) = v5 + 56;
    *(_QWORD *)(v5 + 48) = v15 + 1;
    AllocationResidency = DxgkQueryAllocationResidency((struct _D3DKMT_QUERYALLOCATIONRESIDENCY *)(v5 + 24), v13, v14);
    *v15 = AllocationResidency;
    if ( AllocationResidency < 0 )
    {
      WdLogSingleEntry1(2LL, AllocationResidency);
      v18 = *v15;
      WdLogGlobalForLineNumber = 3236;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkQueryAllocationResidency failed: 0x%I64x",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v15, v12);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3224;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Memory allocation failed", 3224LL, 0LL, 0LL, 0LL, 0LL);
    v10 = 0;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return v10;
}
