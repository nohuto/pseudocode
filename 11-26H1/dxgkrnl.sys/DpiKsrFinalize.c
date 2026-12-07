/*
 * XREFs of ?DpiKsrFinalize@@YAXPEAU_KSR_FINALIZE_NOTIFICATION_CONTEXT@@@Z
 * Callers:
 *     DpiKsrCallback
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DpiKsrFinalize(struct _KSR_FINALIZE_NOTIFICATION_CONTEXT *a1)
{
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1331;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != nullptr", 1331LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( dword_14016B45C < 0 )
  {
    if ( *(int *)a1 >= 0 )
    {
      *(_DWORD *)a1 = dword_14016B45C;
      *((_DWORD *)a1 + 2) = 1799837764;
    }
    WdLogSingleEntry1(2LL, dword_14016B45C);
    WdLogGlobalForLineNumber = 1341;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failing the KSR Finalize",
      1342LL,
      dword_14016B45C,
      0LL,
      0LL,
      0LL);
  }
  dword_14016B45C = 0;
}
