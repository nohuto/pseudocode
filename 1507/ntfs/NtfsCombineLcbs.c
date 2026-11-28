/*
 * XREFs of NtfsCombineLcbs @ 0x1C01A7D38
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C0174108 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  char v11; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  v4 = a2 + 144;
  while ( *(_QWORD *)v4 != v4 )
  {
    v5 = *(_QWORD **)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 16LL) )
    {
      v6 = *v5;
      v7 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v7 != v5 )
        __fastfail(3u);
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      v5[2] = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 8LL));
    v8 = *(_QWORD **)(a1 + 152);
    *v5 = a1 + 144;
    v5[1] = v8;
    if ( *v8 != a1 + 144 )
      __fastfail(3u);
    *v8 = v5;
    *(_QWORD *)(a1 + 152) = v5;
    v5[2] = a1;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 8LL));
    *((_DWORD *)v5 - 13) &= ~0x40000u;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL), 1u);
  NtfsRemovePrefixSafe(a2);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 24) + 144LL), 1u);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 4976LL), *(_DWORD *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  *(_DWORD *)(a1 + 32) += *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 204) += *(_DWORD *)(a2 + 204);
  LODWORD(v9) = *(_DWORD *)(a2 + 4);
  if ( ((unsigned __int8)v9 & 1) != 0 )
  {
    v10 = 0LL;
    *(_DWORD *)(a2 + 4) = (unsigned int)v9 & 0xFFFFFFFE;
    ++*(_WORD *)(*(_QWORD *)(a2 + 40) + 172LL);
    v9 = *(_QWORD **)(a1 + 208);
    v11 = *((_BYTE *)v9 + 65) & 3;
    if ( v11 )
    {
      LOBYTE(v9) = v11 - 1;
      if ( (unsigned __int8)(v11 - 1) <= 1u )
      {
        v9 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 40), (v11 == 1) + 1);
        v10 = v9;
      }
      if ( (*(_DWORD *)(a1 + 4) & 1) == 0 )
      {
        if ( !v10 || (LODWORD(v9) = *((_DWORD *)v10 + 1), ((unsigned __int8)v9 & 1) == 0) )
        {
          v9 = *(_QWORD **)(a1 + 40);
          *((_DWORD *)v9 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v9;
}
