/*
 * XREFs of PfpRpCHashDeleteEntries
 * Callers:
 *     PfpRpControlRequestUpdate
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquireReleasePushLockExclusive
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfLockSharedAcquire
 *     PfLockSharedRelease
 */

__int64 __fastcall PfpRpCHashDeleteEntries(__int64 a1, __int64 a2, struct _KTHREAD *a3, unsigned int a4, __int64 a5)
{
  struct _KTHREAD *v5; // r13
  unsigned int v7; // ebx
  char *Pool2; // r12
  char v9; // dl
  int v10; // r14d
  __int64 v11; // rbp
  size_t v12; // rdi
  char v13; // r15
  unsigned int i; // eax
  unsigned int v15; // ebx
  char v16; // cl
  char *v17; // r14
  char *v18; // rbp
  int v19; // r13d
  unsigned int v20; // r11d
  __int64 v21; // r10
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v23; // ebx
  __int64 v25; // rcx
  char *v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  signed __int32 v32[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+20h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+28h] [rbp-50h]
  int v35; // [rsp+80h] [rbp+8h]
  char *P; // [rsp+88h] [rbp+10h]

  v5 = a3;
  BugCheckParameter2 = a1 + 128;
  PfLockExclusiveAcquire((struct _KTHREAD *)(a1 + 128));
  v7 = *(_DWORD *)(a2 + 12) << *(_DWORD *)(a2 + 8);
  if ( v7 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'HCfP');
    if ( !Pool2 )
    {
      v23 = -1073741670;
      goto LABEL_18;
    }
    PfLockSharedAcquire(v5);
    v9 = -1;
    v10 = *(_DWORD *)(a2 + 8);
    v11 = *(unsigned int *)(a2 + 12);
    v12 = (unsigned int)(1 << v10);
    v13 = -1;
    P = *(char **)a2;
    for ( i = v12; i; i >>= 1 )
    {
      ++v13;
    }
    v15 = v7 >> v13;
    if ( ((v15 - 1) & v15) != 0 )
    {
      for ( ; v15; v15 >>= 1 )
      {
        ++v9;
      }
      v15 = 1 << v9;
    }
    v35 = 0;
    memset_0(Pool2, 0, (unsigned __int64)v15 << v13);
    v16 = v10;
    v17 = P;
    v18 = &P[v11 << v16];
    if ( P < v18 )
    {
      v19 = 0;
      v20 = v15 - 1;
      do
      {
        v21 = *(_QWORD *)v17;
        if ( *(_QWORD *)v17 )
        {
          if ( a5 && (v25 = 0LL, a4) )
          {
            while ( *(_QWORD *)(a5 + 8 * v25) != v21 )
            {
              v25 = (unsigned int)(v25 + 1);
              if ( (unsigned int)v25 >= a4 )
              {
                goto LABEL_23;
              }
            }
          }
          else
          {
LABEL_23:
            if ( v15 )
            {
              v33 = *(_QWORD *)v17;
              v27 = (37
                   * (37
                    * (37
                     * (37 * (37 * (37 * (37 * (unsigned __int8)v21 + BYTE1(v21)) + BYTE2(v21)) + BYTE3(v21))
                      + BYTE4(v21))
                     + BYTE5(v21))
                    + BYTE6(v21))
                   + HIBYTE(v21)
                   - 877075889) & v20;
              v28 = (unsigned int)v27;
              v26 = &Pool2[v27 << v13];
              v29 = *(_QWORD *)v26;
              if ( *(_QWORD *)v26 )
              {
                v30 = 0LL;
                v31 = 2654435761LL * v21;
                do
                {
                  if ( v29 == v21 )
                  {
                    break;
                  }
                  if ( !v30 )
                  {
                    v30 = 2654435761LL * v21;
                    if ( (v31 & 1) == 0 )
                    {
                      v30 = v31 + 1;
                    }
                  }
                  v28 = v20 & (v30 + v28);
                  v26 = &Pool2[v28 << v13];
                  v29 = *(_QWORD *)v26;
                }
                while ( *(_QWORD *)v26 );
              }
            }
            else
            {
              v26 = 0LL;
            }
            memmove(v26, v17, v12);
            ++v19;
            v20 = v15 - 1;
          }
        }
        v17 += v12;
      }
      while ( v17 < v18 );
      v17 = P;
      v35 = v19;
      v5 = a3;
    }
    *(_DWORD *)(a2 + 16) = v35;
    *(_QWORD *)a2 = Pool2;
    PfLockSharedRelease((volatile signed __int64 *)&v5->Header.Lock);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    _InterlockedOr(v32, 0);
    if ( (*(_QWORD *)&v5->Header.Lock & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive(v5);
    }
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(v17, 0);
  }
  v23 = 0;
LABEL_18:
  PfLockExclusiveRelease((volatile signed __int64 *)BugCheckParameter2);
  return v23;
}
