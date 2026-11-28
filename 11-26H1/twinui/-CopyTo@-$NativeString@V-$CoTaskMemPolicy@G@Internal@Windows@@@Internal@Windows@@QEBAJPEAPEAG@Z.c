/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011BE60
 * Callers:
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x18011C0D0 (-GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z.c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x180179C70 (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18017CAF0 (-GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18017CB90 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18017CD70 (-GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18017D4B0 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x18017F530 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x18018E6C0 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18018E8E8 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18018EE78 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z @ 0x18018FC38 (-_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180195168 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F48 (-GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z @ 0x180198F9C (-GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x180198FF0 (-GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z.c)
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z @ 0x1801991D4 (-GetScope@CImpressionData@@QEAAJPEAPEAG@Z.c)
 *     ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z @ 0x1801BBB70 (-GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025B268 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z @ 0x180277130 (-GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1802B8A28 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z @ 0x1802BCCB0 (-GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z.c)
 *     ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z @ 0x1802FA1E0 (-GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011C450 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(&v5, a1);
    if ( v3 >= 0 )
    {
      *a2 = v5;
      v5 = 0LL;
      v7 = 0LL;
      v6 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
