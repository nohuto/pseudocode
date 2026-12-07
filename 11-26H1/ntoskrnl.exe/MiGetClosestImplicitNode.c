/*
 * XREFs of MiGetClosestImplicitNode
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiInPagePageTable
 *     MiMapNewPfns
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetClosestImplicitNode(unsigned int a1)
{
  _DWORD *v2; // r9

  if ( a1 )
  {
    v2 = (_DWORD *)(qword_140E2DA50 + 4LL * (unsigned __int16)KeNumberNodes * (a1 - 1));
    if ( v2 < &v2[(unsigned __int16)KeNumberNodes] )
    {
      return (unsigned int)(*v2 + 1);
    }
  }
  return a1;
}
