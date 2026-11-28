/*
 * XREFs of ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18056470C
 * Callers:
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180574E40 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall GetMenubandInfoTipEx(
        struct IShellFolder *a1,
        unsigned int a2,
        const ITEMIDLIST *a3,
        unsigned __int16 *a4,
        int a5)
{
  unsigned int v6; // r14d
  int v8; // ebx
  struct IShellFolderVtbl *lpVtbl; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  const ITEMIDLIST *v15; // [rsp+50h] [rbp-10h] BYREF

  v15 = a3;
  *a4 = 0;
  v6 = a2;
  v8 = -2147024809;
  if ( !a3 )
    goto LABEL_17;
  if ( (a2 & 1) != 0 )
  {
    DisplayNameOfW((__int64)a1, a3, 1u, a4, a5);
    v6 &= ~1u;
  }
  lpVtbl = a1->lpVtbl;
  v14 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const ITEMIDLIST **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
         a1,
         0LL,
         1LL,
         &v15,
         &GUID_00021500_0000_0000_c000_000000000046,
         0LL,
         &v14);
  if ( v8 < 0 )
    goto LABEL_17;
  pszStr1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v14 + 24LL))(v14, v6, &pszStr1);
  if ( v8 >= 0 )
  {
    v10 = (WCHAR *)pszStr1;
    if ( pszStr1 )
    {
      if ( !*pszStr1 )
      {
LABEL_14:
        CoTaskMemFree(v10);
        goto LABEL_16;
      }
      if ( StrCmpCW(pszStr1, a4) )
      {
        v11 = a5;
        if ( !*a4 )
        {
LABEL_12:
          v8 = StringCchCatW(a4, v11, (unsigned __int16 *)pszStr1);
          goto LABEL_13;
        }
        v8 = StringCchCatW(a4, a5, L"\r\n");
        if ( v8 >= 0 )
        {
          v11 = a5;
          goto LABEL_12;
        }
      }
LABEL_13:
      v10 = (WCHAR *)pszStr1;
      goto LABEL_14;
    }
  }
  v8 = -2147467259;
LABEL_16:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  if ( v8 < 0 )
LABEL_17:
    *a4 = 0;
  return v8 >= 0;
}
