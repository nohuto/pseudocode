/*
 * XREFs of ?CreateHBITMAPFromParsingNames@@YAJPEAUIPropertyStore@@PEAUIShellItem@@AEBUtagPROPVARIANT@@PEBUtagSIZE@@W4IMAGEPARSINGNAMEHANDLINGFLAGS@@PEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008BA80
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18008C348 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 *     ?GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1803CC130 (-GetThumbnail@CTypedDataThumbnailHandler@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CMultipleValues_CreateInstance @ 0x18008BB70 (CMultipleValues_CreateInstance.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x1803CC4B8 (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC6A0 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CreateHBITMAPFromParsingNames(
        struct IPropertyStore *a1,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3,
        unsigned int *a4,
        char a5,
        _QWORD *a6,
        _DWORD *a7)
{
  struct IShellItem *v9; // rsi
  HRESULT Instance; // ebx
  int i; // r14d
  int v13; // eax
  const WCHAR *v14; // rbx
  const struct _GUID *v15; // r9
  unsigned int v16; // esi
  __int64 v19; // [rsp+40h] [rbp-81h] BYREF
  int v20; // [rsp+48h] [rbp-79h] BYREF
  __int64 v21; // [rsp+50h] [rbp-71h] BYREF
  BOOL v22[2]; // [rsp+58h] [rbp-69h] BYREF
  struct IStream *v23; // [rsp+60h] [rbp-61h] BYREF
  int v24; // [rsp+68h] [rbp-59h] BYREF
  PWSTR ppszOut; // [rsp+70h] [rbp-51h] BYREF
  __int64 v26; // [rsp+78h] [rbp-49h]
  __int64 v27; // [rsp+80h] [rbp-41h]
  unsigned __int16 *v28; // [rsp+88h] [rbp-39h] BYREF
  __int64 v29; // [rsp+90h] [rbp-31h]
  __int64 v30; // [rsp+98h] [rbp-29h]
  PROPVARIANT propvar; // [rsp+A0h] [rbp-21h] BYREF

  *a6 = 0LL;
  v9 = a2;
  *a7 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  Instance = CMultipleValues_CreateInstance(a3);
  if ( Instance >= 0 )
  {
    v20 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 96LL))(v21, &v20);
    if ( Instance >= 0 )
    {
      if ( (a5 & 1) != 0 )
      {
        v13 = v20;
        if ( v20 > 1 )
          v13 = 1;
        v20 = v13;
      }
      Instance = -2147467259;
      for ( i = 0; ; ++i )
      {
        if ( i >= v20 )
          goto LABEL_6;
        memset(&propvar, 0, sizeof(propvar));
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v21 + 88LL))(
                     v21,
                     (unsigned int)i,
                     &propvar);
        if ( Instance >= 0 )
          break;
LABEL_23:
        PropVariantClear(&propvar);
      }
      ppszOut = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
      v26 = -1LL;
      v27 = -1LL;
      Instance = PropVariantToStringAlloc(&propvar, &ppszOut);
      if ( Instance < 0 )
      {
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
        goto LABEL_23;
      }
      v14 = ppszOut;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      if ( (a5 & 2) != 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
        v29 = -1LL;
        v30 = -1LL;
        Instance = ValidateThumbnailUrl(a1, ppszOut, &v28);
        if ( Instance < 0 )
        {
LABEL_21:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
          goto LABEL_22;
        }
        v14 = v28;
      }
      *(_QWORD *)v22 = 0LL;
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
      Instance = _GetThumbnailHandlerAndStreamFromUrl(v9, v14, &v23, v15, (void **)v22);
      if ( Instance >= 0 )
      {
        v16 = a4[1];
        if ( (int)*a4 > (int)v16 )
          v16 = *a4;
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, int *))(**(_QWORD **)v22 + 24LL))(
                     *(_QWORD *)v22,
                     v16,
                     &v19,
                     &v24);
        if ( Instance >= 0 )
        {
          *a6 = v19;
          *a7 = v24;
          Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&ppszOut);
          PropVariantClear(&propvar);
          goto LABEL_6;
        }
        v9 = a2;
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v22);
      goto LABEL_21;
    }
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
  return (unsigned int)Instance;
}
