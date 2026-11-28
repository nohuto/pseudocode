/*
 * XREFs of ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18038A6F4
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18038A430 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x18038A868 (-_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExecuteTypeDelegator::_DelegateExecuteBasedOnType(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  int String; // ebx
  struct IShellItemArray *v5; // r8
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+A0h] [rbp-60h] BYREF

  String = StringCchPrintfW(
             v10,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ExecuteTypeDelegates\\%s",
             a3);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, v10, 0LL, 2u, psz, 0x27u);
    if ( String >= 0 )
    {
      pclsid = 0LL;
      String = SHCLSIDFromString(psz, &pclsid);
      if ( String >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        String = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, (LPVOID *)&punk);
        if ( String >= 0 )
        {
          String = CWRLExecuteCommandBase::_InitDelegate(
                     (CWRLExecuteCommandBase *)this,
                     (struct IExecuteCommand *)punk,
                     v5);
          if ( String >= 0 )
          {
            IUnknown_SetSite(punk, this[5]);
            String = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)String;
}
