/*
 * XREFs of ?VmBusEscape@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkEscape
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusEscape(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  D3DKMT_HANDLE *v5; // rax
  D3DKMT_ESCAPETYPE *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // eax
  char v10; // bl
  __int64 v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-39h]
  _BYTE v13[24]; // [rsp+50h] [rbp-9h] BYREF
  struct _D3DKMT_ESCAPE Source[2]; // [rsp+68h] [rbp+Fh] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 5255LL;
    v3 = L"The adapter is already closed by the guest";
    WdLogGlobalForLineNumber = 5255;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v3, v2, 0LL, 0LL, 0LL, 0LL);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
  v5 = (D3DKMT_HANDLE *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  if ( !v5 )
  {
    goto LABEL_4;
  }
  v6 = (D3DKMT_ESCAPETYPE *)(v5 + 8);
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) && (*v6 || (v5[9] & 0x40) == 0) )
  {
    WdLogSingleEntry1(3LL, *(int *)v6);
    WdLogGlobalForLineNumber = 5267;
    goto LABEL_4;
  }
  v7 = *((unsigned int *)a1 + 36);
  if ( v7 - 55 < (unsigned __int64)v5[10] )
  {
    WdLogSingleEntry1(2LL, (unsigned int)v7);
    v2 = *((unsigned int *)a1 + 36);
    v3 = L"Invalid packet size 0x%I64x";
    WdLogGlobalForLineNumber = 5273;
    goto LABEL_3;
  }
  v8 = *(int *)v6;
  if ( (unsigned int)v8 >= 2
    && (_DWORD)v8 != 3
    && (_DWORD)v8 != 8
    && (_DWORD)v8 != 28
    && (_DWORD)v8 != 29
    && (_DWORD)v8 != 40 )
  {
    WdLogSingleEntry1(2LL, *(int *)v6);
    v12 = *(int *)v6;
    WdLogGlobalForLineNumber = 5288;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Unsupported escape type 0x%I64x",
      v12,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_22:
    v10 = 0;
    goto LABEL_23;
  }
  memset(Source, 0, 32);
  Source[0].hAdapter = v5[6];
  Source[0].Flags.Value = v5[9];
  Source[0].hDevice = v5[7];
  Source[0].hContext = v5[11];
  Source[0].Type = *v6;
  Source[0].PrivateDriverDataSize = v5[10];
  Source[0].pPrivateDriverData = v5 + 12;
  v9 = DxgkEscape(Source, (__int64)v5, v8);
  if ( v9 < 0 )
  {
    v11 = v9;
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 5309;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEscapeInternal failed: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_22;
  }
  VmBusCompletePacket(
    *((struct VMBPACKETCOMPLETION__ **)a1 + 16),
    Source[0].pPrivateDriverData,
    Source[0].PrivateDriverDataSize);
  v10 = 1;
LABEL_23:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return v10;
}
