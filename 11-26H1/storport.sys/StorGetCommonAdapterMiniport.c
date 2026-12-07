/*
 * XREFs of StorGetCommonAdapterMiniport
 * Callers:
 *     StorAddChildAdapter
 *     StorChildAdapterPdoRemoveDevice
 *     StorGetParentAdapterExtension
 *     StorRemoveChildAdapter
 * Callees:
 *     <none>
 */

_DWORD *__fastcall StorGetCommonAdapterMiniport(_DWORD *a1)
{
  _DWORD *result; // rax

  result = 0LL;
  if ( *a1 == 1094997074 )
  {
    return a1 + 94;
  }
  if ( *a1 == 1314275652 )
  {
    return a1 + 42;
  }
  return result;
}
