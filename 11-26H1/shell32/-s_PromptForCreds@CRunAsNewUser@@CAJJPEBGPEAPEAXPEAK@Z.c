/*
 * XREFs of ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x1802BE6F8
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1802BE8D0 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801D9BD4 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1801D9BD4.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRunAsNewUser::s_PromptForCreds(int a1, const unsigned __int16 *a2, void **a3, unsigned int *a4)
{
  int v7; // ebx
  WCHAR *v8; // rsi
  DWORD v9; // edx
  signed int v10; // eax
  void *v12[3]; // [rsp+50h] [rbp-B0h] BYREF
  _CREDUI_INFOW pUiInfo; // [rsp+68h] [rbp-98h] BYREF
  ULONG pulAuthPackage[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[256]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v16[512]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  if ( LoadStringW(g_hinst, 0xC701u, Buffer, 256) && LoadStringW(g_hinst, 0xC702u, v16, 512) )
  {
    memset(v12, 0, sizeof(v12));
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(v12);
    if ( v7 >= 0 )
    {
      *(_QWORD *)pulAuthPackage = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             (__int64 *)v12,
             pulAuthPackage);
      if ( v7 >= 0 )
      {
        *(_QWORD *)&pUiInfo.cbSize = 40LL;
        pUiInfo.hbmBanner = 0LL;
        pUiInfo.hwndParent = 0LL;
        v8 = *(WCHAR **)pulAuthPackage;
        pUiInfo.pszMessageText = *(PCWSTR *)pulAuthPackage;
        pUiInfo.pszCaptionText = Buffer;
        pulAuthPackage[0] = 0;
        if ( a1 < 0 )
        {
          v9 = (unsigned __int16)a1;
          if ( (a1 & 0x1FFF0000) != 0x70000 )
            v9 = 5;
        }
        else
        {
          v9 = 0;
        }
        v10 = CredUIPromptForWindowsCredentialsW(&pUiInfo, v9, pulAuthPackage, 0LL, 0, a3, a4, 0LL, 0x80000u);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
        CoTaskMemFree(v8);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v12);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v7;
}
