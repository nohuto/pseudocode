/*
 * XREFs of KiAllocateProcessorStacks
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 * Callees:
 *     KiCreateKernelShadowStack
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmAllocateIsrStack
 *     MmCreateKernelStack
 *     MmSetPageProtection
 */

__int64 __fastcall KiAllocateProcessorStacks(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned int i; // esi
  void *IndependentPages; // rax
  unsigned int j; // esi
  __int64 v8; // rbp
  _QWORD *v9; // r14
  _DWORD v10[4]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+40h] [rbp-58h]
  __int128 v12; // [rsp+48h] [rbp-50h]
  __int64 v13; // [rsp+58h] [rbp-40h]

  v10[3] = 0;
  v13 = 0LL;
  v10[0] = 0;
  v12 = 0LL;
  v10[1] = 5;
  v10[2] = a2;
  v11 = 0LL;
  result = MmCreateKernelStack((__int64)v10);
  *(_QWORD *)(a1 + 64) = v12;
  if ( (int)result >= 0 )
  {
    if ( MmAllocateIsrStack((_QWORD *)(a1 + 72), a2) && MmAllocateIsrStack((_QWORD *)(a1 + 80), a2) )
    {
      for ( i = 1; i <= 4; ++i )
      {
        if ( !MmAllocateIsrStack((_QWORD *)(a1 + 8 * (i + 11LL)), a2) )
        {
          return 3221225495LL;
        }
      }
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        return 0LL;
      }
      result = KiCreateKernelShadowStack(0LL, 4, 0, a2, (_OWORD *)(a1 + 136), a1 + 128);
      if ( (int)result < 0 )
      {
        return result;
      }
      IndependentPages = (void *)MmAllocateIndependentPagesEx(0x1000uLL, a2, -1LL, 1u);
      *(_QWORD *)(a1 + 224) = IndependentPages;
      if ( IndependentPages )
      {
        memset_0(IndependentPages, 0, 0x1000uLL);
        for ( j = 1; j <= 4; ++j )
        {
          v8 = j;
          v9 = (_QWORD *)(a1 + 144 + 8LL * j);
          result = KiCreateKernelShadowStack(0LL, 3, 0, a2, (_OWORD *)(a1 + 184 + 8LL * j), (__int64)v9);
          if ( (int)result < 0 )
          {
            return result;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v8) = *v9;
        }
        MmSetPageProtection(*(_QWORD *)(a1 + 224), 0x1000uLL, 2u);
        return 0LL;
      }
    }
    return 3221225495LL;
  }
  return result;
}
