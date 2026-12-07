/*
 * XREFs of DxgkShareObjects
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 */

__int64 __fastcall DxgkShareObjects(
        unsigned int a1,
        void *Src,
        __int64 a3,
        ACCESS_MASK DesiredAccess,
        volatile void *a5)
{
  __int64 v9; // rcx

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1013;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      1013LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LOBYTE(v9) = 1;
  return DxgkShareObjectsInternal(v9, 1, 0LL, a1, Src, a3, DesiredAccess, a5, 0LL);
}
