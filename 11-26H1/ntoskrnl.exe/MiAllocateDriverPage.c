/*
 * XREFs of MiAllocateDriverPage
 * Callers:
 *     MiHandleBootImage
 *     MiLockCode
 *     MiMakeDriverPagesPrivate
 *     MiPrivateFixup
 * Callees:
 *     MiFindContiguousPagesEx
 *     MiGetNextPageColor
 *     MiGetPage
 *     MiGetSlabCurrentTime
 *     MiGetSlabPage
 *     MiInitializePageColorBase
 *     MiPreInitializeSystemImagePage
 *     MiUseProtectedSlabAllocatorForDriverPage
 *     MiWaitForFreePage
 */

__int64 __fastcall MiAllocateDriverPage(__int64 a1, char a2, char a3)
{
  __int64 v6; // r14
  unsigned int NextPageColor; // ebx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // [rsp+70h] [rbp+7h] BYREF
  _OWORD v11[4]; // [rsp+78h] [rbp+Fh] BYREF
  int v12; // [rsp+E8h] [rbp+7Fh] BYREF

  v12 = 0;
  v11[0] = 0LL;
  MiInitializePageColorBase(0LL, 3, 0, (__int64)v11);
  v6 = -1LL;
  v10 = -1LL;
  NextPageColor = MiGetNextPageColor((__int64)v11);
  if ( !(unsigned int)MiUseProtectedSlabAllocatorForDriverPage(a1, a2, &v12)
    || (result = MiGetSlabPage(a1, v12, NextPageColor, 2, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0), v10 = result,
                                                                                               result == -1) )
  {
    result = MiGetSlabPage(a1, 5, NextPageColor, 2, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
    v10 = result;
    if ( result == -1 )
    {
      if ( (a3 & 1) != 0 )
      {
        return -1LL;
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 17088) )
        {
          *(_QWORD *)(a1 + 17088) = MiGetSlabCurrentTime();
        }
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 17080), 1uLL);
        if ( (int)MiFindContiguousPagesEx(
                    a1,
                    0LL,
                    *(_QWORD *)(a1 + 17072),
                    0LL,
                    0,
                    1uLL,
                    1,
                    0x80000000,
                    255,
                    1610612737,
                    0,
                    0LL,
                    0LL,
                    &v10) < 0 )
        {
          *(_QWORD *)(a1 + 17072) = -1LL;
          while ( 1 )
          {
            result = MiGetPage(a1, NextPageColor, 0LL);
            v10 = result;
            if ( result != -1 )
            {
              break;
            }
            if ( KeGetCurrentIrql() == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
            {
              return -1LL;
            }
            MiWaitForFreePage(a1, 0);
          }
        }
        else
        {
          ++*(_QWORD *)(a1 + 17064);
          v9 = v10;
          if ( (*(_QWORD *)(a1 + 17064) & 0x1FFLL) != 0 )
          {
            v6 = v10 - 1;
          }
          *(_QWORD *)(a1 + 17072) = v6;
          MiPreInitializeSystemImagePage(v9);
          return v10;
        }
      }
    }
  }
  return result;
}
