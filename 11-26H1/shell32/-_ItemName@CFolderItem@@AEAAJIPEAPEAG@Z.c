/*
 * XREFs of ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z @ 0x180181678
 * Callers:
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801815A0 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180181600 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v7; // rax
  STRRET pstr; // [rsp+30h] [rbp-138h] BYREF

  if ( !a3 )
    return -2147024809;
  *a3 = 0LL;
  memset_0(&pstr, 0, sizeof(pstr));
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, STRRET *))(**(_QWORD **)this[11][34].mkid.abID + 88LL))(
         *(_QWORD *)this[11][34].mkid.abID,
         this[12],
         a2,
         &pstr) >= 0 )
    return StrRetToBSTR(&pstr, this[12], a3);
  v7 = SysAllocString(&pszStart);
  *a3 = v7;
  return v7 != 0LL ? 1 : -2147024882;
}
