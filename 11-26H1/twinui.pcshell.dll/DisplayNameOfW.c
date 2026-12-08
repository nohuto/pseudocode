/*
 * XREFs of DisplayNameOfW
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEFBU_ITEMIDLIST@@KPEAGIPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

HRESULT __fastcall DisplayNameOfW(struct IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, WCHAR *a4)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+30h] [rbp-148h] BYREF

  *a4 = 0;
  memset_0(&pstr, 0, sizeof(pstr));
  result = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))a1->lpVtbl->GetDisplayNameOf)(
             a1,
             a2,
             a3,
             &pstr);
  if ( result >= 0 )
  {
    return StrRetToBufW(&pstr, a2, a4, 0x104u);
  }
  return result;
}
