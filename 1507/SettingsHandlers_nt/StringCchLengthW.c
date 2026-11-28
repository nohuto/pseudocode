/*
 * XREFs of StringCchLengthW @ 0x180201118
 * Callers:
 *     GetTimeZoneDisplayName @ 0x180200994 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x180200A60 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180200B6C (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18020117C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
