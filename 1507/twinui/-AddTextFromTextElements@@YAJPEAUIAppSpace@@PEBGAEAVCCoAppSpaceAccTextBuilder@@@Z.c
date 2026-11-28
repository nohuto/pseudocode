/*
 * XREFs of ?AddTextFromTextElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A6C4
 * Callers:
 *     ?BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z @ 0x18036A8A0 (-BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18013A640 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall AddTextFromTextElements(struct IAppSpace *a1, char *a2, struct CCoAppSpaceAccTextBuilder *a3)
{
  int v6; // ebx
  unsigned int i; // r14d
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+70h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IAppSpace *, unsigned int *))(*(_QWORD *)a1 + 64LL))(a1, &v18);
  for ( i = 0; v6 >= 0; ++i )
  {
    if ( i >= v18 )
      break;
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
    v6 = (*(__int64 (__fastcall **)(struct IAppSpace *, _QWORD, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, i, v17);
    if ( v6 >= 0 )
    {
      v8 = v17[0];
      pv = 0LL;
      CoTaskMemFree(0LL);
      v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 48LL))(v8, &pv);
      if ( v6 >= 0 && *(_WORD *)pv )
      {
        if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v9);
          v6 = 0;
          if ( *((_QWORD *)a3 + 1) >= 0x1FFuLL )
          {
            if ( *((_QWORD *)a3 + 1) > 0x1FFuLL )
            {
              v12 = *(_QWORD *)a3;
              *((_QWORD *)a3 + 1) = 511LL;
              *(_WORD *)(v12 + 1022) = 0;
            }
          }
          else
          {
            v10 = 511LL - *((_QWORD *)a3 + 1);
            v11 = -1LL;
            do
              ++v11;
            while ( *(_WORD *)&a2[2 * v11] );
            if ( v10 >= v11 )
            {
              v10 = -1LL;
              do
                ++v10;
              while ( *(_WORD *)&a2[2 * v10] );
            }
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   a3,
                   a2,
                   v10);
          }
        }
        if ( v6 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
          v6 = 0;
          if ( *((_QWORD *)a3 + 1) >= 0x1FFuLL )
          {
            if ( *((_QWORD *)a3 + 1) > 0x1FFuLL )
            {
              v15 = *(_QWORD *)a3;
              *((_QWORD *)a3 + 1) = 511LL;
              *(_WORD *)(v15 + 1022) = 0;
            }
          }
          else
          {
            v13 = 511LL - *((_QWORD *)a3 + 1);
            v14 = -1LL;
            do
              ++v14;
            while ( *((_WORD *)pv + v14) );
            if ( v13 >= v14 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( *((_WORD *)pv + v13) );
            }
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   a3,
                   (char *)pv,
                   v13);
          }
        }
      }
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  }
  return (unsigned int)v6;
}
