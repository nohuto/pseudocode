/*
 * XREFs of NtfsFullDeleteLcb @ 0x1C00A65A0
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C0174108 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsDeleteVcb @ 0x1C01A80CC (NtfsDeleteVcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 */

void __fastcall NtfsFullDeleteLcb(__int64 a1, PVOID *a2)
{
  __int64 v3; // rdx
  char *v5; // rdi
  _QWORD **v6; // rax
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  char *v14; // rcx
  _DWORD *v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // r8
  _QWORD *v20; // rdi

  v3 = (__int64)*a2;
  if ( (*(_DWORD *)(v3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 40) + 88LL) + 4976LL), *(_DWORD *)(v3 + 200), v3);
    *((_DWORD *)*a2 + 50) = 0;
    *((_DWORD *)*a2 + 1) &= ~0x20u;
  }
  if ( a1 )
  {
    FsRtlAcquireHeaderMutex(a1 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
  }
  v5 = (char *)*a2;
  if ( (*((_DWORD *)*a2 + 1) & 8) != 0 )
  {
    *(_QWORD *)(*((_QWORD *)v5 + 3) + 624LL) = RtlDelete((PRTL_SPLAY_LINKS)(v5 + 80));
    *((_DWORD *)v5 + 1) &= ~8u;
  }
  if ( (*((_DWORD *)v5 + 1) & 4) != 0 )
  {
    *(_QWORD *)(*((_QWORD *)v5 + 3) + 616LL) = RtlDelete((PRTL_SPLAY_LINKS)v5 + 5);
    *((_DWORD *)v5 + 1) &= ~4u;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a2 + 5) + 96LL) + 8LL));
  v6 = (_QWORD **)((char *)*a2 + 144);
  v7 = *v6;
  if ( *v6 != v6 )
  {
    do
    {
      v18 = v7 - 7;
      v7 = (_QWORD *)*v7;
      if ( v18[9] )
      {
        v19 = v18[7];
        v20 = (_QWORD *)v18[8];
        if ( *(_QWORD **)(v19 + 8) != v18 + 7 || (_QWORD *)*v20 != v18 + 7 )
          __fastfail(3u);
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        v18[9] = 0LL;
      }
    }
    while ( v7 != (_QWORD *)((char *)*a2 + 144) );
  }
  v8 = (__int64)*a2 + 8;
  v9 = *(_QWORD *)v8;
  v10 = (_QWORD *)*((_QWORD *)*a2 + 2);
  if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || *v10 != v8 )
    __fastfail(3u);
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  v11 = (__int64)*a2 + 48;
  v12 = *(_QWORD *)v11;
  v13 = (_QWORD *)*((_QWORD *)*a2 + 7);
  if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || *v13 != v11 )
    __fastfail(3u);
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)*a2 + 5) + 96LL) + 8LL));
  if ( a1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    FsRtlReleaseHeaderMutex(a1 + 104);
  }
  v14 = (char *)*((_QWORD *)*a2 + 26);
  if ( v14 != (char *)*a2 + 160 )
    ExFreePoolWithTag(v14, 0);
  *(_WORD *)*a2 = 0;
  v15 = *a2;
  v16 = *((_QWORD *)*a2 + 5);
  if ( *a2 != (PVOID)(v16 + 1040) && v15 != (_DWORD *)(v16 + 1240) )
  {
    v17 = 57LL;
    if ( ((unsigned __int8)v15 & 4) != 0 )
    {
      *v15 = -1163005939;
      v17 = 56LL;
      ++v15;
    }
    memset64(v15, 0xBAADF00DBAADF00DuLL, v17 >> 1);
    if ( (v17 & 1) != 0 )
      v15[v17 - 1] = -1163005939;
    ExFreeToNPagedLookasideList(&NtfsLcbLookasideList, *a2);
  }
  *a2 = 0LL;
}
