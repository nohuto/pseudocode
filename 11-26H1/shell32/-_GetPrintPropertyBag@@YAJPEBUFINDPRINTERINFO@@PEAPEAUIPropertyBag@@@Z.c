/*
 * XREFs of ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x18054D330
 * Callers:
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x18054D190 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetPrintPropertyBag(const struct FINDPRINTERINFO *a1, struct IPropertyBag **a2)
{
  struct IPropertyBag *v3; // rcx
  HRESULT v5; // ebx
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = 0LL;
  ppv = 0LL;
  if ( *(_OWORD *)a1 == 0LL )
  {
    v5 = 0;
    if ( !*((_QWORD *)a1 + 2) )
      goto LABEL_14;
  }
  v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v5 < 0 )
    goto LABEL_16;
  if ( *(_QWORD *)a1 )
    v5 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printName", *(LPCWSTR *)a1);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v6 && v5 >= 0 )
    v5 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printLocation", v6);
  v7 = (const WCHAR *)*((_QWORD *)a1 + 2);
  if ( v7 )
  {
    if ( v5 < 0 )
      goto LABEL_16;
    v5 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printModel", v7);
  }
  if ( v5 >= 0 )
  {
    v3 = (struct IPropertyBag *)ppv;
    goto LABEL_14;
  }
LABEL_16:
  v3 = (struct IPropertyBag *)ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    return (unsigned int)v5;
  }
LABEL_14:
  *a2 = v3;
  return (unsigned int)v5;
}
