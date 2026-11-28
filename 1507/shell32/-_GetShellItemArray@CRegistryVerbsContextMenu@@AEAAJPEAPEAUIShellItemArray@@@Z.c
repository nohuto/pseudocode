/*
 * XREFs of ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180076880
 * Callers:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E24C (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073100 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800736EC (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18007671C (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x18007679C (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18032DD88 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18032E27C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetShellItemArray(
        CRegistryVerbsContextMenu *this,
        struct IShellItemArray **a2)
{
  struct IShellItemArray **v2; // rdi
  int v4; // esi
  struct IShellItemArray *v5; // rdi

  *a2 = 0LL;
  v2 = (struct IShellItemArray **)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    v4 = 0;
  }
  else
  {
    v4 = STORAGE_SHCreateShellItemArrayFromDataObject(
           *((_QWORD *)this + 11),
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           v2);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  v5 = *v2;
  *a2 = v5;
  ((void (__fastcall *)(struct IShellItemArray *))v5->lpVtbl->AddRef)(v5);
  return (unsigned int)v4;
}
