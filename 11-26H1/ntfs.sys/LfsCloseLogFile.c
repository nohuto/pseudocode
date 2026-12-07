/*
 * XREFs of LfsCloseLogFile
 * Callers:
 *     NtfsStopLogFile
 * Callees:
 *     LfsDeallocateLbcb
 *     LfsDeallocateLfcb
 *     LfsExceptionFilter
 *     LfsReleaseLch
 *     LfsWriteLfsRestart
 */

void __fastcall LfsCloseLogFile(__int64 a1, char a2)
{
  _WORD *v2; // rbx
  char v3; // r13
  char v5; // r15
  __int64 v6; // rbx
  _QWORD *v7; // rsi
  _QWORD *i; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  bool v13; // r12
  _QWORD *v14; // rcx
  __int64 *v15; // rsi
  __int64 *j; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // r8
  __int64 v23; // rdx
  _QWORD *v24; // rax
  unsigned int v25; // r9d
  int v26; // edx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF

  v2 = (_WORD *)a1;
  memset(&Event, 0, sizeof(Event));
  v3 = 1;
  while ( 1 )
  {
    v5 = 1;
    if ( !a1 || *v2 != 2049 )
    {
      ExRaiseStatus(STATUS_ACCESS_DENIED);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 )
    {
      v7 = (_QWORD *)(v6 + 328);
      for ( i = *(_QWORD **)(v6 + 328); i != v7; i = (_QWORD *)*v7 )
      {
        v9 = *i;
        v10 = (_QWORD *)i[1];
        if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v10 != i )
        {
          goto LABEL_45;
        }
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        KeSetEvent((PRKEVENT)(i + 2), 0, 0);
      }
      if ( !*(_DWORD *)(v6 + 464) && !*(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) )
      {
        if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
          || (v11 = *(unsigned int *)(a1 + 48),
              v12 = *(_QWORD *)(v6 + 208),
              *(_WORD *)(a1 + 32) != *(_WORD *)(v11 + v12 + 20)) )
        {
          ExRaiseStatus(STATUS_ACCESS_DENIED);
        }
        v13 = LfsZeroLsn != *(_QWORD *)(v11 + v12 + 8);
        *(_DWORD *)(v6 + 428) |= 0x80u;
        while ( 1 )
        {
          v14 = *(_QWORD **)(v6 + 144);
          if ( v14 == (_QWORD *)(v6 + 144) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v6 + 456) + 176LL) || v13 )
            {
              v13 = 1;
              v15 = (__int64 *)(v6 + 128);
            }
            else
            {
              v15 = (__int64 *)(v6 + 128);
              for ( j = *(__int64 **)(v6 + 128); j != v15; j = (__int64 *)*j )
              {
                if ( (*((_DWORD *)j + 25) & 0x20) == 0 )
                {
                  goto LABEL_24;
                }
              }
            }
            if ( !v13 )
            {
              goto LABEL_27;
            }
LABEL_24:
            if ( (*(_DWORD *)(v6 + 428) & 0x400) != 0 || a2 )
            {
LABEL_27:
              while ( (__int64 *)*v15 != v15 )
              {
                v19 = *(_QWORD **)(v6 + 136);
                v20 = *v19;
                v21 = (_QWORD *)v19[1];
                if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
                {
                  goto LABEL_45;
                }
                *v21 = v20;
                *(_QWORD *)(v20 + 8) = v21;
                LfsDeallocateLbcb(v6, v19 - 1);
              }
            }
            else
            {
              *(_WORD *)(*(_QWORD *)(v6 + 200) + 14LL) |= 2u;
              LfsWriteLfsRestart(v6, 0, 1);
              LfsWriteLfsRestart(v6, 1, 1);
            }
            if ( (*(_DWORD *)(v6 + 428) & 0x4000000) != 0 )
            {
              CcPurgeCacheSection(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 24) + 40LL), 0LL, 0, 0);
            }
            *(_QWORD *)(a1 + 24) = 0LL;
            v17 = *(_QWORD *)(a1 + 8);
            v18 = *(_QWORD **)(a1 + 16);
            if ( *(_QWORD *)(v17 + 8) == a1 + 8 && *v18 == a1 + 8 )
            {
              *v18 = v17;
              *(_QWORD *)(v17 + 8) = v18;
              LfsDeallocateLfcb((char *)v6, 0);
              goto LABEL_50;
            }
LABEL_45:
            __fastfail(3u);
          }
          v22 = v14 - 3;
          v23 = *v14;
          v24 = (_QWORD *)v14[1];
          if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v24 != v14 )
          {
            goto LABEL_45;
          }
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          v25 = *((_DWORD *)v22 + 27) & 0xFFFFFFFD;
          *((_DWORD *)v22 + 27) = v25;
          v26 = -*(_DWORD *)(v6 + 40) & (*((_DWORD *)v22 + 16) + *(_DWORD *)(v6 + 40) - 1);
          *((_DWORD *)v22 + 16) = v26;
          *((_DWORD *)v22 + 12) = v26;
          if ( *((_DWORD *)v22 + 13) == v26 )
          {
            v27 = v22[1];
            v28 = (_QWORD *)v22[2];
            if ( *(_QWORD **)(v27 + 8) != v22 + 1 || (_QWORD *)*v28 != v22 + 1 )
            {
              goto LABEL_45;
            }
            *v28 = v27;
            *(_QWORD *)(v27 + 8) = v28;
          }
          else if ( (v25 & 4) != 0 )
          {
            continue;
          }
          LfsDeallocateLbcb(v6, v22);
        }
      }
      if ( v3 )
      {
        KeInitializeEvent(&Event, SynchronizationEvent, 0);
        *(_QWORD *)(v6 + 608) = &Event;
        v3 = 0;
      }
      v5 = 0;
    }
LABEL_50:
    LfsReleaseLch(a1);
    v2 = (_WORD *)a1;
    if ( v5 )
    {
      break;
    }
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
}
