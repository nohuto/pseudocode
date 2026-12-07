/*
 * XREFs of DxgkReleaseAdapterReference
 * Callers:
 *     ??1CInterfaceCallContext@@QEAA@XZ
 * Callees:
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReleaseAdapterReference(DXGADAPTER *a1)
{
  if ( a1 )
  {
    DXGADAPTER::ReleaseReference(a1);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 743;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
