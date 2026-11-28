/*
 * XREFs of ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800C1D78
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800BFFF0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180058D94 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z @ 0x1800C1E30 (-GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsAsyncStateHandler(CRegistryVerbsContextMenu *this, int a2)
{
  CRegistryVerbArray *v2; // rsi
  struct _DSA *v4; // rcx
  unsigned int v6; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = (CRegistryVerbsContextMenu *)((char *)this + 144);
  v4 = (struct _DSA *)*((_QWORD *)this + 18);
  v8 = 0LL;
  if ( *((_QWORD *)DSA_GetItemPtr(v4, a2) + 1) )
  {
    if ( CRegistryVerbArray::GetGuid(v2, a2, L"CommandStateHandler", &v8) >= 0 )
      return !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CommandStateSync");
    v6 = 0;
    if ( CRegistryVerbArray::GetGuid(v2, a2, L"ExplorerCommandHandler", &v8) >= 0 )
      return !CRegistryVerbsContextMenu::_IsValuePresent((HDSA *)this, a2, L"CommandStateSync");
  }
  else
  {
    return 1;
  }
  return v6;
}
