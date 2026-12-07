/*
 * XREFs of ?VmBusCreateContextVirtual@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateContextVirtual(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // r8
  _DWORD *v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  int v8; // eax
  char v9; // bl
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-39h]
  _BYTE v12[24]; // [rsp+50h] [rbp-9h] BYREF
  _D3DKMT_CREATECONTEXTVIRTUAL Source; // [rsp+68h] [rbp+Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1128;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1128LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_3:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v5 = (_DWORD *)v3;
  if ( !v3 )
  {
    goto LABEL_3;
  }
  v6 = *(unsigned int *)(v3 + 48);
  v7 = *((unsigned int *)a1 + 36);
  if ( v7 - 55 < v6 )
  {
    WdLogSingleEntry1(2LL, v7);
    v11 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 1134;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size: 0x%I64x", v11, 0LL, 0LL, 0LL, 0LL);
LABEL_12:
    v9 = 0;
    goto LABEL_13;
  }
  memset(&Source, 0, sizeof(Source));
  Source.Flags.Value = *(_DWORD *)(v3 + 40);
  Source.hDevice = *(_DWORD *)(v3 + 28);
  Source.ClientHint = *(_DWORD *)(v3 + 44);
  Source.NodeOrdinal = *(_DWORD *)(v3 + 32);
  Source.EngineAffinity = *(_DWORD *)(v3 + 36);
  if ( *(_DWORD *)(v3 + 48) )
  {
    Source.pPrivateDriverData = (void *)(v3 + 52);
    Source.PrivateDriverDataSize = *(_DWORD *)(v3 + 48);
  }
  *(_DWORD *)(v3 + 24) = 0;
  v8 = DxgkCreateContextVirtualImpl(&Source, 0, v4);
  if ( v8 < 0 )
  {
    v10 = v8;
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 1161;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create context: 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_12;
  }
  v5[6] = Source.hContext;
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v5, v6 + 55);
  v9 = 1;
LABEL_13:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v9;
}
