/*
 * XREFs of ExtensionAdapterIoctlPost
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ExtensionAdapterIoctlPost()
{
  unsigned int v0; // ecx

  v0 = -1073741822;
  if ( !DisableExtensionDriver && EnableExtensionCalls )
  {
    _InterlockedIncrement(&ExtRefCount);
    v0 = ((__int64 (__fastcall *)(int *))ExtAdapterIoctlPost)(&dword_1401771E8);
    _InterlockedDecrement(&ExtRefCount);
  }
  return v0;
}
