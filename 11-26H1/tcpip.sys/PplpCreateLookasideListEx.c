/*
 * XREFs of PplpCreateLookasideListEx
 * Callers:
 *     PplCreateLookasideList
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PplpCreateLookasideListEx(
        int a1,
        ALLOCATE_FUNCTION_EX *a2,
        FREE_FUNCTION_EX *a3,
        __int64 a4,
        POOL_TYPE PoolType,
        ULONG Flags,
        SIZE_T Size,
        ULONG a8,
        USHORT Depth,
        ULONG Tag)
{
  int v10; // esi
  _DWORD *v11; // rbx
  int i; // ebp
  __int64 v13; // rdi
  _DWORD *result; // rax
  POOL_EXTENDED_PARAMETER v15; // [rsp+40h] [rbp-48h] BYREF

  v15.Reserved2 = 0LL;
  v15.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v10 = a1 + 1;
  v11 = ExAllocatePool3(
          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
          ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64,
          Tag,
          &v15,
          1u);
  if ( !v11 )
  {
    return 0LL;
  }
  for ( i = 0; i < v10; ++i )
  {
    v13 = (__int64)i << 7;
    KeInitializeSpinLock((PKSPIN_LOCK)((char *)v11 + v13 + 168));
    if ( i )
    {
      *((_BYTE *)v11 + v13 + 176) = 0;
      *(_QWORD *)((char *)v11 + v13 + 160) = v11 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx(
             (PLOOKASIDE_LIST_EX)((char *)v11 + v13 + 64),
             a2,
             a3,
             PoolType,
             Flags,
             Size,
             a8,
             Depth) < 0 )
      {
        ExFreePoolWithTag(v11, Tag);
        return 0LL;
      }
      *(_QWORD *)((char *)v11 + v13 + 160) = 0LL;
      *((_BYTE *)v11 + v13 + 176) = 1;
    }
  }
  v11[1] = Flags;
  v11[8] = PoolType;
  result = v11;
  *v11 = v10;
  v11[2] = a8;
  v11[3] = Tag;
  *((_QWORD *)v11 + 2) = Size;
  *((_WORD *)v11 + 18) = Depth;
  *((_QWORD *)v11 + 3) = 0LL;
  return result;
}
