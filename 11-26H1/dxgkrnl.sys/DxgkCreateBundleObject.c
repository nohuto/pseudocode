/*
 * XREFs of DxgkCreateBundleObject
 * Callers:
 *     <none>
 * Callees:
 *     DxgkCreateBundleObjectInternal
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateBundleObject(_OWORD *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2613;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      2613LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v3) = 1;
  LOBYTE(v2) = 1;
  return DxgkCreateBundleObjectInternal(v2, 1, v3, 0LL, Source, 0LL);
}
