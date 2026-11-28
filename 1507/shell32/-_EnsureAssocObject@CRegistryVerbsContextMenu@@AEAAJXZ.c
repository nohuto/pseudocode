/*
 * XREFs of ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180076B90
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007663C (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180076BC0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForKey @ 0x180217980 (AssocElemCreateForKey.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureAssocObject(CRegistryVerbsContextMenu *this)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 v4; // r8

  v1 = (char *)this + 104;
  result = 0LL;
  if ( !*((_QWORD *)this + 13) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 13);
    return AssocElemCreateForKey(&CLSID_AssocShellElement, *((_QWORD *)this + 14), v4, v1);
  }
  return result;
}
