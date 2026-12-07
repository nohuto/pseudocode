/*
 * XREFs of ExGetBigPoolInfo
 * Callers:
 *     EtwpPoolRunDown
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocateHeapPages
 *     ExFreeHeapPages
 *     ExReleaseSpinLockExclusive
 *     memmove
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExGetBigPoolInfo(int a1, int *a2, unsigned int a3, unsigned int *a4, char a5)
{
  char *HeapPages; // rbx
  unsigned __int64 i; // rdi
  KIRQL v8; // al
  KIRQL v9; // r14
  __int64 v10; // rsi
  unsigned int v11; // edi
  unsigned int v12; // r15d
  __int64 *v13; // r12
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // r14
  char *v18; // rax
  int v19; // esi
  __int64 v20; // rcx
  int v21; // eax
  int *v22; // rcx
  _QWORD *v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  char *v30; // [rsp+30h] [rbp-68h]

  if ( a3 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a2, 0);
    }
    else
    {
      *a2 = 0;
    }
  }
  HeapPages = 0LL;
  for ( i = 0LL; ; i = v10 )
  {
    v8 = ExAcquireSpinLockExclusive(&ExpLargePoolTableLock);
    v9 = v8;
    if ( !PoolBigPageTable )
    {
      ExReleaseSpinLockExclusive(&ExpLargePoolTableLock, v8);
      if ( HeapPages )
      {
        ExFreeHeapPages((ULONG_PTR)HeapPages, v28, v29);
      }
      *a4 = 0;
      return 0LL;
    }
    v10 = PoolBigPageTableSize;
    if ( HeapPages )
    {
      if ( i >= PoolBigPageTableSize )
      {
        break;
      }
    }
    ExReleaseSpinLockExclusive(&ExpLargePoolTableLock, v8);
    if ( HeapPages )
    {
      ExFreeHeapPages((ULONG_PTR)HeapPages, v25, v27);
    }
    HeapPages = ExAllocateHeapPages(v26, 32 * v10);
    if ( !HeapPages )
    {
      return 3221225626LL;
    }
  }
  v11 = 0;
  v12 = 8;
  v13 = (__int64 *)(a2 + 2);
  v14 = 32 * PoolBigPageTableSize;
  memmove(HeapPages, PoolBigPageTable, 32 * PoolBigPageTableSize);
  ExReleaseSpinLockExclusive(&ExpLargePoolTableLock, v9);
  v17 = HeapPages;
  v18 = &HeapPages[v14];
  v30 = &HeapPages[v14];
  v19 = 0;
  while ( v17 < v18 )
  {
    if ( (*(_QWORD *)v17 & 1) == 0 )
    {
      if ( a3 )
      {
        ++v19;
      }
      v12 += 24;
      if ( v12 < 0x18 )
      {
        v11 = -1073741675;
        break;
      }
      if ( v12 <= a3 )
      {
        if ( a3 )
        {
          v20 = 0LL;
          if ( !a1 )
          {
            v20 = *(_QWORD *)v17;
          }
          if ( (*((_DWORD *)v17 + 3) & 0x10000) == 0 )
          {
            v20 |= 1uLL;
          }
          if ( a5 )
          {
            RtlWriteULong64ToUser(v13, v20);
          }
          else
          {
            *v13 = v20;
          }
          v21 = *((_DWORD *)v17 + 2);
          v22 = (int *)(v13 + 2);
          if ( a5 )
          {
            RtlWriteULongToUser(v22, v21);
          }
          else
          {
            *v22 = v21;
          }
          v23 = v13 + 1;
          if ( a5 )
          {
            RtlWriteULong64ToUser(v23, *((_QWORD *)v17 + 2));
          }
          else
          {
            *v23 = *((_QWORD *)v17 + 2);
          }
          v13 += 3;
        }
      }
      else
      {
        v11 = -1073741820;
      }
    }
    v17 += 32;
    v18 = v30;
  }
  if ( a5 )
  {
    RtlWriteULongToUser(a2, v19);
  }
  else
  {
    *a2 = v19;
  }
  ExFreeHeapPages((ULONG_PTR)HeapPages, v15, v16);
  *a4 = v12;
  return v11;
}
