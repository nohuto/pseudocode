/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CControlPanelEnumHandlers@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ControlExtractIcon_CreateInstance
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int ModuleMapped; // ebx
  const struct _IDCONTROL *v11; // r15
  _QWORD *v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  CControlPanelEnumHandlers *v19; // rax
  CControlPanelEnumHandlers *v20; // rax
  int v21; // esi
  char IsWowCPL; // al
  IID *v24; // [rsp+20h] [rbp-E0h]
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
        if ( IsEqualGUID(riid, &IID_IExtractIconA) || IsEqualGUID(v12, &IID_IExtractIconW) )
        {
          v25[0] = 0;
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v13, v25, v27, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v27[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v27), ModuleMapped >= 0) )
            {
              v21 = v25[0];
              if ( !v25[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
              {
                v21 = -1;
              }
              LODWORD(v24) = v21;
              ModuleMapped = StringCchPrintfW(v29, 0x22AuLL, L"%s,%d,%s", pszStart, v24, v27);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  IsWowCPL = CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(
                                         v29,
                                         v21,
                                         IsWowCPL,
                                         (__int64)riid,
                                         (__int64)ppv);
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
            {
              pdcm.pcmcb = 0LL;
            }
            else
            {
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            }
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = a3;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            memset(&pdcm.punkAssociationInfo, 0, 24);
            *(&pdcm.cidl + 1) = 0;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
          }
          if ( IsEqualGUID(v15, &IID_IDataObject) )
          {
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   a3,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   riid,
                                   ppv);
          }
          if ( IsEqualGUID(v17, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart);
            if ( ModuleMapped >= 0 )
            {
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (__int64)pszStart, (__int64)riid, (__int64)ppv);
            }
          }
          else if ( IsEqualGUID(v18, &IID_IEnumAssocHandlers) )
          {
            v19 = (CControlPanelEnumHandlers *)operator new(0x10uLL);
            if ( v19 )
            {
              *(_OWORD *)v19 = 0LL;
              v20 = CControlPanelEnumHandlers::CControlPanelEnumHandlers(v19);
              *ppv = v20;
              if ( v20 )
              {
                return (unsigned int)ModuleMapped;
              }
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
