/*
 * XREFs of ?_GetPrintPropertyBag@@YAJPEBUFINDPRINTERINFO@@PEAPEAUIPropertyBag@@@Z @ 0x1805295AC
 * Callers:
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x180529400 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPrintPropertyBag(const struct FINDPRINTERINFO *a1, struct IPropertyBag **a2)
{
  struct IPropertyBag *v2; // rsi
  HRESULT v3; // edi
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v3 = 0;
  ppv = 0LL;
  if ( *(_OWORD *)a1 == 0LL && !*((_QWORD *)a1 + 2) )
    goto LABEL_14;
  v3 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v3 < 0 )
    goto LABEL_16;
  if ( *(_QWORD *)a1 )
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printName", *(LPCWSTR *)a1);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 1);
  if ( v6 && v3 >= 0 )
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printLocation", v6);
  v7 = (const WCHAR *)*((_QWORD *)a1 + 2);
  if ( v7 )
  {
    if ( v3 < 0 )
      goto LABEL_16;
    v3 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"printModel", v7);
  }
  if ( v3 >= 0 )
  {
    v2 = (struct IPropertyBag *)ppv;
    goto LABEL_14;
  }
LABEL_16:
  v2 = (struct IPropertyBag *)ppv;
  if ( ppv )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    return (unsigned int)v3;
  }
LABEL_14:
  *a2 = v2;
  return (unsigned int)v3;
}
