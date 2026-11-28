/*
 * XREFs of NtfsRemoveScb @ 0x1C00A5030
 * Callers:
 *     NtfsPrepareFcbForRemoval @ 0x1C0004DF0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C0003AA0 (NtfsAddScbToFspClose.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 */

char __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  char v4; // r15
  __int64 v5; // rsi
  bool v7; // r14
  __int64 v9; // rcx
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0;
  v4 = a3;
  v5 = a2;
  if ( (*(_DWORD *)(a2 + 496) & 0x100000) == 0 && !*(_DWORD *)(a2 + 192) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
    {
      v7 = 1;
    }
    else
    {
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedAdd((volatile signed __int32 *)(v5 + 144), 1u);
      v7 = *(_QWORD *)(v10 + 600) == v10 + 600;
      _InterlockedAdd((volatile signed __int32 *)(v5 + 144), 1u);
      FsRtlReleaseHeaderMutex(v5 + 104);
      v5 = v10;
    }
    if ( v7 )
    {
      if ( v4 && *(_DWORD *)(*(_QWORD *)(v5 + 272) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, (_QWORD *)v5, 0, a1 == *(_QWORD *)(a1 + 104));
      }
      else if ( !*(_DWORD *)(v5 + 196)
             || *(_QWORD *)(v5 + 264)
             && (*(_DWORD *)(v5 + 184) & 0x400) == 0
             && (v9 = *(_QWORD *)(v5 + 168), (*(_DWORD *)(v9 + 4) & 0x20100) == 0)
             && (LOBYTE(a3) = *(_WORD *)(v9 + 172) == 0,
                 NtfsDeleteInternalAttributeStream(v9, v5, a3),
                 !*(_DWORD *)(v5 + 196)) )
      {
        NtfsDeleteScb(&v10);
        return 1;
      }
    }
  }
  return v3;
}
