/*
 * XREFs of HalpDmaGetTranslationEntries
 * Callers:
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 * Callees:
 *     HalpDmaAllocateNewTranslationBuffer
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 */

__int64 __fastcall HalpDmaGetTranslationEntries(_QWORD *a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  unsigned int *v10; // rsi
  unsigned int v11; // ecx
  __int64 *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // r15
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  bool v19; // zf
  __int64 NewTranslationBuffer; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v22; // [rsp+A0h] [rbp+18h]

  v22 = a3;
  result = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return result;
    }
    v7 = 10LL;
    v8 = 11LL;
  }
  else
  {
    v7 = 8LL;
    v8 = 9LL;
  }
  KeAcquireInStackQueuedSpinLock(a1 + 17, &LockHandle);
  v9 = a1[v7];
  if ( v9 )
  {
    v10 = (unsigned int *)&a1[v8];
    v11 = *(_DWORD *)(v9 + 8) - LODWORD(a1[v8]);
    v12 = (__int64 *)a1[v7];
    if ( *(_QWORD *)v9 )
    {
      do
      {
        v12 = (__int64 *)*v12;
        v11 += *((_DWORD *)v12 + 2);
      }
      while ( *v12 );
    }
    if ( v11 >= a3 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
  }
  v10 = (unsigned int *)&a1[v8];
  NewTranslationBuffer = HalpDmaAllocateNewTranslationBuffer((__int64)a1, a3 - v11);
  if ( !NewTranslationBuffer )
  {
LABEL_18:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  if ( v12 )
  {
    *v12 = NewTranslationBuffer;
  }
  else
  {
    v9 = NewTranslationBuffer;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        goto LABEL_18;
      }
      a1[7] = NewTranslationBuffer;
    }
    else
    {
      a1[6] = NewTranslationBuffer;
    }
  }
LABEL_7:
  v13 = *v10;
  v14 = 0LL;
  v15 = *(_DWORD *)(v9 + 8);
  v16 = 0LL;
  if ( v22 )
  {
    do
    {
      if ( v13 >= v15 )
      {
        v13 = 0;
        v9 = *(_QWORD *)v9;
        v15 = *(_DWORD *)(v9 + 8);
      }
      v17 = *(_QWORD *)(v9 + 16);
      v18 = v17 + 72LL * v13;
      if ( v14 )
      {
        *(_QWORD *)(v16 + 8) = v18;
      }
      else
      {
        v14 = v17 + 72LL * v13;
      }
      memset_0((void *)(v17 + 72LL * v13++), 0, 0x48uLL);
      *(_QWORD *)(v18 + 56) = v18;
      v19 = v22-- == 1;
      v16 = v18;
    }
    while ( !v19 );
  }
  else
  {
    v18 = 0LL;
  }
  a1[v7] = v9;
  *v10 = v13;
  *(_QWORD *)(v18 + 8) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v14;
}
