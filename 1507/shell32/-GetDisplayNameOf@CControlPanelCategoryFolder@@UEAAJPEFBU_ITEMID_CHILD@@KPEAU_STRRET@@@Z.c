/*
 * XREFs of ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180106EF0
 * Callers:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 * Callees:
 *     IsSelf @ 0x180051FF0 (IsSelf.c)
 *     ?_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C6308 (-_IsValidCategoryPidl@CControlPanelCategoryFolder@@AEAAPEFAUCPCATIDL@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180122C8C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x180125FC8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::GetDisplayNameOf(
        CControlPanelCategoryFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _STRRET *a4)
{
  struct CPCATIDL *v5; // rax
  __int16 v6; // r8
  char v7; // r11
  unsigned int v8; // ebx
  int CategoryNameFromIndex; // eax
  unsigned int v10; // r8d
  int StringW; // r10d
  const struct _ITEMID_CHILD *v13; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v15; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v16[263]; // [rsp+252h] [rbp+152h] BYREF

  v13 = a2;
  v5 = CControlPanelCategoryFolder::_IsValidCategoryPidl(this, a2);
  if ( v5 )
  {
    v8 = *((_DWORD *)v5 + 2);
    if ( (v6 & 0x8000) == 0 || (v6 & 0x4000) != 0 )
    {
      if ( (v6 & 0xC000) != 0xC000 || (v7 & 1) != 0 )
      {
        CategoryNameFromIndex = CPL_LoadCategoryNameFromIndex(v8, psz, 0x104u);
      }
      else
      {
        StringW = LoadStringW(g_hinst, 0x1041u, psz, 260);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        v15 = 92;
        StringW = CPL_LoadCategoryNameFromIndex(v8, v16, 0x103u);
        if ( StringW < 0 )
          return (unsigned int)StringW;
        CategoryNameFromIndex = StringCchCatW(psz, 260LL, (char *)&v15);
      }
    }
    else if ( (v7 & 1) != 0 )
    {
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%d", v8);
    }
    else
    {
      StringW = CPL_GetControlPanelPath(CPVIEW_CATEGORY, &v15, 1u);
      if ( StringW < 0 )
        return (unsigned int)StringW;
      CategoryNameFromIndex = StringCchPrintfW(psz, 260LL, L"%s\\%d", &v15, v8);
    }
    StringW = CategoryNameFromIndex;
    if ( CategoryNameFromIndex >= 0 )
    {
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
  }
  else if ( (unsigned int)IsSelf(1, &v13) )
  {
    return v10;
  }
  return (unsigned int)StringW;
}
