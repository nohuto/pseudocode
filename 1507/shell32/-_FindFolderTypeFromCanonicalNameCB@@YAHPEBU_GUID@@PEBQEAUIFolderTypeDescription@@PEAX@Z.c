/*
 * XREFs of ?_FindFolderTypeFromCanonicalNameCB@@YAHPEBU_GUID@@PEBQEAUIFolderTypeDescription@@PEAX@Z @ 0x180065990
 * Callers:
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180065930 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z.c)
 * Callees:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180065BD0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _FindFolderTypeFromCanonicalNameCB(const struct _GUID *a1, CFolderTypeDescription **a2, char *a3)
{
  unsigned int v5; // edi
  CFolderTypeDescription *v6; // rsi
  int (*v7)(CFolderTypeDescription *__hidden, unsigned __int16 **); // rbp
  int v8; // eax
  LPCWSTR pszStr1; // [rsp+20h] [rbp-28h] BYREF

  v5 = 1;
  if ( a3 )
  {
    v6 = *a2;
    v7 = *(int (**)(CFolderTypeDescription *__hidden, unsigned __int16 **))(*(_QWORD *)*a2 + 48LL);
    v8 = v7 == CFolderTypeDescription::GetCanonicalName
       ? CFolderTypeDescription::GetCanonicalName(v6, (unsigned __int16 **)&pszStr1)
       : ((__int64 (__fastcall *)(CFolderTypeDescription *, LPCWSTR *))v7)(v6, &pszStr1);
    if ( v8 >= 0 )
    {
      if ( !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
      {
        v5 = 0;
        *(struct _GUID *)(a3 + 8) = *a1;
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  return v5;
}
