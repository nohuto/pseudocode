/*
 * XREFs of _lambda_5a51ce284699f0acc741bd28450f0086_::operator() @ 0x18001E0AC
 * Callers:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18001E060 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@Z @ 0x1800FDC1C (-IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@.c)
 */

__int64 __fastcall lambda_5a51ce284699f0acc741bd28450f0086_::operator()(__int64 *a1)
{
  __int64 v1; // rdx
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  HKEY *phkResult; // rax
  LSTATUS v7; // eax
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v8; // rcx
  _BYTE *v9; // rbx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  HKEY v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *(LPCWSTR *)(v1 + 8), 0, 0x20019u, &hKey);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      v4 = (unsigned __int16)v3 | 0x80070000;
LABEL_4:
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  v11 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v11);
  v7 = RegOpenKeyExW(hKey, *(LPCWSTR *)a1[1], 0, 0x20019u, phkResult);
  v4 = v7;
  if ( v7 )
  {
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( v11 )
      RegCloseKey(v11);
    goto LABEL_4;
  }
  v9 = (_BYTE *)a1[2];
  *v9 = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(v8, v11);
  if ( v11 )
    RegCloseKey(v11);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
