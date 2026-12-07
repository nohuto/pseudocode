/*
 * XREFs of ?_ItemName@CFolderItem@@AEAAJIPEAPEAG@Z
 * Callers:
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

HRESULT __fastcall CFolderItem::_ItemName(LPCITEMIDLIST *this, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 *v7; // rax
  STRRET pstr; // [rsp+30h] [rbp-138h] BYREF

  if ( !a3 )
  {
    return -2147024809;
  }
  *a3 = 0LL;
  memset_0(&pstr, 0, sizeof(pstr));
  if ( (*(int (__fastcall **)(_QWORD, LPCITEMIDLIST, _QWORD, STRRET *))(**(_QWORD **)this[11][34].mkid.abID + 88LL))(
         *(_QWORD *)this[11][34].mkid.abID,
         this[12],
         a2,
         &pstr) >= 0 )
  {
    return StrRetToBSTR(&pstr, this[12], a3);
  }
  v7 = SysAllocString(&pszStart);
  *a3 = v7;
  return v7 != 0LL ? 1 : -2147024882;
}
