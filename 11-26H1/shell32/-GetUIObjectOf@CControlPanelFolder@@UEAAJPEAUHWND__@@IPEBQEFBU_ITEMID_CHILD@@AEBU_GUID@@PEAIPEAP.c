/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ @ 0x1803E7754 (--0CControlPanelEnumHandlers@@QEAA@XZ.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E8510 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1803E8924 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803EA244 (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803EB2F8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803EB3E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803EB538 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ControlExtractIcon_CreateInstance @ 0x1804B2C20 (ControlExtractIcon_CreateInstance.c)
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int ModuleMapped; // ebx
  const struct _IDCONTROL *v11; // r15
  const GUID *v12; // rcx
  __int64 v13; // r9
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  const GUID *v17; // rcx
  const GUID *v18; // rcx
  unsigned int v19; // r8d
  CControlPanelEnumHandlers *v20; // rax
  CControlPanelEnumHandlers *v21; // rax
  unsigned int v22; // esi
  IID *riid; // [rsp+20h] [rbp-E0h]
  unsigned int v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v29[560]; // [rsp+6B0h] [rbp+5B0h] BYREF

  *(_QWORD *)v25 = a2;
  ModuleMapped = -2147024809;
  *ppv = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v11 = CControlPanelFolder::_IsValid(*a4);
      if ( v11 )
      {
        ModuleMapped = 0;
        if ( IsEqualGUID(rguid1, &IID_IExtractIconA) || IsEqualGUID(v12, &IID_IExtractIconW) )
        {
          v25[0] = 0;
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v13, v25, v27, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v27[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v27), ModuleMapped >= 0) )
            {
              v22 = v25[0];
              if ( !v25[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
                v22 = -1;
              LODWORD(riid) = v22;
              ModuleMapped = StringCchPrintfW(v29, 0x22AuLL, L"%s,%d,%s", pszStart, riid, v27);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(v29, (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
        else
        {
          if ( IsEqualGUID(v14, &IID_IContextMenu) )
          {
            pdcm.hwnd = *(HWND *)v25;
            if ( this == 32 )
              pdcm.pcmcb = 0LL;
            else
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = a3;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            memset(&pdcm.punkAssociationInfo, 0, 24);
            *(&pdcm.cidl + 1) = 0;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
          }
          if ( IsEqualGUID(v15, &IID_IDataObject) )
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   a3,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   rguid1,
                                   ppv);
          if ( IsEqualGUID(v17, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart, v19);
            if ( ModuleMapped >= 0 )
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, pszStart, rguid1, ppv);
          }
          else if ( IsEqualGUID(v18, &IID_IEnumAssocHandlers) )
          {
            v20 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
            if ( v20 )
            {
              *(_OWORD *)v20 = 0LL;
              v21 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v20);
              *ppv = v21;
              if ( v21 )
                return (unsigned int)ModuleMapped;
            }
            else
            {
              *ppv = 0LL;
            }
            return (unsigned int)-2147024882;
          }
          else
          {
            return (unsigned int)-2147467262;
          }
        }
      }
    }
  }
  return (unsigned int)ModuleMapped;
}
