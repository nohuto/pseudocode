/*
 * XREFs of HalpInvokeIsrForGsiv
 * Callers:
 *     <none>
 * Callees:
 *     KeDispatchSecondaryInterrupt
 */

bool __fastcall HalpInvokeIsrForGsiv(unsigned int a1, __int64 a2, int *a3)
{
  unsigned int v3; // r9d

  if ( a3 )
  {
    *a3 = 0;
  }
  v3 = *(_DWORD *)(a2 + 16);
  return a1 >= v3
      && a1 < v3 + *(_DWORD *)(a2 + 20)
      && KeDispatchSecondaryInterrupt(*(_DWORD *)(a2 + 16LL * (a1 - v3) + 168), 0, a3);
}
