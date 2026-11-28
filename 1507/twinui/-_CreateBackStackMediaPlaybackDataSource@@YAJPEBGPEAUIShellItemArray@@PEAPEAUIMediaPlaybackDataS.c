/*
 * XREFs of ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FCB48
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801FCA94 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18002A650 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1801F95EC (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 *     WPP_SF_dSq @ 0x1801FDAE8 (WPP_SF_dSq.c)
 */

__int64 __fastcall _CreateBackStackMediaPlaybackDataSource(
        const unsigned __int16 *a1,
        struct IShellItemArray *a2,
        struct IMediaPlaybackDataSource **a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // rbx
  struct IMediaPlaybackDataSource *v7; // rax
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  struct IStream *v11; // [rsp+40h] [rbp-19h] BYREF
  const unsigned __int16 *v12; // [rsp+48h] [rbp-11h] BYREF
  PROPERTYKEY v13; // [rsp+50h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  __int64 v16; // [rsp+80h] [rbp+27h]
  const unsigned __int16 *v17; // [rsp+C0h] [rbp+67h] BYREF
  int v18; // [rsp+C8h] [rbp+6Fh] BYREF
  struct IMediaPlaybackDataSource *v19; // [rsp+D0h] [rbp+77h] BYREF
  struct IStream *v20; // [rsp+D8h] [rbp+7Fh] BYREF

  v17 = a1;
  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v18);
  if ( v5 >= 0 )
  {
    if ( v18 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a2->lpVtbl->GetItemAt)(a2, 0LL, &v10);
      if ( v5 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, 0LL);
        v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v10, 0);
        if ( v5 >= 0 )
        {
          v14 = 0LL;
          v15 = 0LL;
          v16 = 0LL;
          v13 = PKEY_Title;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
          v15 = -1LL;
          v16 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v9,
                      (__int128 *)&v13,
                      (LARGE_INTEGER *)&v14) >= 0
            || (v13 = PKEY_ItemNameDisplay,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14),
                v15 = -1LL,
                v16 = -1LL,
                v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v9,
                       (__int128 *)&v13,
                       (LARGE_INTEGER *)&v14),
                v5 >= 0) )
          {
            v20 = 0LL;
            v13 = PKEY_ThumbnailStream;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
            CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
              &v9,
              (__int128 *)&v13,
              &GUID_0000000c_0000_0000_c000_000000000046,
              (void **)&v20);
            v6 = (const unsigned __int16 *)v14;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_dSq(*((_QWORD *)WPP_GLOBAL_Control + 22), v14, (char)v20);
            }
            v19 = 0LL;
            v11 = v20;
            v12 = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            v5 = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
                   &v19,
                   &v17,
                   &v12,
                   &v11);
            if ( v5 >= 0 )
            {
              v7 = v19;
              v19 = 0LL;
              *a3 = v7;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v20);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)v5;
}
