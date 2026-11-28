/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C0187C5C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v6,
         &v9,
         (__int64)&v8,
         (__int64)&v7,
         1);
  if ( v7 && (*(_WORD *)(v7 + 104) & 0x200) != 0 && v4 == 4 )
  {
    *(_DWORD *)(v7 + 4) |= 0x100u;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
    return 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1196642);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1196643);
    return 3221225506LL;
  }
}
