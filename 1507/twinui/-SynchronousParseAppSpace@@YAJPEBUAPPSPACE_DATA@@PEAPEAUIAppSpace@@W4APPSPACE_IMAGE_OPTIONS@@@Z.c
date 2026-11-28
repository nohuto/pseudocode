/*
 * XREFs of ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4
 * Callers:
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 *     ?Run@CAppSpaceLoadTask@@UEAAJXZ @ 0x1803367C0 (-Run@CAppSpaceLoadTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CAppSpaceXMLParser_CreateInstance @ 0x180313E4C (CAppSpaceXMLParser_CreateInstance.c)
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 *     s_CheckForSemanticDuplicate @ 0x180337368 (s_CheckForSemanticDuplicate.c)
 *     Template_zqqz @ 0x180337840 (Template_zqqz.c)
 */

__int64 __fastcall SynchronousParseAppSpace(unsigned int *a1, _QWORD *a2, int a3)
{
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // edx
  int v13; // ecx
  _WORD *v14; // r9
  char v15; // al
  int v17; // [rsp+20h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  __int64 v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = CAppSpaceXMLParser_CreateInstance(&v18);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, unsigned int, unsigned int, unsigned int, _QWORD, _QWORD))(*(_QWORD *)v18 + 24LL))(
           v18,
           *((_QWORD *)a1 + 3),
           *a1,
           a1[1],
           a1[2],
           a1[13],
           a1[14],
           a1[15],
           *((_QWORD *)a1 + 5),
           *((_QWORD *)a1 + 11));
    if ( v6 >= 0 )
    {
      v7 = v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v7 + 40LL))(
             v7,
             a1[12],
             *((_QWORD *)a1 + 2),
             *((_QWORD *)a1 + 9),
             *((_QWORD *)a1 + 10),
             &v23);
      if ( v6 >= 0 )
      {
        if ( *a1 == 2
          && (v10 = *((_QWORD *)a1 + 3), v22 = 0,
                                         v6 = s_CheckForSemanticDuplicate(v10, v8, v23, &v22),
                                         v6 == -2147221501) )
        {
          v11 = v23;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL))(v11, &v19);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x80u) != 0LL )
            Template_zqqz(v13, v12, *((_QWORD *)a1 + 3), a1[12], v22, v19);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        else
        {
          v14 = (_WORD *)*((_QWORD *)a1 + 8);
          if ( !v14 || (v15 = 0, !*v14) )
            v15 = 1;
          LOBYTE(v17) = v15;
          v6 = SynchronousParseAppSpaceImages(v23, *((_QWORD *)a1 + 3), v9, v14, v17, a3);
          if ( v6 >= 0 )
          {
            *a2 = v23;
            v23 = 0LL;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return (unsigned int)v6;
}
