/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C018A3C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  int v5; // r8d
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v8,
                       v7,
                       (__int64)&v10,
                       (__int64)&v9,
                       1) != 4 )
  {
    v4 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1212732);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212733;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  if ( !v9 || (*(_WORD *)(v9 + 104) & 0x200) == 0 )
  {
    v4 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1212743);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v4;
    v5 = 1212744;
    goto LABEL_16;
  }
  if ( **(_BYTE **)(a2 + 24) )
    *(_DWORD *)(v8 + 24) |= 0x20000u;
  else
    *(_DWORD *)(v8 + 24) &= ~0x20000u;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
  return 0LL;
}
