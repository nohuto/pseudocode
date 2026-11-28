/*
 * XREFs of ?AddAltTextFromImageElements@@YAJPEAUIAppSpace@@PEBGAEAVCCoAppSpaceAccTextBuilder@@@Z @ 0x18036A430
 * Callers:
 *     ?BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z @ 0x18036A8A0 (-BuildAccessibilityText@@YAJPEAUIAppSpace@@PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18013A640 (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1802C96D4 (-ConcatFormat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZ.c)
 */

__int64 __fastcall AddAltTextFromImageElements(struct IAppSpace *a1, char *a2, struct CCoAppSpaceAccTextBuilder *a3)
{
  int v6; // r13d
  unsigned int v7; // r14d
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  const unsigned __int16 *v11; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rax
  int v16; // eax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned int v20; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24[3]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int16 v26; // [rsp+C0h] [rbp+40h] BYREF
  int v27; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(struct IAppSpace *, int *))(*(_QWORD *)a1 + 48LL))(a1, &v27);
  if ( v6 >= 0 )
  {
    if ( v27 )
    {
      v7 = 0;
      if ( (*(int (__fastcall **)(struct IAppSpace *, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v20) >= 0 )
      {
        do
        {
          if ( v7 >= v20 )
            break;
          v22 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          v8 = (*(__int64 (__fastcall **)(struct IAppSpace *, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v7, &v22);
          if ( v8 >= 0 )
          {
            pv = 0LL;
            v9 = v22;
            CoTaskMemFree(0LL);
            v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 56LL))(v9, &pv);
            v11 = 0LL;
            v8 = v10;
            if ( v10 >= 0 && *(_WORD *)pv )
            {
              if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(a3) )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v12);
                v8 = 0;
                if ( *((_QWORD *)a3 + 1) >= 0x1FFuLL )
                {
                  if ( *((_QWORD *)a3 + 1) > 0x1FFuLL )
                  {
                    *((_QWORD *)a3 + 1) = 511LL;
                    *(_WORD *)(*(_QWORD *)a3 + 1022LL) = 0;
                  }
                }
                else
                {
                  v14 = 511LL - *((_QWORD *)a3 + 1);
                  v15 = -1LL;
                  do
                    ++v15;
                  while ( *(_WORD *)&a2[2 * v15] );
                  if ( v14 >= v15 )
                  {
                    v14 = -1LL;
                    do
                      ++v14;
                    while ( *(_WORD *)&a2[2 * v14] );
                  }
                  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                         a3,
                         a2,
                         v14);
                }
              }
              if ( v8 >= 0 )
              {
                memset(v25, 0, sizeof(v25));
                v8 = -2147023728;
                if ( Windows::Internal::ResourceString::FindAndSize(
                       (HINSTANCE)&_ImageBase,
                       0x11A5u,
                       v13,
                       (const unsigned __int16 **)&v23,
                       &v26) )
                {
                  v16 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Concat(
                          v25,
                          v23,
                          v26);
                  v11 = (const unsigned __int16 *)v25[0];
                  v8 = v16;
                }
                if ( v8 >= 0 )
                {
                  memset(v24, 0, sizeof(v24));
                  v8 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ConcatFormat(
                         v24,
                         v11,
                         pv);
                  if ( v8 >= 0 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a3);
                    v8 = 0;
                    if ( *((_QWORD *)a3 + 1) >= 0x1FFuLL )
                    {
                      if ( *((_QWORD *)a3 + 1) > 0x1FFuLL )
                      {
                        *((_QWORD *)a3 + 1) = 511LL;
                        *(_WORD *)(*(_QWORD *)a3 + 1022LL) = 0;
                      }
                    }
                    else
                    {
                      v17 = 511LL - *((_QWORD *)a3 + 1);
                      v18 = -1LL;
                      do
                        ++v18;
                      while ( *(_WORD *)(v24[0] + 2 * v18) );
                      if ( v17 >= v18 )
                      {
                        v17 = -1LL;
                        do
                          ++v17;
                        while ( *(_WORD *)(v24[0] + 2 * v17) );
                      }
                      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                             a3,
                             (char *)v24[0],
                             v17);
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v24);
                }
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v25);
              }
            }
            CoTaskMemFree(pv);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          ++v7;
        }
        while ( v8 >= 0 );
      }
    }
  }
  return (unsigned int)v6;
}
