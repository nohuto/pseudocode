/*
 * XREFs of HalpDmaCommitContiguousMapBuffers
 * Callers:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaInitializeMasterAdapter
 * Callees:
 *     HalpDmaGetTranslationEntries
 *     HalpDmaTranslationEntryToIndex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 *     RtlClearBits
 */

unsigned __int64 __fastcall HalpDmaCommitContiguousMapBuffers(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  __int64 v6; // rax
  unsigned int v9; // r8d
  unsigned __int64 result; // rax
  unsigned __int64 *v11; // rbp
  __int64 *v12; // rdx
  unsigned __int64 *v13; // r14
  __int64 *v14; // rax
  __int64 v15; // r12
  unsigned __int64 *v16; // rdi
  ULONG v17; // ebp
  __int64 v18; // rsi
  __int64 v19; // r12
  bool v20; // zf
  char v21; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+21h] [rbp-77h]
  __int64 *v23; // [rsp+28h] [rbp-70h] BYREF
  ULONG StartingIndex; // [rsp+30h] [rbp-68h]
  __int64 v25; // [rsp+38h] [rbp-60h]
  unsigned __int64 v26; // [rsp+40h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  char v28; // [rsp+A0h] [rbp+8h]

  v4 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(a1 + 48);
  v23 = 0LL;
  if ( v6 && (*(_QWORD *)(a1 + 64) != v6 || *(_DWORD *)(a1 + 72)) )
  {
    v9 = a4 + 1;
    v28 = 1;
  }
  else
  {
    v9 = a4;
    v28 = 0;
  }
  if ( !*(_BYTE *)(a1 + 153) )
  {
    v9 += ((a3 + ((unsigned __int64)a4 << 12) - 1) >> 16) - (a3 >> 16);
  }
  result = HalpDmaGetTranslationEntries((_QWORD *)a1, 0, v9);
  v26 = result;
  v11 = (unsigned __int64 *)result;
  if ( result )
  {
    StartingIndex = HalpDmaTranslationEntryToIndex(a1, result, &v23);
    if ( (unsigned int)(((__int64)v11 - v23[2]) / 72) )
    {
      v13 = v11 - 9;
    }
    else
    {
      v12 = *(__int64 **)(a1 + 48);
      if ( v12 == v23 )
      {
        v13 = 0LL;
      }
      else
      {
        if ( v12 )
        {
          do
          {
            v14 = (__int64 *)*v12;
            if ( (__int64 *)*v12 == v23 )
            {
              break;
            }
            v12 = (__int64 *)*v12;
          }
          while ( v14 );
        }
        v13 = (unsigned __int64 *)(v12[2] + 72LL * (unsigned int)(*((_DWORD *)v12 + 2) - 1));
      }
    }
    v15 = *(unsigned __int8 *)(a1 + 152);
    v22 = *(_BYTE *)(a1 + 152);
    v16 = v11;
    v21 = *(_BYTE *)(a1 + 153);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
    if ( v4 )
    {
      v17 = StartingIndex;
      v25 = v15;
      LODWORD(v23) = v4;
      v18 = v15;
      v19 = 4 * (v15 & 1);
      do
      {
        if ( v13 && (*v13 + 4096 != a3 || !v21 && (*v13 & 0xFFFFFFFFFFFF0000uLL) != (a3 & 0xFFFFFFFFFFFF0000uLL)) )
        {
          v16 = (unsigned __int64 *)v16[1];
          ++v17;
        }
        *v16 = a3;
        if ( a2 )
        {
          v16[6] = a2 | v16[6] & 0xFFF;
          a2 += 4096LL;
        }
        v16[6] = (v18 ^ (v16[6] ^ v18) & 0xFFFFFFFFFFFFFFFEuLL) & 0xFFFFFFFFFFFFFFF1uLL | v19 & 0xFFFFFFFFFFFFFFF7uLL;
        RtlClearBits(*(PRTL_BITMAP *)(a1 + 24), v17, 1u);
        a3 += 4096LL;
        ++v17;
        v20 = (_DWORD)v23 == 1;
        LODWORD(v23) = (_DWORD)v23 - 1;
        v13 = v16;
        v16 = (unsigned __int64 *)v16[1];
      }
      while ( !v20 );
      v4 = a4;
      v11 = (unsigned __int64 *)v26;
      LOBYTE(v15) = v22;
    }
    if ( v28 && v16 )
    {
      --*(_DWORD *)(a1 + 72);
      memset_0(v16, 0, 0x48uLL);
    }
    if ( (_BYTE)v15 )
    {
      *(_DWORD *)(a1 + 208) += v4;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned __int64)v11;
  }
  return result;
}
