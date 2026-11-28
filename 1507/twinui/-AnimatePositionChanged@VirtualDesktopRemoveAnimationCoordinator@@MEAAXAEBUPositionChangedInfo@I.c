/*
 * XREFs of ?AnimatePositionChanged@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AB410
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIVirtualDesktopBarElement@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVirtualDesktopBarElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038CAE0 (--$As@UIVirtualDesktopBarElement@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A2F80 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 */

void __fastcall VirtualDesktopRemoveAnimationCoordinator::AnimatePositionChanged(
        VirtualDesktopRemoveAnimationCoordinator *this,
        const struct ItemAnimationCoordinatorBase::PositionChangedInfo *a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // ecx
  __int64 *v10; // [rsp+30h] [rbp-30h] BYREF
  __m128i v11; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( *((_DWORD *)a2 + 2) == 8 )
  {
    (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**(_QWORD **)a2 + 504LL))(
      *(_QWORD *)a2,
      (char *)a2 + 12,
      0LL,
      0LL);
    (*(void (__fastcall **)(_QWORD, char *, __int64))(**(_QWORD **)a2 + 504LL))(*(_QWORD *)a2, (char *)a2 + 28, 26LL);
  }
  else if ( *((_DWORD *)a2 + 2) == 3 )
  {
    v10 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(a2, (__int64 *)&v10);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64 *, char *, __int64))(*v10 + 112))(v10, (char *)a2 + 28, 26LL);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x44,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else if ( *((_DWORD *)a2 + 2) == 7 && *((_QWORD *)this + 15) )
  {
    v10 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IVirtualDesktopBarElement>(a2, (__int64 *)&v10);
    if ( v5 >= 0 )
    {
      v6 = (__int64)v10;
      v7 = *v10;
      HighContrastAwareOpacity<float>::operator float((float *)this + 62);
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD))(v7 + 40))(v6, 0LL, v8, 0LL, 0LL);
      v9 = *((_DWORD *)this + 184);
      v11 = *(__m128i *)((char *)a2 + 28);
      v11.m128i_i32[3] = v9 + _mm_srli_si128(v11, 8).m128i_i32[1];
      v11.m128i_i32[1] += v9;
      (*(void (__fastcall **)(__int64 *, _QWORD, char *, _QWORD, _QWORD))(*v10 + 32))(
        v10,
        0LL,
        (char *)a2 + 28,
        0LL,
        0LL);
      (*(void (__fastcall **)(__int64 *, _QWORD, __m128i *, __int64, _QWORD))(*v10 + 32))(v10, 0LL, &v11, 23LL, 0LL);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v10);
  }
}
