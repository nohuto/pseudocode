/*
 * XREFs of ?Load@CINIPropSetStg@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180309DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CINIPropSetStg::Load(HKEY *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int v4; // esi
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IPropertyBag *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_d960050c_f4e1_4294_ac4b_598913605923,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v7 + 32LL))(v7, 131097LL, &hKey);
      if ( v4 >= 0 )
      {
        RegOpenKeyExW(hKey, L"PropertySetStorage", 0, 0x20019u, this + 2);
        RegCloseKey(hKey);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
