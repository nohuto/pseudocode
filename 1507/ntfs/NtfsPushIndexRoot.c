/*
 * XREFs of NtfsPushIndexRoot @ 0x1C018E978
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     MakeRoomForAttribute @ 0x1C01042A8 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     FindFirstIndexEntry @ 0x1C00C3F80 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsGrowLookupStack @ 0x1C018E800 (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp-190h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  if ( (*(_DWORD *)(a2 + 184) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x80u);
    a1[3] |= 0x10u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 1312722);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312722LL);
  }
  memset(v5, 0, sizeof(v5));
  memset(v5, 0, 0x58uLL);
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4 = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack((__int64)a1, a2, (__int64)v5, &v4);
  PushIndexRoot((__int64)a1, a2, v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
