/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C012CCA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v8; // r8d
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v12,
         &v11,
         (__int64)&v10,
         (__int64)&v9,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1194110);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1194111;
    goto LABEL_14;
  }
  v5 = v9;
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
  {
    v6 = v10;
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsAcquireExclusiveScbEx(a1, v6);
    *(_DWORD *)(v5 + 4) |= 0x10000u;
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1194122);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 1194123;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
  }
  return 3221225485LL;
}
