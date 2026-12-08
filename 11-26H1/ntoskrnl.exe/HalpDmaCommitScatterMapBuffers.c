/*
 * XREFs of HalpDmaCommitScatterMapBuffers
 * Callers:
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaGrowScatterMapBuffers
 * Callees:
 *     HalpDmaGetTranslationEntries
 *     HalpDmaPrependTranslations
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall HalpDmaCommitScatterMapBuffers(__int64 a1, __int64 a2, __int64 a3, int a4, struct _MDL *a5)
{
  struct _MDL *v8; // r14
  unsigned __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rbp
  __int64 v12; // r13
  _QWORD *v13; // rcx
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a5 )
  {
    v8 = a5 + 1;
    v9 = (((LODWORD(a5->StartVa) + a5->ByteOffset) & 0xFFF) + (unsigned __int64)a5->ByteCount + 4095) >> 12;
  }
  else
  {
    LODWORD(v9) = a4;
    v8 = 0LL;
  }
  result = HalpDmaGetTranslationEntries((_QWORD *)a1, 1, v9);
  v11 = result;
  if ( result )
  {
    v12 = *(unsigned __int8 *)(a1 + 152);
    v13 = (_QWORD *)result;
    if ( (_DWORD)v9 )
    {
      v14 = v9;
      do
      {
        if ( a5 )
        {
          v15 = (__int64)v8->Next << 12;
          v8 = (struct _MDL *)((char *)v8 + 8);
        }
        else
        {
          v15 = a3;
          a3 += 4096LL;
        }
        *v13 = v15;
        if ( a2 )
        {
          v13[6] = a2 | v13[6] & 0xFFF;
          a2 += 4096LL;
        }
        v13[6] = (4 * v12) ^ ((4 * v12) ^ ((unsigned int)v12 ^ (v13[6] ^ (unsigned int)v12) & 0xFFFFFFFFFFFFFFFEuLL | 2)) & 0xFFFFFFFFFFFFFFFBuLL | 8;
        v13 = (_QWORD *)v13[1];
        --v14;
      }
      while ( v14 );
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
    v16 = HalpDmaPrependTranslations(v11, v9, *(_QWORD *)(a1 + 32));
    *(_DWORD *)(a1 + 40) += v9;
    *(_QWORD *)(a1 + 32) = v16;
    if ( (_BYTE)v12 )
    {
      *(_DWORD *)(a1 + 216) += v9;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v11;
  }
  return result;
}
