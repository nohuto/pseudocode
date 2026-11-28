/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495830
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800327E0 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180032740 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicationViewPosition@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800329E8 (-_FixPositionForMultipleViews@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUIOcclusionBasedApplicati.c)
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180032A7C (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800784FC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x180078554 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18007B2CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18007B2CC.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z @ 0x1804955B4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64, GUID *, __int64 *),
        __int64 a3,
        const struct tagRECT *a4,
        CCommonApplicationViewOcclusionPositionSnapshot **a5)
{
  unsigned int v8; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  int fixed; // eax
  __int64 v13; // rdx
  unsigned int v14; // r15d
  __int64 (__fastcall **v15)(__int64, GUID *, __int64 *); // rbx
  __int64 *v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  int DefaultRect; // eax
  CDesktopPositioner *v20; // rcx
  __int64 v21; // rdx
  __int64 v23; // [rsp+38h] [rbp-51h] BYREF
  struct IApplicationViewPosition *v24; // [rsp+40h] [rbp-49h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v25; // [rsp+48h] [rbp-41h] BYREF
  __int64 v26; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int64 v30; // [rsp+70h] [rbp-19h]
  struct tagRECT v31; // [rsp+78h] [rbp-11h] BYREF
  struct tagRECT v32; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v30 = -2LL;
  v8 = 0;
  *a5 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64 *))(*a2)[14])(a2, &v27);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v24 = 0LL;
    v25 = 0LL;
    v11 = *(_QWORD *)(a1 + 144);
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v25);
    if ( (*(int (__fastcall **)(__int64, __int64, struct IOcclusionBasedApplicationViewPosition **))(*(_QWORD *)v11 + 24LL))(
           v11,
           v27,
           &v25) >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v24);
      fixed = CDesktopPositioner::_FixPositionForMultipleViews((CDesktopPositioner *)a1, a4, v25, &v24);
      v10 = fixed;
      if ( fixed < 0 )
      {
        v13 = 783LL;
LABEL_24:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)fixed);
        goto LABEL_26;
      }
      v14 = 0;
LABEL_22:
      fixed = CDesktopPositioner::_FixPosition(a1, v14, v24, a5);
      v10 = fixed;
      if ( fixed >= 0 )
      {
        v10 = 0;
        goto LABEL_26;
      }
      v13 = 789LL;
      goto LABEL_24;
    }
    v26 = 0LL;
    v15 = *a2;
    v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v26);
    v17 = (*v15)((__int64)a2, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, v16);
    v14 = 1;
    if ( v17 >= 0 )
    {
      v23 = 0LL;
      v18 = v26;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v23) >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 328LL))(v23, 0LL) != 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    }
    DefaultRect = CDesktopPositioner::_GetDefaultRect((CDesktopPositioner *)a1, 0LL, v8, a4, &v31);
    v10 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v21 = 763LL;
LABEL_20:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)DefaultRect);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_26:
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v24);
      goto LABEL_27;
    }
    if ( *(_DWORD *)(a1 + 228) )
    {
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                      &v24,
                      (__int128 *)&v31.left);
      v10 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v21 = 767LL;
        goto LABEL_20;
      }
    }
    else
    {
      DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v20, &v31, &v32);
      v10 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v21 = 772LL;
        goto LABEL_20;
      }
      LODWORD(v23) = 3;
      DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v32);
      v10 = DefaultRect;
      if ( DefaultRect < 0 )
      {
        v21 = 773LL;
        goto LABEL_20;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2DA,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)v9);
LABEL_27:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return v10;
}
