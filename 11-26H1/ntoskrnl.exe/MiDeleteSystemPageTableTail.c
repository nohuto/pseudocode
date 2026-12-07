/*
 * XREFs of MiDeleteSystemPageTableTail
 * Callers:
 *     <none>
 * Callees:
 *     MiFlushTbList
 *     MiFreeUnmappedPageTables
 *     MiReleaseProcessorFlushList
 *     MiReturnSystemCharges
 */

__int64 __fastcall MiDeleteSystemPageTableTail(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 184);
  v7 = 0LL;
  v10 = 0LL;
  v5 = *(_QWORD *)(v3 + 32);
  v8 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    MiFlushTbList(v5);
    MiReleaseProcessorFlushList();
    *(_QWORD *)(v3 + 32) = 0LL;
  }
  if ( *(_QWORD *)(v3 + 24) )
  {
    MiFreeUnmappedPageTables(v3 + 8, &v7, a3);
    if ( *((_QWORD *)&v8 + 1) )
    {
      if ( qword_140E3DC18 )
      {
        MiReturnSystemCharges(
          *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 174LL)),
          *((unsigned __int64 *)&v8 + 1),
          *((_QWORD *)&v8 + 1) - *((_QWORD *)&v7 + 1),
          *(_DWORD *)v3);
      }
    }
  }
  return 0LL;
}
