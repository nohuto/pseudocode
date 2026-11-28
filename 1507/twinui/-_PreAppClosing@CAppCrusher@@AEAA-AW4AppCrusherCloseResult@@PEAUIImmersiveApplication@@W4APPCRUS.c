/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAA?AW4AppCrusherCloseResult@@PEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E30C
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ??$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_f2543858fefafda75c47a0a96be91bd6_@@@Z @ 0x180006898 (--$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YA.c)
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18001EA60 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18004B588 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180074A24 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::_PreAppClosing(__int64 a1, struct IImmersiveApplication *a2)
{
  unsigned int v4; // r14d
  __int64 (__fastcall *v5)(CProjectionManager *__hidden, struct IImmersiveApplication *, enum CLOSE_PROJECTION_RESULT *); // rdi
  struct IApplicationView **v6; // r9
  void *v7; // rdi
  void *v8; // rsi
  __int64 v9; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-59h] BYREF
  void *v12; // [rsp+28h] [rbp-51h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-49h] BYREF
  struct IApplicationView *v14; // [rsp+38h] [rbp-41h] BYREF
  void *v15; // [rsp+40h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+58h] [rbp-21h] BYREF
  __int64 v19; // [rsp+60h] [rbp-19h]
  __int64 v20; // [rsp+68h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-9h] BYREF

  v13 = 0;
  ppvOut = 0LL;
  v4 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 8),
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         &ppvOut) >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CProjectionManager *__hidden, struct IImmersiveApplication *, enum CLOSE_PROJECTION_RESULT *))(*(_QWORD *)ppvOut + 32LL);
    if ( v5 == CProjectionManager::HandleClosingProjectionApp )
      CProjectionManager::HandleClosingProjectionApp(
        (CProjectionManager *)ppvOut,
        a2,
        (enum CLOSE_PROJECTION_RESULT *)(a1 + 264));
    else
      v5((CProjectionManager *)ppvOut, a2, (enum CLOSE_PROJECTION_RESULT *)(a1 + 264));
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( (int)ApplicationViewHelpers::GetViewForApplication(
              *(IUnknown **)(a1 + 8),
              (struct IUnknown *)a2,
              (struct IImmersiveApplication *)&v14,
              v6) >= 0 )
  {
    v12 = v14;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    ShellPositionerHelpers::PerformCallbackOnView<_lambda_f2543858fefafda75c47a0a96be91bd6_>(
      *(IUnknown **)(a1 + 8),
      v14,
      (__int64)&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v19 = -1LL;
  v20 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v18) >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &IID_IImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v12) >= 0 )
    {
      v7 = v12;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, v18, &v17) >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v13) >= 0
        && v13 > 1 )
      {
        v4 = 0;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_8118fcb4_8a73_4e07_96b6_56b85d33a652,
           &v15) >= 0 )
    {
      v8 = v15;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader);
      if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)v8 + 64LL))(v8, *(_QWORD *)(v9 + 24), v11) >= 0 )
      {
        if ( v11[0] )
        {
          v4 = 0;
          (*(void (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)a2 + 240LL))(a2, 2LL);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&ppvOut);
  return v4;
}
