/*
 * XREFs of PplpCreateLookasideListEx @ 0x14015CD18
 * Callers:
 *     PplCreateLookasideList @ 0x14015CC8C (PplCreateLookasideList.c)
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
        ULONG Tag,
        USHORT Depth,
        ULONG a10)
{
  int v10; // esi
  _DWORD *Pool3; // rbx
  int i; // ebp
  __int64 v13; // rdi
  _DWORD *result; // rax
  _QWORD v15[9]; // [rsp+40h] [rbp-48h] BYREF

  v15[1] = 0LL;
  v15[0] = 1LL;
  v10 = a1 + 1;
  Pool3 = (_DWORD *)ExAllocatePool3(72LL, ((unsigned __int64)(unsigned int)(a1 + 1) << 7) + 64, a10, v15, 1);
  if ( !Pool3 )
    return 0LL;
  for ( i = 0; i < v10; ++i )
  {
    v13 = (__int64)i << 7;
    KeInitializeSpinLock((PKSPIN_LOCK)((char *)Pool3 + v13 + 168));
    if ( i )
    {
      *((_BYTE *)Pool3 + v13 + 176) = 0;
      *(_QWORD *)((char *)Pool3 + v13 + 160) = Pool3 + 16;
    }
    else
    {
      if ( ExInitializeLookasideListEx(
             (PLOOKASIDE_LIST_EX)((char *)Pool3 + v13 + 64),
             a2,
             a3,
             PoolType,
             Flags,
             Size,
             Tag,
             Depth) < 0 )
      {
        ExFreePoolWithTag(Pool3, a10);
        return 0LL;
      }
      *(_QWORD *)((char *)Pool3 + v13 + 160) = 0LL;
      *((_BYTE *)Pool3 + v13 + 176) = 1;
    }
  }
  Pool3[1] = Flags;
  Pool3[8] = PoolType;
  result = Pool3;
  *Pool3 = v10;
  Pool3[2] = Tag;
  Pool3[3] = a10;
  *((_QWORD *)Pool3 + 2) = Size;
  *((_WORD *)Pool3 + 18) = Depth;
  *((_QWORD *)Pool3 + 3) = 0LL;
  return result;
}
