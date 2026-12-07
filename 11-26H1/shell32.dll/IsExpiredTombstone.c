/*
 * XREFs of ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z
 * Callees:
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

bool __fastcall IsExpiredTombstone(const ITEMIDLIST *a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  if ( (int)GetTimestampFromPidl(a1, -1091633108, &v2) < 0 )
  {
    return 0;
  }
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return v2 + 6048000000000LL < *(unsigned __int64 *)&SystemTimeAsFileTime;
}
