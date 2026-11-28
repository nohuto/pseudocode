/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073054
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800738E0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     SHRegGetGUID @ 0x180076E0C (SHRegGetGUID.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(HDSA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  HKEY *ItemPtr; // rax
  HKEY *v6; // rax
  CLSID pclsid; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2);
  if ( (int)SHRegGetGUID(ItemPtr[1], 0LL, L"CommandStateHandler", &pclsid) >= 0
    || (v6 = (HKEY *)g_pfn_DSA_GetItemPtr(this[15], a2),
        (int)SHRegGetGUID(v6[1], 0LL, L"ExplorerCommandHandler", &pclsid) >= 0) )
  {
    LOBYTE(v4) = CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)this, a2, L"CommandStateSync") == 0;
  }
  return v4;
}
