/*
 * XREFs of NtfsPushIndexRoot @ 0x1401392B4
 * Callers:
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsGrowLookupStack @ 0x140200F90 (NtfsGrowLookupStack.c)
 */

__int64 __fastcall NtfsPushIndexRoot(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v6[46]; // [rsp+40h] [rbp-188h] BYREF

  v5[1] = a1;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x80u);
    *(_QWORD *)(a1 + 16) |= 0x10uLL;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1312687LL);
  }
  memset(v6, 0, sizeof(v6));
  v6[12] = (__int64)&v6[14];
  LOWORD(v6[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v6);
  v5[0] = v6[13] + 64;
  if ( v6[13] + 64 >= v6[12] + ((unsigned __int64)LOWORD(v6[41]) << 6) )
    NtfsGrowLookupStack(a1, a2, v6, v5);
  PushIndexRoot(a1, a2, v6);
  return NtfsCleanupIndexContext(a1, v6);
}
