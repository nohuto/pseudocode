/*
 * XREFs of ExtensionExtendedFuncPre
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ExtensionExtendedFuncPre()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtExtendedFuncPre)(&dword_1401771E8);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
