/*
 * XREFs of ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 */

__int64 __fastcall CAccountWidget::Initialize(
        __int64 a1,
        CIconCache *a2,
        int a3,
        struct AppInfo *a4,
        int a5,
        __int64 a6,
        const WCHAR *lpString2,
        unsigned __int16 *a8,
        __int64 a9,
        int a10,
        int a11)
{
  __int64 v16; // r9
  int v17; // eax
  const WCHAR *v18; // rcx
  int StringFromResource; // ebx
  unsigned __int16 *v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h]
  __int64 v22; // [rsp+40h] [rbp-28h]

  if ( !lpString2 )
  {
    return 2147942487LL;
  }
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( lpString2[v16] );
  if ( (int)v16 > 12 )
  {
    LODWORD(v16) = 12;
  }
  v17 = CompareStringOrdinal(L"ms-resource:", 12, lpString2, v16, 1);
  v18 = lpString2 + 12;
  if ( v17 != 2 )
  {
    v18 = lpString2;
  }
  if ( v18 == lpString2 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)(a1 + 48),
                           (__int64)lpString2,
                           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
  }
  else
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    StringFromResource = GetStringFromResource(a4, lpString2, &v20);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                             (LPVOID *)(a1 + 48),
                             (__int64)v20,
                             (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
  if ( StringFromResource >= 0 )
  {
    StringFromResource = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)(a1 + 96),
                           a9,
                           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    if ( StringFromResource >= 0 )
    {
      StringFromResource = CIconCache::LookupIcon(a2, a4, a8, (HICON *)(a1 + 72));
      if ( StringFromResource >= 0
        || (StringFromResource = CIconCache::LookupIcon(a2, a4, (WCHAR *)L".Default_Dark_Icon", (HICON *)(a1 + 80)),
            StringFromResource >= 0)
        && (StringFromResource = CIconCache::LookupIcon(a2, a4, (WCHAR *)L".Default_Light_Icon", (HICON *)(a1 + 88)),
            StringFromResource >= 0) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (LPVOID *)(a1 + 24),
          a6,
          (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
        *(_DWORD *)(a1 + 120) = a10;
        *(_DWORD *)(a1 + 124) = a11;
        Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 8), (volatile signed __int32 *)a4);
        *(_DWORD *)(a1 + 16) = a5;
        *(_DWORD *)(a1 + 136) = a3;
      }
    }
  }
  return (unsigned int)StringFromResource;
}
