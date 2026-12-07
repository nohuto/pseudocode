/*
 * XREFs of HalpInterruptEnsureLineSwapComplete
 * Callers:
 *     HalpInterruptSwapProcessorIdentifiers
 * Callees:
 *     <none>
 */

ULONG_PTR *HalpInterruptEnsureLineSwapComplete()
{
  ULONG_PTR *i; // r8
  ULONG_PTR *result; // rax
  ULONG_PTR j; // rdx
  int k; // r9d
  ULONG_PTR v4; // rax

  for ( i = (ULONG_PTR *)HalpRegisteredInterruptControllers; ; i = (ULONG_PTR *)*i )
  {
    result = &HalpRegisteredInterruptControllers;
    if ( i == &HalpRegisteredInterruptControllers )
    {
      break;
    }
    for ( j = i[33]; (ULONG_PTR *)j != i + 33; j = *(_QWORD *)j )
    {
      for ( k = 0; k < *(_DWORD *)(j + 24) - *(_DWORD *)(j + 20); ++k )
      {
        v4 = 16LL * k + *(_QWORD *)(j + 48);
        if ( *(_BYTE *)(v4 + 2) )
        {
          KeBugCheckEx(0x5Cu, 0x4000uLL, v4, 0LL, 0LL);
        }
      }
    }
  }
  return result;
}
