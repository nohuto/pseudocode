/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int v10; // r10d
  struct CPCATIDL *v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rax
  IID *v16; // rcx
  void **v17; // r9
  LPCITEMIDLIST *v18; // r11
  const IID *riid; // rcx
  void **ppv; // r9
  LPCITEMIDLIST *v21; // r11
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-31h] BYREF

  v10 = -2147024809;
  *a7 = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v11 = CControlPanelCategoryFolder::_IsValidCategoryPidl((CControlPanelCategoryFolder *)this, *a4);
      if ( v11 )
      {
        v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
        {
          v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        }
        if ( v13 )
        {
          if ( IsEqualGUID(a5, &IID_IContextMenu) )
          {
            pdcm.pidlFolder = this[6];
            pdcm.hwnd = a2;
            *(&pdcm.cidl + 1) = 0;
            memset(&pdcm.punkAssociationInfo, 0, 24);
            pdcm.pcmcb = 0LL;
            pdcm.psf = (IShellFolder *)this;
            pdcm.cidl = a3;
            pdcm.apidl = v18;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v16, v17);
          }
          else
          {
            if ( !IsEqualGUID(v16, &IID_IDataObject) )
            {
              return (unsigned int)-2147467262;
            }
            return (unsigned int)SHCreateDataObject(this[6], a3, v21, 0LL, riid, ppv);
          }
        }
        else
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(
                                 (__int64)a5,
                                 *((_DWORD *)v11 + 2),
                                 (__int64)a5,
                                 v12);
        }
      }
    }
  }
  return v10;
}
