/*
 * XREFs of MiGetCombineDomain
 * Callers:
 *     MiCapturePfnVm
 *     MiSharePagesLockPageTable
 *     MiShareValidPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetCombineDomain(int a1, __int64 a2)
{
  if ( a1 == 1 )
  {
    return *(_QWORD *)(a2 + 864);
  }
  else
  {
    return 0LL;
  }
}
