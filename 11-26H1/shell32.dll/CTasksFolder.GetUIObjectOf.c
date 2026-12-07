/*
 * XREFs of ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetItemIcon@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemInfotip@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGI@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

int __fastcall CTasksFolder::GetUIObjectOf(
        CTasksFolder *this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD *const *a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int result; // eax
  _QWORD *v9; // rcx
  HWND v10; // r8
  CTasksFolder *v11; // r10
  const struct _ITEMID_CHILD **v12; // r11
  _QWORD *v13; // rcx
  HWND v14; // r8
  __int64 v15; // r10
  LPCITEMIDLIST *v16; // r11
  _QWORD *v17; // rcx
  __int64 v18; // r10
  LPCITEMIDLIST *v19; // r11
  _QWORD *v20; // rcx
  ITEMIDLIST **v21; // r9
  CTasksFolder *v22; // r10
  CControlPanelEnumHandlers *v23; // rax
  CControlPanelEnumHandlers *v24; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26[1024]; // [rsp+80h] [rbp-80h] BYREF

  result = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    if ( IsEqualGUID(riid, &IID_IExtractIconW) )
    {
      return CTasksFolder::_GetItemIcon(v11, *v12, v10, riid, ppv);
    }
    if ( IsEqualGUID(v9, &IID_IContextMenu) )
    {
      pdcm.hwnd = v14;
      if ( v15 )
      {
        pdcm.pcmcb = (IContextMenuCB *)(v15 + 16);
      }
      else
      {
        pdcm.pcmcb = 0LL;
      }
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(v15 + 88);
      pdcm.psf = (IShellFolder *)v15;
      *(&pdcm.cidl + 1) = 0;
      memset(&pdcm.punkAssociationInfo, 0, 24);
      pdcm.cidl = a3;
      pdcm.apidl = v16;
      return SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    else
    {
      if ( IsEqualGUID(v13, &IID_IDataObject) )
      {
        return SHCreateDataObject(*(LPCITEMIDLIST *)(v18 + 88), a3, v19, 0LL, riid, ppv);
      }
      if ( IsEqualGUID(v17, &IID_IQueryInfo) )
      {
        result = CTasksFolder::_GetItemInfotip(v22, *v21, v26);
        if ( result >= 0 )
        {
          return CreateInfoTipFromItem2(0LL, 0LL, 0LL, (__int64)v26, (__int64)riid, (__int64)ppv);
        }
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
          {
            return 0;
          }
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
