/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00DA234
 * Callers:
 *     NtfsMoveLcb @ 0x1C00D9BE8 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C000FE20 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsDeleteNormalizedName @ 0x1C01A7F90 (NtfsDeleteNormalizedName.c)
 */

_QWORD *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // rbp
  _QWORD *result; // rax
  __int64 v6; // rcx
  __int64 NextScb; // rdi
  __int64 v8; // rbx
  __int64 NextChildLcb; // rax

  v2 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 172) = 0;
  FsRtlAcquireHeaderMutex(v2 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
  NtfsRemovePrefixSafe(a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL));
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 4976LL), *(_DWORD *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v4 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(*(_QWORD *)(a2 + 40), v4, 0);
    v4 = (__int64)result;
    if ( !result )
      break;
    NextScb = (__int64)result;
    do
    {
      if ( *(_WORD *)NextScb == 1795 )
      {
        v8 = 0LL;
        while ( 1 )
        {
          NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)NextScb, v8);
          v8 = NextChildLcb;
          if ( !NextChildLcb )
            break;
          FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 24) + 144LL));
          NtfsRemovePrefixSafe(v8);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v8 + 24) + 144LL));
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL);
          if ( (*(_DWORD *)(v8 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 88LL) + 4976LL),
              *(_DWORD *)(v8 + 200),
              v8);
            *(_DWORD *)(v8 + 200) = 0;
            *(_DWORD *)(v8 + 4) &= ~0x20u;
          }
        }
        if ( NextScb != v4 && *(_QWORD *)(NextScb + 640) )
          NtfsDeleteNormalizedName(NextScb);
      }
      NextScb = NtfsGetNextScb(v6, NextScb, v4);
    }
    while ( NextScb );
  }
  return result;
}
