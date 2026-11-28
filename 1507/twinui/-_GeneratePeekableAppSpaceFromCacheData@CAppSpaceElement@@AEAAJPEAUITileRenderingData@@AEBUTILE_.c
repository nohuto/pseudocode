/*
 * XREFs of ?_GeneratePeekableAppSpaceFromCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@IU_FILETIME@@2PEAUIStream@@PEAPEAUIAppSpace@@@Z @ 0x1803525EC
 * Callers:
 *     ?_GeneratePeekableAppSpaceFromStartViewCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUITileCacheStartView@@PEAPEAUIAppSpace@@@Z @ 0x180352824 (-_GeneratePeekableAppSpaceFromStartViewCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@.c)
 *     ?_GeneratePeekableAppSpaceFromTickleCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUITileCacheTickle@@PEAPEAUIAppSpace@@@Z @ 0x180352984 (-_GeneratePeekableAppSpaceFromTickleCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEB.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CAppSpaceXMLParser_CreateInstance @ 0x180313E4C (CAppSpaceXMLParser_CreateInstance.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CAppSpaceElement::_GeneratePeekableAppSpaceFromCacheData(
        CAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3,
        unsigned int a4,
        struct _FILETIME a5,
        struct _FILETIME a6,
        struct IStream *a7,
        struct IAppSpace **a8)
{
  struct IAppSpace **v8; // r15
  __int64 v13; // rax
  int v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v18; // [rsp+58h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h] BYREF
  __int64 v21; // [rsp+70h] [rbp-11h] BYREF
  __int64 v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23; // [rsp+80h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+7h]
  unsigned int v25; // [rsp+D0h] [rbp+4Fh] BYREF

  v8 = a8;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0LL;
  *a8 = 0LL;
  v13 = *(_QWORD *)a2;
  v25 = 0;
  LODWORD(a8) = 0;
  v14 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(v13 + 48))(a2, &v25);
  if ( v14 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v14 = CAppSpaceXMLParser_CreateInstance(&v18);
    if ( v14 >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v14 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
              a2,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v20);
      if ( v14 >= 0 )
        Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>(&v20, &v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( v14 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, struct IAppSpace ***))(*(_QWORD *)a2 + 80LL))(
                a2,
                &a8);
        if ( v14 >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          (*(void (__fastcall **)(struct ITileRenderingData *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v22);
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v18 + 24LL))(
                  v18,
                  *((_QWORD *)this + 52),
                  2LL,
                  v25,
                  (_DWORD)a8,
                  *((_DWORD *)a3 + 6),
                  *((_DWORD *)a3 + 10),
                  *((_DWORD *)a3 + 6),
                  v22,
                  v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          if ( v14 >= 0 )
          {
            v15 = v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IStream *, struct _FILETIME, struct _FILETIME, __int64 *))(*(_QWORD *)v15 + 40LL))(
                    v15,
                    a4,
                    a7,
                    a6,
                    a5,
                    &v19);
            if ( v14 >= 0 )
            {
              v16 = v19;
              v19 = 0LL;
              *v8 = (struct IAppSpace *)v16;
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v14;
}
