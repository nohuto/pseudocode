/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803E8570
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E7884 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180371EF8 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E8510 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803E88CC (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803EB3E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803EB538 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

HRESULT __fastcall CControlPanelFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const struct _IDCONTROL *v8; // rax
  const struct _IDCONTROL *v9; // rbp
  HRESULT result; // eax
  bool v11; // zf
  unsigned __int16 v12[40]; // [rsp+30h] [rbp-6B8h] BYREF
  WCHAR psz[528]; // [rsp+80h] [rbp-668h] BYREF
  unsigned __int16 v14[264]; // [rsp+4A0h] [rbp-248h] BYREF

  v8 = CControlPanelFolder::_IsValid(a2);
  v9 = v8;
  if ( !v8 )
  {
    if ( !a2 )
      return 1;
    v11 = (unsigned int)ILIsEmpty(a2) == 0;
    result = -2147024809;
    if ( !v11 )
      return 1;
    return result;
  }
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    result = CControlPanelFolder::GetDisplayName(v8, psz);
    if ( result < 0 )
      return result;
    if ( !CControlPanelFolder::_IsWowCPL(v9) )
      goto LABEL_14;
    result = CPL_ModifyWowDisplayName(psz, 0x20Bu);
LABEL_13:
    if ( result < 0 )
      return result;
    goto LABEL_14;
  }
  if ( (int)GetStringProperty(
              (struct IShellFolder2 *)(this & -(__int64)(this != 32)),
              a2,
              (const struct _tagpropertykey *)&PKEY_Software_AppId,
              psz,
              0x20Bu) < 0 )
  {
    result = CControlPanelFolder::GetModule(v9, psz, 0x20Bu);
    goto LABEL_13;
  }
  if ( (a3 & 1) != 0 )
  {
LABEL_14:
    a4->uType = 0;
    return SHStrDupW(psz, &a4->pOleStr);
  }
  result = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v14);
  if ( result >= 0 )
  {
    result = StringCchCopyW(v12, 0x27uLL, psz);
    if ( result >= 0 )
    {
      result = StringCchPrintfW(psz, 0x20BuLL, L"%s\\%s", v14, v12);
      goto LABEL_13;
    }
  }
  return result;
}
