/*
 * XREFs of ?BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z @ 0x18036A8A0
 * Callers:
 *     ?CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAXPEAPEAG@Z @ 0x18036AA70 (-CreateNotificationElement@CNotificationElementFactory@@UEAAJPEAUIAppSpace@@PEBUTILE_TEMPLATE_BI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A430 (-AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z.c)
 *     ?AddTextFromTextElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A6C4 (-AddTextFromTextElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z.c)
 */

__int64 __fastcall BuildAccessibilityText(struct IAppSpace *a1, LPWSTR *ppwsz, __int64 a3)
{
  char *v5; // rdi
  int v6; // ebx
  int v7; // eax
  const WCHAR *v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v12; // [rsp+98h] [rbp+38h] BYREF
  unsigned __int16 *v13; // [rsp+A0h] [rbp+40h] BYREF

  *ppwsz = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, sizeof(v10));
  v5 = 0LL;
  v6 = -2147023728;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x11A6u,
         a3,
         (const unsigned __int16 **)&v13,
         &v12) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(v11, v13, v12);
    v5 = (char *)v11[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v6 = AddTextFromTextElements(a1, v5, (struct CCoAppSpaceAccTextBuilder *)v10);
    if ( v6 >= 0 )
    {
      v6 = AddAltTextFromImageElements(a1, v5, (struct CCoAppSpaceAccTextBuilder *)v10);
      if ( v6 >= 0 )
      {
        v8 = (const WCHAR *)v10[0];
        if ( !v10[0] || !*(_WORD *)v10[0] )
          v8 = &pszStr1;
        v6 = SHStrDupW(v8, ppwsz);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)v6;
}
