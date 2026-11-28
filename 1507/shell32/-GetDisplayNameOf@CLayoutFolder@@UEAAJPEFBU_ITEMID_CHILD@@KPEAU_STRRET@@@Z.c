/*
 * XREFs of ?GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802D09A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  bool v7; // bl
  int StringProperty; // ecx
  WCHAR *v9; // rcx
  WCHAR v11[264]; // [rsp+30h] [rbp-668h] BYREF
  WCHAR v12[264]; // [rsp+240h] [rbp-458h] BYREF
  WCHAR psz[264]; // [rsp+450h] [rbp-248h] BYREF

  v7 = 1;
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    StringProperty = GetStringProperty(
                       (CControlPanelCategoryFolder *)(this & -(__int64)(this != 40)),
                       a2,
                       &PKEY_ItemNameDisplay,
                       v11,
                       0x104u);
    if ( (a3 & 0xC000) == 0xC000 )
      v7 = (a3 & 1) != 0;
  }
  else
  {
    StringProperty = GetStringProperty(
                       (CControlPanelCategoryFolder *)(this & -(__int64)(this != 40)),
                       a2,
                       &PKEY_InternalName,
                       v11,
                       0x104u);
    v7 = (a3 & 1) != 0;
  }
  if ( StringProperty >= 0 )
  {
    if ( !v7 )
    {
      StringProperty = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 64), a3, v12, 0x104u, 0LL);
      if ( StringProperty < 0 )
        return (unsigned int)StringProperty;
      StringProperty = StringCchPrintfW(psz, 260LL, L"%s\\%s", v12, v11);
    }
    if ( StringProperty >= 0 )
    {
      v9 = v11;
      if ( !v7 )
        v9 = psz;
      a4->uType = 0;
      return (unsigned int)SHStrDupW(v9, &a4->pOleStr);
    }
  }
  return (unsigned int)StringProperty;
}
