/*
 * XREFs of VidSchQueryFlipQueueInfo
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchQueryFlipQueueInfo(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( a1 && a2 )
  {
    a2[2] &= 1u;
    a2[1] = 31;
    *a2 = 0;
    a2[2] = (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 2572LL) >> 2) & 1;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10627;
    DxgkLogInternalTriageEvent(
      v3,
      0x40000LL,
      v4,
      (__int64)L"NULL pointer in pVidSchGlobal or pFlipQueueInfo, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
