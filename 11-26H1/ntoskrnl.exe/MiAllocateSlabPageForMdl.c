/*
 * XREFs of MiAllocateSlabPageForMdl
 * Callers:
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 * Callees:
 *     MiAsyncSlabReplenish
 *     MiGetSlabPage
 *     MiReplenishSlabAllocator
 */

__int64 __fastcall MiAllocateSlabPageForMdl(__int64 a1, unsigned int a2, char a3, int a4, _DWORD *a5)
{
  int v7; // ebp
  int v9; // r14d
  __int64 i; // rdi
  char v12; // r8
  int v13; // eax
  __int64 v14[9]; // [rsp+30h] [rbp-48h] BYREF

  v14[0] = 0LL;
  v7 = a4 != 0 ? 0x10 : 0;
  v9 = a3 & 8;
  for ( i = MiGetSlabPage(a1, 7, a2, v7 + 1, v14, 0); i == -1; i = MiGetSlabPage(a1, 7, a2, v7 + 1, v14, 0) )
  {
    if ( !v14[0] || *a5 )
    {
      break;
    }
    if ( !(unsigned int)MiReplenishSlabAllocator(v14[0], 1uLL, 64) )
    {
      v12 = a4 ? 5 : v9 != 0;
      v13 = MiAsyncSlabReplenish(v14[0], (LARGE_INTEGER *)&MiShortTime, v12);
      *a5 = v13;
      if ( v13 )
      {
        break;
      }
    }
  }
  return i;
}
