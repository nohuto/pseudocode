/*
 * XREFs of PfpRpCHashAddEntries
 * Callers:
 *     PfpRpControlRequestUpdate
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfpRpCHashGrow
 */

__int64 __fastcall PfpRpCHashAddEntries(__int64 a1, __int64 a2, struct _KTHREAD *a3, __int64 *a4, unsigned int a5)
{
  __int64 v5; // rdi
  int v6; // ecx
  __int64 *v7; // rsi
  unsigned __int64 v8; // r15
  unsigned int v9; // r12d
  int v12; // r8d
  __int64 *v13; // rcx
  size_t v14; // rdi
  int v15; // edi
  _QWORD *v16; // rbx
  void *v17; // rcx
  int v18; // r10d
  unsigned int v19; // edx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v28; // [rsp+78h] [rbp+48h]
  PVOID P; // [rsp+88h] [rbp+58h] BYREF

  v5 = a1;
  v6 = *(_DWORD *)(a2 + 8);
  v7 = a4;
  v8 = (unsigned __int64)a4 + ((unsigned __int64)a5 << v6);
  v9 = 1 << v6;
  P = 0LL;
  if ( a5 )
  {
    PfLockExclusiveAcquire(a3);
  }
  while ( (unsigned __int64)v7 < v8 )
  {
    if ( (unsigned int)(2 * *(_DWORD *)(a2 + 16)) >= *(_DWORD *)(a2 + 12) )
    {
      PfLockExclusiveRelease((volatile signed __int64 *)&a3->Header.Lock);
      v15 = PfpRpCHashGrow(v5, a2, a3, (char **)&P);
      if ( v15 < 0 )
      {
        goto LABEL_13;
      }
    }
    v12 = *(_DWORD *)(a2 + 12);
    if ( !v12 )
    {
      v13 = 0LL;
      v14 = v9;
LABEL_8:
      memmove(v13, v7, v14);
      ++*(_DWORD *)(a2 + 16);
      goto LABEL_9;
    }
    v28 = *v7;
    v18 = *(_DWORD *)(a2 + 8);
    v19 = v12 - 1;
    v20 = (37
         * (37
          * (37 * (37 * (37 * (37 * (37 * (unsigned __int8)v28 + BYTE1(v28)) + BYTE2(v28)) + BYTE3(v28)) + BYTE4(v28))
           + BYTE5(v28))
          + BYTE6(v28))
         + HIBYTE(v28)
         - 877075889) & (unsigned int)(v12 - 1);
    v21 = (unsigned int)v20;
    v13 = (__int64 *)((v20 << v18) + *(_QWORD *)a2);
    v22 = *v13;
    if ( *v13 )
    {
      v23 = v19;
      v24 = 0LL;
      v25 = 2654435761LL * v28;
      do
      {
        if ( v22 == v28 )
        {
          break;
        }
        if ( !v24 )
        {
          v24 = 2654435761LL * v28;
          if ( (v25 & 1) == 0 )
          {
            v24 = v25 + 1;
          }
        }
        v21 = v23 & (v24 + v21);
        v13 = (__int64 *)((v21 << v18) + *(_QWORD *)a2);
        v22 = *v13;
      }
      while ( *v13 );
    }
    v14 = v9;
    if ( !*v13 )
    {
      goto LABEL_8;
    }
LABEL_9:
    v7 = (__int64 *)((char *)v7 + v14);
    v5 = a1;
  }
  if ( a5 )
  {
    PfLockExclusiveRelease((volatile signed __int64 *)&a3->Header.Lock);
  }
  v15 = 0;
LABEL_13:
  v16 = P;
  while ( 1 )
  {
    v17 = v16;
    if ( !v16 )
    {
      break;
    }
    v16 = (_QWORD *)*v16;
    ExFreePoolWithTag(v17, 0);
  }
  return (unsigned int)v15;
}
