/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804005E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ @ 0x1803E7754 (--0CControlPanelEnumHandlers@@QEAA@XZ.c)
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18040174C (-_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z @ 0x180401874 (-_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z.c)
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        CTasksFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int result; // eax
  const GUID *v9; // rcx
  HWND v10; // r8
  CTasksFolder *v11; // r10
  const struct _ITEMID_CHILD **v12; // r11
  const GUID *v13; // rcx
  HWND v14; // r8
  __int64 v15; // r10
  LPCITEMIDLIST *v16; // r11
  const GUID *v17; // rcx
  __int64 v18; // r10
  LPCITEMIDLIST *v19; // r11
  const GUID *v20; // rcx
  const struct _ITEMID_CHILD **v21; // r9
  CTasksFolder *v22; // r10
  CControlPanelEnumHandlers *v23; // rax
  CControlPanelEnumHandlers *v24; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    if ( IsEqualGUID(rguid1, &IID_IExtractIconW) )
      return CTasksFolder::_GetItemIcon(v11, *v12, v10, rguid1, ppv);
    if ( IsEqualGUID(v9, &IID_IContextMenu) )
    {
      pdcm.hwnd = v14;
      if ( v15 )
        pdcm.pcmcb = (IContextMenuCB *)(v15 + 16);
      else
        pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(v15 + 88);
      pdcm.psf = (IShellFolder *)v15;
      *(&pdcm.cidl + 1) = 0;
      memset(&pdcm.punkAssociationInfo, 0, 24);
      pdcm.cidl = a3;
      pdcm.apidl = v16;
      return SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
    }
    else
    {
      if ( IsEqualGUID(v13, &IID_IDataObject) )
        return SHCreateDataObject(*(LPCITEMIDLIST *)(v18 + 88), a3, v19, 0LL, rguid1, ppv);
      if ( IsEqualGUID(v17, &IID_IQueryInfo) )
      {
        result = CTasksFolder::_GetItemInfotip(v22, *v21, v26, (unsigned int)v21);
        if ( result >= 0 )
          return CreateInfoTipFromItem2(0LL, 0LL, 0LL, v26, rguid1, ppv);
      }
      else if ( IsEqualGUID(v20, &IID_IEnumAssocHandlers) )
      {
        v23 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
        if ( v23 )
        {
          *(_OWORD *)v23 = 0LL;
          v24 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v23);
          *ppv = v24;
          if ( v24 )
            return 0;
        }
        else
        {
          *ppv = 0LL;
        }
        return -2147024882;
      }
      else
      {
        return -2147467262;
      }
    }
  }
  return result;
}
