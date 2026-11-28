/*
 * XREFs of ?UfhpShortcutListenerRaiseEvent@@YAKXZ @ 0x18011888C
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     <none>
 */

__int64 UfhpShortcutListenerRaiseEvent(void)
{
  HANDLE v0; // rax
  void *v1; // rdi
  DWORD LastError; // ebx

  v0 = OpenEventW(2u, 0, L"Global\\UFH_{DC27E4C7-C59E-4710-927B-9F9C958092B1}");
  v1 = v0;
  if ( v0 )
  {
    if ( SetEvent(v0) )
      LastError = 0;
    else
      LastError = GetLastError();
    CloseHandle(v1);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError == 2 )
      return 0;
  }
  return LastError;
}
