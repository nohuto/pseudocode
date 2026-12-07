/*
 * XREFs of ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedSizeConstraintsOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFullScreenManager::IsViewFullScreen(CFullScreenManager *this, struct IApplicationView *a2, int *a3)
{
  int v3; // esi
  __int64 v5; // rax
  int (__fastcall *v8)(struct IApplicationView *, __int64 *); // rbx
  char v9; // dl
  IUnknown *v10; // rbx
  HRESULT v11; // eax
  void *v12; // rbx
  __int64 (__fastcall *v13)(void *, struct IApplicationView *, __int64 *); // rdi
  int v14; // eax
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // rbx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  char v22; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  *a3 = 0;
  v5 = *(_QWORD *)a2;
  v20[0] = 0LL;
  v8 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(v5 + 264);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  if ( v8(a2, v20) < 0 )
  {
    goto LABEL_9;
  }
  v22 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetImpl'::`2'::impl,
    v9);
  v10 = (IUnknown *)*((_QWORD *)this - 9);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v11 = IUnknown_QueryService(
          v10,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
          &ppvOut);
  if ( v11 >= 0 )
  {
    v12 = ppvOut;
    v24 = 0LL;
    v13 = *(__int64 (__fastcall **)(void *, struct IApplicationView *, __int64 *))(*(_QWORD *)ppvOut + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v14 = v13(v12, a2, &v24);
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v19 = 83LL;
    }
    else
    {
      v15 = (volatile signed __int32 *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
      v16 = v15;
      if ( v15 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>((__int64)v15);
        *((_QWORD *)v16 + 6) = a2;
        *((_QWORD *)v16 + 7) = a3;
        *((_QWORD *)v16 + 8) = &v22;
        *(_QWORD *)v16 = off_18075E6C8;
        *((_QWORD *)v16 + 1) = &ShellPositionerHelpers::Details::ShellPositionerCallback<_lambda_1f0bee7b591eec396a7438297aca16b6_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24, v16);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedSizeConstraintsOperations,Microsoft::WRL::FtmBase>::Release(v16);
LABEL_6:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_7;
      }
      v18 = 2147942414LL;
      v19 = 87LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
      (const char *)v18);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    80LL,
    (__int64)"desktop\\internal\\shell\\inc\\private\\shellpositionerhelpers.h",
    (const char *)(unsigned int)v11);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( !v22 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20[0] + 24LL))(v20[0]) == 4;
    *a3 = v3;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  return 0LL;
}
