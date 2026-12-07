/*
 * XREFs of MiFreeLargeProcessPagesToCache
 * Callers:
 *     MiFreeLargePages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiEmptyCacheSlice
 *     MiFreeCacheSlice
 *     MiFreeLargePageCharges
 *     MiPageToNode
 */

void __fastcall MiFreeLargeProcessPagesToCache(ULONG_PTR *a1, __int64 a2)
{
  ULONG_PTR *v2; // r14
  ULONG_PTR v4; // rcx
  _KPROCESS *Process; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r13
  unsigned int v9; // eax
  __int64 v10; // r13
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r13
  LONG *v13; // rsi
  KIRQL v14; // r12
  __int64 i; // r8
  __int64 v16; // r11
  int v17; // r10d
  ULONG_PTR v18; // r14
  unsigned __int64 v19; // r15
  unsigned int j; // r9d
  __int64 k; // r8
  __int64 m; // rdx
  unsigned int v23; // eax
  unsigned int v24; // edi
  unsigned int v25; // r11d
  unsigned int v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v33; // [rsp+28h] [rbp-C0h]
  __int64 v34; // [rsp+30h] [rbp-B8h]
  _BYTE v35[96]; // [rsp+40h] [rbp-A8h] BYREF

  v2 = a1;
  v4 = *a1;
  Process = KeGetCurrentThread()->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  v7 = ActiveProcessors[4].StaticBitmap[14];
  v8 = *(unsigned int *)(48 * v4 - 0x21FFFFFFFFE0LL);
  v9 = MiPageToNode(v4);
  v34 = *((_QWORD *)qword_140E2EF88 + HIWORD(Process[2].ProcessListEntry.Blink));
  *(_DWORD *)(v7 + 24) = *(_DWORD *)(v34 + 16856);
  v10 = (3LL * v9 + ((v8 >> 22) & 3)) << 6;
  v11 = v7 + v10;
  v12 = v7 + (v10 | 0x20);
  MiFreeLargePageCharges(v34, 16 * a2, 0);
  v13 = (LONG *)&ActiveProcessors[4].StaticBitmap[15];
  v14 = ExAcquireSpinLockExclusive(v13);
  for ( i = 0LL; i != 4; ++i )
  {
    if ( HIWORD(*(_DWORD *)(v11 + 16 * i + 44)) != 0xFFFF )
    {
      *(_DWORD *)(v11 + 16 * i + 44) = (unsigned __int16)*(_DWORD *)(v11 + 16 * i + 44) | ((*(_DWORD *)(v11 + 16 * i + 44) & 0xFFFF0000)
                                                                                         + 0x10000);
    }
  }
  while ( 2 )
  {
    if ( a2 )
    {
      v33 = a2;
      v16 = a2--;
      v17 = -1;
      v18 = v2[a2];
      v19 = v18 & 0xFFFFFFFFFFFFFE00uLL;
      for ( j = 0; j < 4; ++j )
      {
        if ( (*(_DWORD *)(v11 + 16LL * j + 44) & 0x3F) != 0 )
        {
          if ( *(_QWORD *)(v11 + 16LL * j + 32) == v19 )
          {
            v17 = -1;
            goto LABEL_32;
          }
        }
        else
        {
          v17 = j;
        }
      }
      if ( j == 4 )
      {
        if ( v17 == -1 )
        {
          if ( a2 )
          {
            for ( k = 0LL; k != 4; ++k )
            {
              for ( m = v16 - 2; m; --m )
              {
                if ( *(_QWORD *)(v11 + 16 * k + 32) == (a1[m] & 0xFFFFFFFFFFFFFE00uLL) )
                {
                  *(_DWORD *)(v11 + 16 * k + 44) = (unsigned __int16)*(_DWORD *)(v11 + 16 * k + 44);
                  break;
                }
              }
            }
          }
          v23 = *(_DWORD *)(v11 + 44);
          v24 = 0;
          v25 = 0;
          do
          {
            j = v25;
            v26 = *(_DWORD *)(v11 + 16LL * v25 + 44);
            if ( HIWORD(v26) < HIWORD(v23) )
            {
              j = v24;
            }
            ++v25;
            v24 = j;
            if ( HIWORD(v26) < HIWORD(v23) )
            {
              v26 = v23;
            }
            v23 = v26;
          }
          while ( v25 < 4 );
          a2 = v33;
          v27 = v12 + 16LL * j;
          if ( v27 )
          {
            goto LABEL_36;
          }
        }
        else
        {
          j = v17;
        }
      }
LABEL_32:
      v28 = 16LL * j;
      if ( v17 != -1 )
      {
        *(_QWORD *)(v11 + v28 + 32) = v19;
      }
      v29 = *(_DWORD *)(v28 + v11 + 44) & 0xFFC0 | ((unsigned __int8)*(_DWORD *)(v28 + v11 + 44) + 1) & 0x3F;
      *(_DWORD *)(v28 + v11 + 44) = v29;
      v30 = *(_DWORD *)(v11 + v28 + 40) | (1 << ((v18 - *(_QWORD *)(v11 + v28 + 32)) >> 4));
      v2 = a1;
      *(_DWORD *)(v11 + v28 + 40) = v30;
      if ( (v29 & 0x3F) != 0x20 )
      {
        continue;
      }
      v27 = v28 + v12;
      if ( !(v28 + v12) )
      {
        continue;
      }
LABEL_36:
      memset_0(v35, 0, sizeof(v35));
      MiEmptyCacheSlice(v31, (__int64)v35, v27);
      if ( v14 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v13);
      }
      else
      {
        ExReleaseSpinLockExclusive(v13, v14);
      }
      MiFreeCacheSlice(v34, (__int64)v35);
      if ( a2 )
      {
        ExAcquireSpinLockExclusive(v13);
        v2 = a1;
        continue;
      }
    }
    else if ( v14 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v13);
    }
    else
    {
      ExReleaseSpinLockExclusive(v13, v14);
    }
    break;
  }
}
