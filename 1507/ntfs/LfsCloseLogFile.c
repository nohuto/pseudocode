/*
 * XREFs of LfsCloseLogFile @ 0x1C01E4B34
 * Callers:
 *     NtfsStopLogFile @ 0x1C018F8F4 (NtfsStopLogFile.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0011BEC (LfsReleaseLfcb.c)
 *     LfsReleaseLch @ 0x1C001B2D8 (LfsReleaseLch.c)
 *     LfsExceptionFilter @ 0x1C004AA10 (LfsExceptionFilter.c)
 *     LfsDeallocateLfcb @ 0x1C00D8418 (LfsDeallocateLfcb.c)
 *     LfsDeallocateLbcb @ 0x1C00DACC8 (LfsDeallocateLbcb.c)
 *     LfsWriteLfsRestart @ 0x1C00F451C (LfsWriteLfsRestart.c)
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  char v4; // r15
  __int64 v5; // r9
  __int64 v6; // rbx
  _QWORD *v7; // r14
  _QWORD *i; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  bool v12; // r14
  _QWORD *v13; // r8
  _QWORD *v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  int v17; // edx
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 *j; // rcx
  __int64 v21; // r9
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // r8
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD v29[2]; // [rsp+58h] [rbp-60h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-50h] BYREF
  __int64 v31; // [rsp+80h] [rbp-38h]

  while ( 2 )
  {
    v4 = 1;
    if ( !a1 || *(_WORD *)a1 != 2049 )
      ExRaiseStatus(-1073741790);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v6 = *(_QWORD *)(a1 + 24);
    if ( !v6 )
      goto LABEL_51;
    v7 = (_QWORD *)(v6 + 328);
    for ( i = *(_QWORD **)(v6 + 328); i != v7; i = (_QWORD *)*v7 )
    {
      v9 = *i;
      v10 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v10 != i )
        __fastfail(3u);
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      KeSetEvent((PRKEVENT)(i + 2), 0, 0);
    }
    if ( *(_DWORD *)(v6 + 464) || *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v31 = 0x7FFFFFFFFFFFFFFFLL;
      v28 = *(_QWORD **)(v6 + 480);
      v29[0] = v6 + 472;
      v29[1] = v28;
      if ( *v28 != v6 + 472 )
        __fastfail(3u);
      *v28 = v29;
      *(_QWORD *)(v6 + 480) = v29;
      v4 = 0;
      ++*(_DWORD *)(v6 + 464);
      goto LABEL_51;
    }
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
      || (v11 = *(_QWORD *)(v6 + 208) + *(unsigned int *)(a1 + 48), *(_WORD *)(a1 + 32) != *(_WORD *)(v11 + 20)) )
    {
      ExRaiseStatus(-1073741790);
    }
    v12 = LfsZeroLsn != *(_QWORD *)(v11 + 8);
    *(_DWORD *)(v6 + 428) |= 0x80u;
    while ( 1 )
    {
      v13 = (_QWORD *)(v6 + 144);
      if ( (_QWORD *)*v13 == v13 )
        break;
      v14 = (_QWORD *)*v13;
      v15 = *v14;
      v16 = (_QWORD *)v14[1];
      if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *((_DWORD *)v14 + 21) &= ~2u;
      v5 = *((unsigned int *)v14 + 21);
      v17 = -*(_DWORD *)(v6 + 40) & (*(_DWORD *)(v6 + 40) + *((_DWORD *)v14 + 10) - 1);
      *((_DWORD *)v14 + 10) = v17;
      *((_DWORD *)v14 + 6) = v17;
      if ( *((_DWORD *)v14 + 7) == v17 )
      {
        v18 = *(v14 - 2);
        v19 = (_QWORD *)*(v14 - 1);
        if ( *(_QWORD **)(v18 + 8) != v14 - 2 || (_QWORD *)*v19 != v14 - 2 )
          __fastfail(3u);
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
LABEL_24:
        LfsDeallocateLbcb(v6, v14 - 3);
      }
      else if ( (v5 & 4) == 0 )
      {
        goto LABEL_24;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) || v12 )
    {
      v12 = 1;
    }
    else
    {
      for ( j = *(__int64 **)(v6 + 128); j != (__int64 *)(v6 + 128); j = (__int64 *)*j )
      {
        if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
          goto LABEL_35;
      }
    }
    if ( v12 )
    {
LABEL_35:
      if ( (*(_DWORD *)(v6 + 428) & 0x400) == 0 && !a2 )
      {
        *(_WORD *)(*(_QWORD *)(v6 + 200) + 14LL) |= 2u;
        LfsWriteLfsRestart(v6, 0, 1, v5);
        LfsWriteLfsRestart(v6, 1, 1, v21);
        goto LABEL_43;
      }
    }
    while ( *(_QWORD *)(v6 + 128) != v6 + 128 )
    {
      v22 = (_QWORD *)(*(_QWORD *)(v6 + 136) - 8LL);
      v23 = *(_QWORD **)(v6 + 136);
      v24 = *v23;
      v25 = (_QWORD *)v23[1];
      if ( *(_QWORD **)(*v23 + 8LL) != v23 || (_QWORD *)*v25 != v23 )
        __fastfail(3u);
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
      LfsDeallocateLbcb(v6, v22);
    }
LABEL_43:
    *(_QWORD *)(a1 + 24) = 0LL;
    v26 = *(_QWORD *)(a1 + 8);
    v27 = *(_QWORD **)(a1 + 16);
    if ( *(_QWORD *)(v26 + 8) != a1 + 8 || *v27 != a1 + 8 )
      __fastfail(3u);
    *v27 = v26;
    *(_QWORD *)(v26 + 8) = v27;
    LfsDeallocateLfcb(v6, 0);
LABEL_51:
    LfsReleaseLch(a1);
    if ( !v4 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 456), 1u);
      --*(_DWORD *)(v6 + 464);
      LfsReleaseLfcb(v6);
      continue;
    }
    break;
  }
}
