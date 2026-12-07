/*
 * XREFs of RtlpHpVsContextAllocate
 * Callers:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpVsContextAllocateFinalize
 *     RtlpHpVsContextHandleContention
 *     RtlpHpVsSlotAllocate
 *     RtlReleaseSRWLockExclusive
 *     RtlTryAcquireSRWLockExclusive
 */

_OWORD *__fastcall RtlpHpVsContextAllocate(unsigned __int16 *a1, unsigned int a2, int a3, char a4)
{
  char v4; // al
  int v5; // r10d
  int v9; // esi
  unsigned int v10; // r14d
  unsigned __int16 *v11; // rax
  __int64 v12; // rbp
  unsigned __int64 v13; // rax
  __int64 v14; // r12
  _RTL_SRWLOCK *v15; // rdi
  _DWORD *v16; // rdi
  _OWORD *Finalize; // rdi
  PRTL_SRWLOCK SRWLock[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+40h] [rbp-58h]
  unsigned int v21; // [rsp+A0h] [rbp+8h]

  v4 = *((_BYTE *)a1 + 4);
  v5 = a3 + 2;
  LOWORD(v21) = 0;
  if ( a2 == a3 )
  {
    v5 = a3;
  }
  v9 = 0;
  v10 = ((unsigned int)(v5 + 15) >> 4) + (v4 & 1) + 1;
  HIWORD(v21) = ((unsigned int)(v5 + 15) >> 4) + (v4 & 1) + 1;
  v11 = &a1[32 * (unsigned __int64)*a1];
  v12 = (unsigned __int8)(a1[1] & BYTE1(NtCurrentTeb()->HeapThreadData));
  *(_OWORD *)SRWLock = 0LL;
  v20 = 0LL;
  v13 = (unsigned __int64)v11[2 * v12] << 6;
  v14 = (__int64)a1 + v13;
  if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
  {
    v15 = (_RTL_SRWLOCK *)((char *)a1 + (v13 | 8));
    SRWLock[1] = v15;
    if ( !RtlTryAcquireSRWLockExclusive(v15) )
    {
      SRWLock[1] = 0LL;
      v9 = 1;
      if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
      {
        SRWLock[1] = v15;
        RtlAcquireSRWLockExclusive(v15);
      }
    }
  }
  v16 = (_DWORD *)RtlpHpVsSlotAllocate((__int64)a1, v14, v10, v21, (__int64)SRWLock);
  if ( v16 )
  {
    if ( (*((_BYTE *)a1 + 5) & 1) == 0 )
    {
      RtlReleaseSRWLockExclusive(SRWLock[1]);
    }
    Finalize = RtlpHpVsContextAllocateFinalize((__int64)a1, v16, a2, a4);
  }
  else
  {
    Finalize = 0LL;
  }
  if ( v9 && (unsigned int)*((unsigned __int8 *)a1 + 2) + 1 > 1 )
  {
    RtlpHpVsContextHandleContention((volatile signed __int8 *)a1, v12);
  }
  return Finalize;
}
