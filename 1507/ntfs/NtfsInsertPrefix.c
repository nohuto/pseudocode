/*
 * XREFs of NtfsInsertPrefix @ 0x1C00A26A0
 * Callers:
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsInsertNameLink @ 0x1C00A2718 (NtfsInsertNameLink.c)
 */

__int64 __fastcall NtfsInsertPrefix(__int64 a1, char a2)
{
  int v4; // eax

  FsRtlAcquireHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 144LL));
  v4 = *(_DWORD *)(a1 + 4);
  if ( (a2 & 0x20) != 0 )
  {
    if ( (v4 & 8) == 0 && (unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 624LL, a1 + 64) )
      *(_DWORD *)(a1 + 4) |= 8u;
  }
  else if ( (v4 & 4) == 0 )
  {
    if ( !(unsigned __int8)NtfsInsertNameLink(*(_QWORD *)(a1 + 24) + 616LL, a1 + 104) )
      KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 4) |= 4u;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 144LL));
  return FsRtlReleaseHeaderMutex(*(_QWORD *)(a1 + 24) + 104LL);
}
