/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_ @ 0x1800A1D7C (_lambda_b3d29fd6bd7942609255cf198eddb67b_--_lambda_b3d29fd6bd7942609255cf198eddb67b_.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038CAE0 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2F80 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@@DCompThumbnailHelpers@@YAJV_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d29fd6bd7942609255cf198eddb67b_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803AA86C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_0c95976b3402b40df7e2735fdd592d9d_@@V_lambda_b3d2.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopAddAnimationCoordinator *this,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a2)
{
  int v4; // eax
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int Animation; // edi
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  char v14; // [rsp+38h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  __m128i v20; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( *((_DWORD *)a2 + 2) == 8 )
  {
    (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**(_QWORD **)a2 + 504LL))(
      *(_QWORD *)a2,
      (char *)a2 + 12,
      0LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a2 + 504LL))(*(_QWORD *)a2, (char *)a2 + 28, 24LL);
  }
  else if ( *((_DWORD *)a2 + 2) == 3 )
  {
    v13 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(a2, &v13);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v13 + 112LL))(v13, (char *)a2 + 28, 24LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else if ( *((_DWORD *)a2 + 2) == 7 && *((_QWORD *)this + 11) )
  {
    v15 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(a2, &v15);
    if ( v5 >= 0 )
    {
      v6 = *((_DWORD *)this + 60);
      v20 = *(__m128i *)((char *)a2 + 28);
      v20.m128i_i32[3] = v6 + _mm_srli_si128(v20, 8).m128i_i32[1];
      v20.m128i_i32[1] += v6;
      (*(void (__fastcall **)(__int64, _QWORD, __m128i *, _QWORD, _QWORD))(*(_QWORD *)v15 + 32LL))(
        v15,
        0LL,
        &v20,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v13);
      v16 = 0LL;
      if ( v13 && !(unsigned int)IsHighContrast() )
      {
        v17 = v13;
        if ( v13 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        v7 = lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(&v19, &v17);
        v16 = 0LL;
        v8 = v7;
        v9 = lambda_b3d29fd6bd7942609255cf198eddb67b_::_lambda_b3d29fd6bd7942609255cf198eddb67b_(&v18, v7);
        LOBYTE(v10) = v14;
        Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_0c95976b3402b40df7e2735fdd592d9d_,_lambda_b3d29fd6bd7942609255cf198eddb67b_>(
                      v10,
                      v9,
                      v11,
                      &v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
        if ( Animation >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 0LL);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
            (const char *)(unsigned int)Animation);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      (*(void (__fastcall **)(__int64, _QWORD, char *, __int64, __int64))(*(_QWORD *)v15 + 32LL))(
        v15,
        0LL,
        (char *)a2 + 28,
        22LL,
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopaddanimationcoordinator.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v15);
  }
}
