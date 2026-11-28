/*
 * XREFs of ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18047AF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180175514 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18047AEF0 (-Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenPowershellAsAdmin::Initialize(
        COpenPowershellAsAdmin *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  int v4; // ebx
  char *v5; // rdi
  void *v7[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = COpenCmdPromptAsAdmin::Initialize(this, a2, a3);
  if ( v4 >= 0 )
  {
    memset(v7, 0, 24);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           v7,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\PowerShell\\3",
           L"ConsoleHostShortcutTarget");
    if ( v4 >= 0 )
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(v7[0], pszPath, 260LL) )
      {
        v4 = -2147467259;
LABEL_12:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v7);
        return (unsigned int)v4;
      }
      if ( !PathFileExistsW(pszPath) )
        goto LABEL_8;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)this + 8,
             pszPath,
             0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v4 != -2147024894 )
    {
      v5 = (char *)this + 8;
LABEL_10:
      if ( v4 >= 0 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
               (__int64)v5,
               L" -noexit -command Set-Location -literalPath '%V'");
      goto LABEL_12;
    }
LABEL_8:
    v5 = (char *)this + 8;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v5,
           L"powershell",
           0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_10;
  }
  return (unsigned int)v4;
}
