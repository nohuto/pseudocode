/*
 * XREFs of ?s_ValidateFileContents@CLocalImageLoader@@CAJPEBGUtagSIZE@@_NPEAU2@PEAU_GUID@@@Z @ 0x18002B098
 * Callers:
 *     ?s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedBitmap@@@Z @ 0x18002A870 (-s_LoadLocalImage@CLocalImageLoader@@SAJPEBGUtagSIZE@@W4TILE_IMAGE_LOAD_OPTIONS@@PEAPEAUISharedB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLocalImageLoader::s_ValidateFileContents(
        const unsigned __int16 *a1,
        struct tagSIZE a2,
        char a3,
        struct tagSIZE *a4,
        struct _GUID *a5)
{
  struct _GUID *v5; // rsi
  char v9; // r14
  HRESULT Instance; // ebx
  LPVOID v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned __int32 v15; // ecx
  char v16; // r8
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int32 v24; // [rsp+A8h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0LL;
  ppv[0] = 0LL;
  v9 = 1;
  *v5 = GUID_NULL;
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
  if ( Instance >= 0 )
  {
    v20 = 0LL;
    v11 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Instance = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 a1,
                 0LL,
                 0x80000000LL,
                 0,
                 &v20);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v20 + 40LL))(v20, v5);
      if ( Instance >= 0 )
      {
        v12 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&GUID_ContainerFormatPng.Data1;
        if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&GUID_ContainerFormatPng.Data1 )
          v12 = *(_QWORD *)v5->Data4 - *(_QWORD *)GUID_ContainerFormatPng.Data4;
        if ( v12 )
        {
          v18 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
          if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
            v18 = *(_QWORD *)v5->Data4 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
          if ( v18 )
          {
            v19 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&GUID_ContainerFormatGif.Data1;
            if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&GUID_ContainerFormatGif.Data1 )
              v19 = *(_QWORD *)v5->Data4 - *(_QWORD *)GUID_ContainerFormatGif.Data4;
            if ( v19 )
              Instance = -2147023266;
          }
        }
        if ( Instance >= 0 )
        {
          v13 = v20;
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 104LL))(v13, 0LL, &v21);
          if ( Instance >= 0 )
          {
            LODWORD(a5) = 0;
            v24 = 0;
            Instance = (*(__int64 (__fastcall **)(__int64, struct _GUID **, unsigned __int32 *))(*(_QWORD *)v21 + 24LL))(
                         v21,
                         &a5,
                         &v24);
            if ( Instance >= 0 )
            {
              v14 = (unsigned int)a5;
              v15 = v24;
              a4->cx = (int)a5;
              a4->cy = v15;
              if ( v14 > 0x400 || (v16 = 0, v15 > 0x400) )
                v16 = 1;
              if ( !a2.cx || !a2.cy || __PAIR64__(v15, v14) == a2 )
                v9 = 0;
              if ( v16 || !a3 && v9 )
                Instance = -2147024673;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
  return (unsigned int)Instance;
}
