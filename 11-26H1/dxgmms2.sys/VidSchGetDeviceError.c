/*
 * XREFs of VidSchGetDeviceError
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchGetDeviceError(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx

  if ( a1 && a2 )
  {
    *a2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 0, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4596;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      0LL,
      (__int64)L"NULL pointer in pVidSchDevice or pDeviceError, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
