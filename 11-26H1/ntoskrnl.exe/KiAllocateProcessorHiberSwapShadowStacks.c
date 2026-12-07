/*
 * XREFs of KiAllocateProcessorHiberSwapShadowStacks
 * Callers:
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KiStartDynamicProcessor
 * Callees:
 *     KiCreateKernelShadowStack
 *     KiDeleteKernelShadowStack
 */

__int64 __fastcall KiAllocateProcessorHiberSwapShadowStacks(__int64 a1, int a2)
{
  int KernelShadowStack; // ebp
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rdx

  KernelShadowStack = 0;
  if ( a2 )
  {
    v4 = 0LL;
    v5 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 138LL);
    while ( (unsigned int)v4 <= 4 )
    {
      KernelShadowStack = KiCreateKernelShadowStack(
                            0LL,
                            2,
                            0,
                            v5,
                            (_OWORD *)(a1 + 8 * ((unsigned int)v4 + 5012LL)),
                            a1 + 40056 + 8 * v4);
      if ( KernelShadowStack < 0 )
      {
        goto LABEL_6;
      }
      v4 = (unsigned int)(v4 + 1);
    }
  }
  else
  {
LABEL_6:
    v6 = 0LL;
    do
    {
      v7 = *(_QWORD *)(a1 + 8 * v6 + 40096);
      if ( !v7 )
      {
        break;
      }
      KiDeleteKernelShadowStack(0LL, v7, 2, 0, *(_QWORD *)(a1 + 8 * v6 + 40056));
      *(_QWORD *)(a1 + 8 * v6 + 40096) = 0LL;
      *(_QWORD *)(a1 + 8 * v6 + 40056) = 0LL;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 <= 4 );
  }
  return (unsigned int)KernelShadowStack;
}
