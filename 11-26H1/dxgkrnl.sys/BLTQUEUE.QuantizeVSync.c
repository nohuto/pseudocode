/*
 * XREFs of ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 * Callers:
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 *     ?UpdatePresentStats@BLTQUEUE@@AEAAXPEAVBLTENTRY@@PEAU__BLTWAITINFO@1@@Z
 *     ?UpdateVsyncCount@BLTQUEUE@@QEAAIPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qiiiiiqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

void __fastcall BLTQUEUE::QuantizeVSync(BLTQUEUE *this, int a2, __int64 *a3, __int64 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdi
  char v13; // r15
  __int64 v14; // r12
  __int64 v15; // rbx
  _BYTE v16[8]; // [rsp+60h] [rbp-68h] BYREF
  char *v17; // [rsp+68h] [rbp-60h]
  char v18; // [rsp+88h] [rbp-40h]
  __int64 v19; // [rsp+D0h] [rbp+8h]

  v18 = 0;
  v17 = (char *)this + 456;
  Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline();
  DXGAUTOSPINLOCK::Acquire((DXGAUTOSPINLOCK *)v16);
  v7 = *((unsigned int *)this + 96);
  v8 = *((unsigned int *)this + 97);
  v19 = v7;
  v9 = *a4 * v7 / (*a3 * v8);
  *((_QWORD *)this + 59) = v9;
  v10 = v9;
  v11 = v8 * *a3 * (unsigned int)v9 / v7;
  *((_QWORD *)this + 60) = v11;
  v12 = v11;
  if ( v11 <= *a4 )
  {
    v13 = 0;
  }
  else
  {
    --v10;
    v13 = 1;
    *((_QWORD *)this + 59) = v10;
    v12 = v8 * *a3 * (unsigned int)v10 / v7;
    *((_QWORD *)this + 60) = v12;
  }
  v14 = *a3;
  v15 = *((_QWORD *)this + 61);
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v16);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qiiiiiqq_EtwWriteTransfer(
      *((unsigned int *)this + 103),
      v12 - v14,
      *a3,
      a2,
      v10,
      *a3,
      v12,
      v12 - v14,
      100 * v8 * v14 / v19,
      v13,
      *((_DWORD *)this + 103));
  }
  if ( v15 < 0 || v10 < 0 || v12 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"QuantizeVSync: Errors detected in vsync values");
    WdLogSingleEntry3(2LL, v15, v10, v12);
    WdLogGlobalForLineNumber = 3402;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"QuantizeVSync: Errors detected in vsync values. LastVSyncTime: %I64x, CurRefreshCount: %I64x, LastVSyncTimeSnapped: %I64x",
      v15,
      v10,
      v12,
      0LL,
      0LL);
    if ( (int)DxgCreateLiveDumpWithWdLogs2(0x193u, 2084LL, v15, v10, v12, 0x100000000LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3414;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 3414LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v16);
}
