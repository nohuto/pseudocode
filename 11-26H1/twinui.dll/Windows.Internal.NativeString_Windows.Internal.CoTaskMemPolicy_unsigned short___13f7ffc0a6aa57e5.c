/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 * Callers:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 *     ?_UpdateDomain@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJPEBGPEAPEAG@Z
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetApplicationId@CApplicationData@DataPersistence@@UEAAJPEAPEAG@Z
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 *     ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z
 *     ?GetErrorTracingData@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetFormattedSaveFileName@CFilePickerController@@UEAAJPEAPEAG@Z
 *     ?GetImpressionGuid@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetNotesAppId@NotesManager@@EEAAJPEAPEAG@Z
 *     ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetScope@CImpressionData@@QEAAJPEAPEAG@Z
 *     ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        RTL_SRWLOCK *a1,
        _QWORD *a2)
{
  int v3; // ebx
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( a1->Ptr )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           &v5,
           (__int64 *)a1);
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
