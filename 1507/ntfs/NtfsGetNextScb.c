/*
 * XREFs of NtfsGetNextScb @ 0x1C00DA3A4
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x1C0092034 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00DA234 (NtfsClearRecursiveLcb.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C000FE20 (NtfsGetNextChildLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 *     NtfsNavigateDownLcb @ 0x1C0092220 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // r9
  _QWORD *v8; // rdi
  __int64 NextChildLcb; // rax
  _QWORD *i; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  struct _ERESOURCE *v14; // rcx
  _QWORD *NextParentLcb; // rdi
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  struct _ERESOURCE *v25; // rcx
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  _QWORD *NextChildScb; // rdi
  struct _ERESOURCE *v33; // rcx

  v3 = 0LL;
  v4 = (__int64 *)(a2 + 168);
  v5 = *(_QWORD *)(a2 + 168);
  v8 = 0LL;
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
  {
    while ( 1 )
    {
      NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)a2, (__int64)v8);
      v8 = (_QWORD *)NextChildLcb;
      if ( !NextChildLcb )
        break;
      if ( (unsigned int)NtfsNavigateDownLcb(NextChildLcb) )
      {
        v26 = v8[5];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v26 + 96) + 8LL));
        v27 = v8 + 6;
        v28 = v8[6];
        v29 = (_QWORD *)v8[7];
        if ( *(_QWORD **)(v28 + 8) != v8 + 6 || (_QWORD *)*v29 != v27 )
          __fastfail(3u);
        *v29 = v28;
        *(_QWORD *)(v28 + 8) = v29;
        v30 = *(_QWORD *)(v26 + 40);
        *v27 = v30;
        v8[7] = v26 + 40;
        if ( *(_QWORD *)(v30 + 8) != v26 + 40 )
          __fastfail(3u);
        *(_QWORD *)(v30 + 8) = v27;
        *(_QWORD *)(v26 + 40) = v27;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v26 + 96) + 8LL));
        NtfsAcquireResourceExclusive(v31, v26, 1u);
        NextChildScb = NtfsGetNextChildScb(v26, 0LL, 0);
        if ( *(_WORD *)v26 == 1794 )
          v33 = (struct _ERESOURCE *)(*(_QWORD *)(v26 + 96) + 64LL);
        else
          v33 = *(struct _ERESOURCE **)(v26 + 8);
        ExReleaseResourceLite(v33);
        return NextChildScb;
      }
    }
  }
  if ( a2 != a3 )
  {
    NtfsAcquireResourceExclusive(a1, v5, 1u);
    for ( i = NtfsGetNextChildScb(*v4, a2, 0); ; i = NtfsGetNextChildScb(*(_QWORD *)(v16 + 168), v16, 0) )
    {
      v13 = i;
      v14 = *(_WORD *)v12 == 1794
          ? (struct _ERESOURCE *)(*(_QWORD *)(v12 + 96) + 64LL)
          : *(struct _ERESOURCE **)(v12 + 8);
      ExReleaseResourceLite(v14);
      if ( v13 )
        break;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(*v4, 0LL);
      v16 = NextParentLcb[3];
      while ( 1 )
      {
        v17 = NtfsGetNextChildLcb((unsigned __int16 *)v16, (__int64)NextParentLcb);
        NextParentLcb = (_QWORD *)v17;
        if ( !v17 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 40) + 56LL) != *(_QWORD *)(v17 + 40) + 56LL
          && (unsigned int)NtfsNavigateDownLcb(v17) )
        {
          v19 = NextParentLcb[5];
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 96) + 8LL));
          v20 = (_QWORD *)NextParentLcb[7];
          v21 = NextParentLcb + 6;
          v22 = *v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v20 != v21 )
            __fastfail(3u);
          *v20 = v22;
          *(_QWORD *)(v22 + 8) = v20;
          v23 = *(_QWORD *)(v19 + 40);
          *v21 = v23;
          v21[1] = v19 + 40;
          if ( *(_QWORD *)(v23 + 8) != v19 + 40 )
            __fastfail(3u);
          *(_QWORD *)(v23 + 8) = v21;
          *(_QWORD *)(v19 + 40) = v21;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v19 + 96) + 8LL));
          NtfsAcquireResourceExclusive(v24, v19, 1u);
          v3 = NtfsGetNextChildScb(v19, 0LL, 0);
          if ( *(_WORD *)v19 == 1794 )
            v25 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 96) + 64LL);
          else
            v25 = *(struct _ERESOURCE **)(v19 + 8);
          ExReleaseResourceLite(v25);
          return v3;
        }
      }
      if ( v16 == a3 )
        return v3;
      v4 = (__int64 *)(v16 + 168);
      NtfsAcquireResourceExclusive(v18, *(_QWORD *)(v16 + 168), 1u);
    }
    return v13;
  }
  return v3;
}
