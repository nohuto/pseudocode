/*
 * XREFs of ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1800922E8
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18006E918 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180392040 (-GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180092610 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F2BC4 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803924B0 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CreateHBITMAPFromParsingNames(
        struct IPropertyStore *a1,
        struct IShellItem *a2,
        const struct tagPROPVARIANT *a3,
        unsigned int *a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned __int16 *v9; // rdi
  HRESULT ThumbnailHandlerAndStreamFromUrl; // ebx
  int i; // r14d
  void *v12; // rcx
  unsigned __int16 *v14; // rbx
  const struct _GUID *v15; // r9
  __int64 v16; // rdx
  struct IStream *v17; // rcx
  void *v18; // rcx
  unsigned __int16 *v19; // [rsp+30h] [rbp-91h] BYREF
  __int64 v20; // [rsp+38h] [rbp-89h]
  __int64 v21; // [rsp+40h] [rbp-81h]
  struct IShellItem *v22; // [rsp+48h] [rbp-79h]
  unsigned int *v23; // [rsp+50h] [rbp-71h]
  __int64 v24; // [rsp+58h] [rbp-69h] BYREF
  int v25; // [rsp+60h] [rbp-61h] BYREF
  void *v26; // [rsp+68h] [rbp-59h] BYREF
  void *v27; // [rsp+70h] [rbp-51h] BYREF
  int v28; // [rsp+78h] [rbp-49h] BYREF
  struct IStream *v29; // [rsp+80h] [rbp-41h] BYREF
  PWSTR ppszOut; // [rsp+88h] [rbp-39h] BYREF
  __int64 v31; // [rsp+90h] [rbp-31h]
  __int64 v32; // [rsp+98h] [rbp-29h]
  PROPVARIANT propvar; // [rsp+A0h] [rbp-21h] BYREF

  v23 = a4;
  v22 = a2;
  v9 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  ThumbnailHandlerAndStreamFromUrl = CMultipleValues_CreateInstance(
                                       a3,
                                       &PKEY_ImageParsingName,
                                       &GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                                       &v27);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    v25 = 0;
    ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v27 + 96LL))(v27, &v25);
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
    {
      if ( (a5 & 1) != 0 && v25 > 1 )
        v25 = 1;
      ThumbnailHandlerAndStreamFromUrl = -2147467259;
      for ( i = 0; ; ++i )
      {
        if ( i >= v25 )
          goto LABEL_6;
        memset(&propvar, 0, sizeof(propvar));
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, _QWORD, PROPVARIANT *))(*(_QWORD *)v27 + 88LL))(
                                             v27,
                                             (unsigned int)i,
                                             &propvar);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
          break;
LABEL_33:
        PropVariantClear(&propvar);
      }
      ppszOut = 0LL;
      v31 = -1LL;
      v32 = -1LL;
      ThumbnailHandlerAndStreamFromUrl = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( ThumbnailHandlerAndStreamFromUrl < 0 )
      {
LABEL_32:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
        goto LABEL_33;
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( (a5 & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
        v20 = -1LL;
        v21 = -1LL;
        ThumbnailHandlerAndStreamFromUrl = ValidateThumbnailUrl(a1, ppszOut, &v19);
        v9 = 0LL;
        if ( ThumbnailHandlerAndStreamFromUrl < 0 )
        {
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19);
          goto LABEL_32;
        }
        v9 = v19;
        v14 = v19;
      }
      else
      {
        v14 = ppszOut;
      }
      v26 = 0LL;
      v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(v22, v14, &v29, v15, &v26);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
      {
        v24 = 0LL;
        v28 = 0;
        v16 = *v23;
        if ( (int)v16 <= (int)v23[1] )
          v16 = v23[1];
        ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, int *))(*(_QWORD *)v26 + 24LL))(
                                             v26,
                                             v16,
                                             &v24,
                                             &v28);
        if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        {
          *a6 = v24;
          *a7 = v28;
          v17 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            ((void (__fastcall *)(struct IStream *))v17->lpVtbl->Release)(v17);
          }
          v18 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          if ( v9 )
            CoTaskMemFree(v9);
          if ( ppszOut )
          {
            CoTaskMemFree(ppszOut);
            ppszOut = 0LL;
          }
          v31 = 0LL;
          v32 = 0LL;
          PropVariantClear(&propvar);
          goto LABEL_6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v9 = 0LL;
      goto LABEL_31;
    }
  }
LABEL_6:
  v12 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
