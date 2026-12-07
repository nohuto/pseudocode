/*
 * XREFs of PfpRpCHashGrow
 * Callers:
 *     PfpRpCHashAddEntries
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 */

__int64 __fastcall PfpRpCHashGrow(__int64 a1, __int64 a2, struct _KTHREAD *a3, char **a4)
{
  __int64 v5; // rsi
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  int v8; // eax
  SIZE_T v9; // rdi
  char v10; // dl
  int v11; // r13d
  int v12; // r12d
  char *v13; // r15
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // edi
  char *v17; // rax
  char *v18; // r13
  unsigned int v19; // r11d
  size_t v20; // r15
  unsigned int v21; // esi
  char *v22; // r14
  __int64 v23; // r10
  char *v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned int v30; // [rsp+30h] [rbp-41h]
  char *Pool2; // [rsp+38h] [rbp-39h]
  char *v32; // [rsp+40h] [rbp-31h]
  char *v33; // [rsp+48h] [rbp-29h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+50h] [rbp-21h]
  unsigned int v35; // [rsp+D8h] [rbp+67h]

  BugCheckParameter2 = (volatile signed __int64 *)(a1 + 128);
  v5 = a2;
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 128));
  v6 = *(_DWORD *)(v5 + 12);
  if ( 2 * *(_DWORD *)(v5 + 16) >= v6 )
  {
    v8 = 2 * v6;
    if ( 2 * v6 < 8 )
    {
      v8 = 8;
    }
    v9 = (unsigned int)(v8 << *(_DWORD *)(v5 + 8));
    v7 = 0;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'HCfP');
    if ( Pool2 )
    {
      v10 = -1;
      v11 = *(_DWORD *)(v5 + 8);
      v12 = -1;
      v13 = *(char **)v5;
      v30 = *(_DWORD *)(v5 + 12);
      v33 = *(char **)v5;
      v14 = 1 << v11;
      v15 = 1 << v11;
      if ( 1 << v11 )
      {
        do
        {
          ++v12;
          v15 >>= 1;
        }
        while ( v15 );
      }
      v16 = (unsigned int)v9 >> v12;
      if ( ((v16 - 1) & v16) != 0 )
      {
        for ( ; v16; v16 >>= 1 )
        {
          ++v10;
        }
        v16 = 1 << v10;
      }
      v35 = 0;
      memset_0(Pool2, 0, (unsigned __int64)v16 << v12);
      v17 = &v13[(unsigned __int64)v30 << v11];
      v32 = v17;
      if ( v13 >= v17 )
      {
        v22 = Pool2;
      }
      else
      {
        v18 = v13;
        v19 = v16 - 1;
        v20 = v14;
        v21 = 0;
        v22 = Pool2;
        do
        {
          v23 = *(_QWORD *)v18;
          if ( *(_QWORD *)v18 )
          {
            if ( v16 )
            {
              v25 = (37
                   * (37
                    * (37
                     * (37 * (37 * (37 * (37 * (unsigned __int8)v23 + BYTE1(v23)) + BYTE2(v23)) + BYTE3(v23))
                      + BYTE4(v23))
                     + BYTE5(v23))
                    + BYTE6(v23))
                   + HIBYTE(v23)
                   - 877075889) & v19;
              v24 = &Pool2[v25 << v12];
              v26 = *(_QWORD *)v24;
              if ( *(_QWORD *)v24 )
              {
                v27 = 0LL;
                v28 = 2654435761LL * v23;
                do
                {
                  if ( v26 == v23 )
                  {
                    break;
                  }
                  if ( !v27 )
                  {
                    v27 = 2654435761LL * v23;
                    if ( (v28 & 1) == 0 )
                    {
                      v27 = v28 + 1;
                    }
                  }
                  v25 = v19 & (v27 + v25);
                  v24 = &Pool2[v25 << v12];
                  v26 = *(_QWORD *)v24;
                }
                while ( *(_QWORD *)v24 );
              }
            }
            else
            {
              v24 = 0LL;
            }
            memmove(v24, v18, v20);
            v17 = v32;
            ++v21;
            v19 = v16 - 1;
          }
          v18 += v20;
        }
        while ( v18 < v17 );
        v13 = v33;
        v35 = v21;
        v5 = a2;
      }
      PfLockExclusiveAcquire(a3);
      *(_QWORD *)(v5 + 16) = v35;
      *(_QWORD *)v5 = v22;
      *(_DWORD *)(v5 + 8) = v12;
      *(_DWORD *)(v5 + 12) = v16;
      if ( v13 )
      {
        *(_QWORD *)v13 = *a4;
        *a4 = v13;
      }
    }
    else
    {
      v7 = -1073741670;
    }
  }
  else
  {
    v7 = 0;
    PfLockExclusiveAcquire(a3);
  }
  PfLockExclusiveRelease(BugCheckParameter2);
  return v7;
}
