/*
 * XREFs of VidSchCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiCreateDeviceInternal
 */

__int64 __fastcall VidSchCreateDevice(__int64 a1, __int128 *a2, __int64 *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  *a3 = 0LL;
  if ( a1 && a2 )
  {
    return VidSchiCreateDeviceInternal(*(KSPIN_LOCK **)(*(_QWORD *)(a1 + 16) + 744LL), a2, a1, a3);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 3624;
  DxgkLogInternalTriageEvent(
    v4,
    0x40000LL,
    v5,
    (__int64)L"NULL pointer in pDxgDevice or pVidSchDeviceData, returning NULL",
    3624LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
