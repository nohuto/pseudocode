/*
 * XREFs of ?IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z @ 0x18034AEF0
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x18034AA04 (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BE820 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall IsItemEqualbyVerbName(const struct FOLDERMENUITEMDATA *a1, const unsigned __int16 *a2)
{
  bool v2; // r15
  _QWORD *v5; // rbx
  __int64 v6; // r14
  __int64 v7; // rsi
  HKEY *v8; // rdi
  _QWORD *v10; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( *((_QWORD *)a1 + 2) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, _QWORD **))a1 + 2))(
           *((_QWORD *)a1 + 2),
           &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &v10) >= 0 )
    {
      v5 = v10;
      hKey = 0LL;
      lpString2 = 0LL;
      v6 = *v10;
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&lpString2);
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
      if ( (*(int (__fastcall **)(_QWORD *, HKEY *, __int64))(v6 + 32))(v5, v8, v7) >= 0 )
        v2 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( hKey )
        RegCloseKey(hKey);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  }
  return v2;
}
