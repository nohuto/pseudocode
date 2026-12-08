/*
 * XREFs of ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     _lambda_8b454e1137a63a08af271cf145abd5bf_::operator()
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0_lambda_8310241115156db3d8926b31d9f5a4c3_@@QEAA@PEAV?$SimpleVectorIterator@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@V?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@4Collections@Foundation@5@UDisplayRegionIdLifetimeTraits@2345@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAPEAEAEAV_lambda_08f4cb743079a90dc8e15f092a1add52_@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPeoplePane
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDesktopPositioner::_GetRestorePosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct PositionerPropertySetHelpers::ViewSizePreferences *a3,
        struct IApplicationViewPosition **a4)
{
  __int64 ***v6; // rbx
  __int64 v7; // r8
  struct IApplicationView *v8; // rdx
  int LaunchPosition; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v12)(struct IApplicationView *, unsigned int *); // rbx
  int v13; // eax
  CDesktopPositioner *v14; // rcx
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, _QWORD, struct IApplicationView **); // rbx
  int (__fastcall *v17)(struct IApplicationView *, HSTRING_HEADER *); // rbx
  struct IApplicationView *v18; // rbx
  int (__fastcall *v19)(struct IApplicationView *, GUID *, __int64 *); // rdi
  __int64 *v20; // rax
  int v21; // eax
  CDesktopPositioner *v22; // rcx
  int v23; // eax
  int v24; // eax
  struct IApplicationView *v25; // [rsp+20h] [rbp-69h] BYREF
  struct IApplicationView *v26; // [rsp+28h] [rbp-61h] BYREF
  struct IUnknown v27; // [rsp+30h] [rbp-59h] BYREF
  int v28; // [rsp+38h] [rbp-51h] BYREF
  int v29; // [rsp+3Ch] [rbp-4Dh] BYREF
  struct IApplicationViewPosition **v30; // [rsp+40h] [rbp-49h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v31; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v32[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h]
  __int64 v34; // [rsp+60h] [rbp-29h]
  __int16 v35; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER v36; // [rsp+70h] [rbp-19h] BYREF
  RECT rc; // [rsp+88h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v25 = a2;
  v30 = a4;
  *a4 = 0LL;
  v6 = (__int64 ***)_lambda_8310241115156db3d8926b31d9f5a4c3_::_lambda_8310241115156db3d8926b31d9f5a4c3_(
                      &v36,
                      (__int64)&v25,
                      (__int64)this,
                      (__int64)&v30);
  *(_QWORD *)v32 = retaddr;
  v33 = (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v34 = 0LL;
  v35 = 1697;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    v7);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&rc);
  if ( IsPeoplePane(**v6)
    && (LaunchPosition = CDesktopPositioner::_GetLaunchPosition(
                           (CDesktopPositioner *)v6[1],
                           (struct IApplicationView *)**v6,
                           (struct IApplicationViewPosition **)*v6[2]),
        v10 = LaunchPosition,
        LaunchPosition < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1701LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)LaunchPosition);
    wil::details::ReportFeatureError(
      (wil::details *)v10,
      (__int64)&rc,
      (struct wil::ThreadErrorContext *)0x60F183,
      (__int64)v32);
  }
  else
  {
    v10 = 0;
  }
  if ( *(_QWORD *)&rc.left )
  {
    *(_DWORD *)(*(_QWORD *)&rc.left + 16LL) = rc.bottom;
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1706LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v10);
    return v10;
  }
  if ( !*v30 )
  {
    if ( !ApplicationViewHelpers::CanMaximizeView(
            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v25,
            v8) )
    {
      return 2147943568LL;
    }
    rc = 0LL;
    v26 = 0LL;
    *(_QWORD *)v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v12 = *(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)v25 + 488LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    v33 = -1LL;
    v34 = -1LL;
    v13 = v12(v25, v32);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1727LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v13);
LABEL_39:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
      return v10;
    }
    if ( *(_QWORD *)v32 )
    {
      goto LABEL_36;
    }
    if ( a3 )
    {
      if ( *(_QWORD *)a3 )
      {
        v15 = *((_QWORD *)this + 37);
        v16 = *(int (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v15 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
        if ( v16(v15, *(_QWORD *)a3, &v26) >= 0 )
        {
          v28 = 0;
          memset(&v36, 0, sizeof(v36));
          v17 = *(int (__fastcall **)(struct IApplicationView *, HSTRING_HEADER *))(*(_QWORD *)v25 + 136LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          *(_QWORD *)&v36.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&v36.Reserved.Reserved2[16] = -1LL;
          if ( v17(v25, &v36) >= 0 )
          {
            (*(void (__fastcall **)(struct IApplicationView *, PVOID, int *))(*(_QWORD *)v26 + 152LL))(
              v26,
              v36.Reserved.Reserved1,
              &v28);
          }
          v29 = 0;
          v27.lpVtbl = 0LL;
          if ( v28 )
          {
            v18 = v26;
            v19 = *(int (__fastcall **)(struct IApplicationView *, GUID *, __int64 *))(*(_QWORD *)v26 + 104LL);
            v20 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v27);
            if ( v19(v18, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, v20) >= 0
              && (*((int (__fastcall **)(IUnknownVtbl *, int *))v27.lpVtbl->QueryInterface + 4))(v27.lpVtbl, &v29) >= 0 )
            {
              if ( v29 == 2 )
              {
                v21 = (*((__int64 (__fastcall **)(IUnknownVtbl *, RECT *))v27.lpVtbl->QueryInterface + 3))(
                        v27.lpVtbl,
                        &rc);
                if ( v21 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1758LL,
                    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                    (const char *)(unsigned int)v21);
                }
              }
              else
              {
                v31 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
                if ( (int)CDesktopPositioner::_GetFullPositionSnapshot(v22, v26, &v31) >= 0 )
                {
                  v23 = (*(__int64 (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *, RECT *))(*(_QWORD *)v31 + 56LL))(
                          v31,
                          &rc);
                  if ( v23 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      1769LL,
                      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                      (const char *)(unsigned int)v23);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        }
      }
    }
    if ( *(_QWORD *)v32
      || CDesktopPositioner::_UsePreferredSizeForStandaloneWindows(
           v14,
           (int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v25)
      || IsRectEmpty(&rc)
      || (int)CDesktopPositioner::_GetOffsetPosition(this, &rc, v30) < 0 )
    {
LABEL_36:
      v27.lpVtbl = 0LL;
      if ( (int)CDesktopPositioner::_GetPreferredPosition(this, v25, &rc, v30) < 0 )
      {
        v24 = CDesktopPositioner::_GetLaunchPosition(this, v25, v30);
        v10 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1788LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          goto LABEL_39;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  }
  return 0LL;
}
