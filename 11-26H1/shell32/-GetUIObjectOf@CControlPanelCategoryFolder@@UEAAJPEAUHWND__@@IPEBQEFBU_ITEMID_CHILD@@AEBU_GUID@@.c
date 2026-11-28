/*
 * XREFs of ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801A68B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806A0 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A69D0 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetUIObjectOf(
        LPCITEMIDLIST *this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  unsigned int v10; // r10d
  struct CPCATIDL *v11; // rdx
  __int64 v12; // rax
  const GUID *v15; // rcx
  void **v16; // r9
  LPCITEMIDLIST *v17; // r11
  const IID *riid; // rcx
  void **ppv; // r9
  LPCITEMIDLIST *v20; // r11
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
        v12 = *(_QWORD *)&rguid1->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&rguid1->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v12 = *(_QWORD *)rguid1->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( v12 )
        {
          if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
          {
            pdcm.pidlFolder = this[6];
            pdcm.hwnd = a2;
            *(&pdcm.cidl + 1) = 0;
            memset(&pdcm.punkAssociationInfo, 0, 24);
            pdcm.pcmcb = 0LL;
            pdcm.psf = (IShellFolder *)this;
            pdcm.cidl = a3;
            pdcm.apidl = v17;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v15, v16);
          }
          else
          {
            if ( !IsEqualGUID(v15, &IID_IDataObject) )
              return (unsigned int)-2147467262;
            return (unsigned int)SHCreateDataObject(this[6], a3, v20, 0LL, riid, ppv);
          }
        }
        else
        {
          return (unsigned int)CControlPanelCategoryFolder::_GetCategoryIcon(rguid1, *((unsigned int *)v11 + 2), rguid1);
        }
      }
    }
  }
  return v10;
}
