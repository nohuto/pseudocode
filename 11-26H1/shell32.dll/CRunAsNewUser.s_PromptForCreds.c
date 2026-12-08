/*
 * XREFs of ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRunAsNewUser::s_PromptForCreds(int a1, const unsigned __int16 *a2, void **a3, unsigned int *a4)
{
  __int64 v8; // r9
  int v9; // ebx
  WCHAR *v10; // rsi
  DWORD v11; // edx
  signed int v12; // eax
  LPVOID v14[3]; // [rsp+50h] [rbp-B0h] BYREF
  _CREDUI_INFOW pUiInfo; // [rsp+68h] [rbp-98h] BYREF
  ULONG pulAuthPackage[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[256]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v18[512]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  if ( LoadStringW(g_hinst, 0xC701u, Buffer, 256) && LoadStringW(g_hinst, 0xC702u, v18, 512) )
  {
    memset(v14, 0, sizeof(v14));
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           v14,
           (__int64)v18,
           (__int64)a2,
           v8);
    if ( v9 >= 0 )
    {
      *(_QWORD *)pulAuthPackage = 0LL;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
             (__int64 *)v14,
             pulAuthPackage);
      if ( v9 >= 0 )
      {
        *(_QWORD *)&pUiInfo.cbSize = 40LL;
        pUiInfo.hbmBanner = 0LL;
        pUiInfo.hwndParent = 0LL;
        v10 = *(WCHAR **)pulAuthPackage;
        pUiInfo.pszMessageText = *(PCWSTR *)pulAuthPackage;
        pUiInfo.pszCaptionText = Buffer;
        pulAuthPackage[0] = 0;
        if ( a1 < 0 )
        {
          v11 = (unsigned __int16)a1;
          if ( (a1 & 0x1FFF0000) != 0x70000 )
          {
            v11 = 5;
          }
        }
        else
        {
          v11 = 0;
        }
        v12 = CredUIPromptForWindowsCredentialsW(&pUiInfo, v11, pulAuthPackage, 0LL, 0, a3, a4, 0LL, 0x80000u);
        v9 = v12;
        if ( v12 > 0 )
        {
          v9 = (unsigned __int16)v12 | 0x80070000;
        }
        CoTaskMemFree(v10);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v9;
}
