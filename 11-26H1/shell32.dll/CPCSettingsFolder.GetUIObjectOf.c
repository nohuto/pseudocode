/*
 * XREFs of ?GetUIObjectOf@CPCSettingsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     __
 *     SHCreateDefaultContextMenu
 */

HRESULT __fastcall CPCSettingsFolder::GetUIObjectOf(
        CPCSettingsFolder *this,
        HWND a2,
        int a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  struct _GUID *v8; // rcx
  void **v9; // r9
  CPCSettingsFolder *v10; // r10
  const struct _ITEMID_CHILD **v11; // r11
  const IID *v13; // rcx
  void **v14; // r9
  __int64 v15; // r10
  LPCITEMIDLIST *v16; // r11
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-58h] BYREF

  *a7 = 0LL;
  if ( a3 != 1 || !a4 )
  {
    return -2147024809;
  }
  if ( _(a5, &IID_IExtractIconW) )
  {
    return CPCSettingsFolder::_GetItemIcon(v10, *v11, v8, v9);
  }
  if ( !_(v8, &IID_IContextMenu) )
  {
    return -2147467262;
  }
  pdcm.hwnd = a2;
  if ( v15 )
  {
    pdcm.pcmcb = (IContextMenuCB *)(v15 + 16);
  }
  else
  {
    pdcm.pcmcb = 0LL;
  }
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(v15 + 112);
  pdcm.psf = (IShellFolder *)v15;
  *(_QWORD *)&pdcm.cidl = 1LL;
  pdcm.apidl = v16;
  memset(&pdcm.punkAssociationInfo, 0, 24);
  return SHCreateDefaultContextMenu(&pdcm, v13, v14);
}
