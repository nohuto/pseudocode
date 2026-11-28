/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18017CE10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806A0 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x18017CFF8 (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v5; // rax
  const struct _ITEMIDLIST_RELATIVE *v6; // rdx
  __int16 v7; // r10
  unsigned int v8; // ebx
  HRESULT result; // eax
  bool v10; // zf
  _BYTE v11[80]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v13; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int16 v14[263]; // [rsp+292h] [rbp+192h] BYREF

  v5 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( v5 )
  {
    v8 = *((_DWORD *)v5 + 2);
    if ( v7 < 0 && (v7 & 0x4000) == 0 )
    {
      if ( (v7 & 1) != 0 )
      {
        result = StringCchPrintfW(psz, 0x104uLL, L"%d", v8);
        goto LABEL_6;
      }
      result = SHStringFromGUIDW(&CLSID_ControlPanelCategory, v11, 39LL);
      if ( result >= 0 )
      {
        result = StringCchPrintfW(&v13, 0x104uLL, L"::%s", v11);
        if ( result >= 0 )
        {
          result = StringCchPrintfW(psz, 0x104uLL, L"%s\\%d", &v13, v8);
          goto LABEL_6;
        }
      }
    }
    else
    {
      if ( (v7 & 0xC000) != 0xC000 || (v7 & 1) != 0 )
      {
        result = CPL_LoadCategoryNameFromIndex(v8, psz, 0x104u);
        goto LABEL_6;
      }
      result = LoadStringW(g_hinst, 0x1041u, psz, 260);
      if ( result >= 0 )
      {
        v13 = 92;
        result = CPL_LoadCategoryNameFromIndex(v8, v14, 0x103u);
        if ( result >= 0 )
        {
          result = StringCchCatW(psz, 260LL, &v13);
LABEL_6:
          if ( result >= 0 )
          {
            a4->uType = 0;
            return SHStrDupW(psz, &a4->pOleStr);
          }
        }
      }
    }
  }
  else
  {
    if ( !v6 )
      return 1;
    v10 = (unsigned int)ILIsEmpty(v6) == 0;
    result = -2147024809;
    if ( !v10 )
      return 1;
  }
  return result;
}
