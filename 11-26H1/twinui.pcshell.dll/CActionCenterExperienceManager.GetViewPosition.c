/*
 * XREFs of ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 * Callers:
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38762814@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61706393@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetMonitorFromLastInvocationPoint@CActionCenterExperienceManager@@AEAAPEAUHMONITOR__@@XZ
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CActionCenterExperienceManager::GetViewPosition(CActionCenterExperienceManager *this, LPRECT lprc)
{
  HMONITOR MonitorFromLastInvocationPoint; // rax
  const char *v5; // r9
  ExperienceManagerUtils *v6; // r15
  __int64 v7; // rdx
  HMONITOR v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, SID *, GUID *, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *); // rdi
  tagRECT rcMonitor; // xmm6
  __int64 v18; // r8
  __m128i v19; // xmm6
  LONG v20; // eax
  LONG v21; // ecx
  LONG v22; // r8d
  __m128i v23; // xmm0
  __m128i v24; // xmm1
  LONG v25; // edx
  LONG right; // r8d
  LONG v27; // ecx
  int PerMonitorDpi; // eax
  int v29; // edi
  double v30; // xmm0_8
  int v31; // eax
  double v32; // xmm0_8
  int v33; // ebx
  int v34; // [rsp+38h] [rbp-39h] BYREF
  __int64 v35; // [rsp+40h] [rbp-31h] BYREF
  __int64 v36; // [rsp+48h] [rbp-29h] BYREF
  int v37[2]; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SetRectEmpty(lprc);
  if ( !*((_QWORD *)this + 19) )
  {
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_38762814>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_38762814>::GetImpl'::`2'::impl) )
  {
    MonitorFromLastInvocationPoint = CActionCenterExperienceManager::GetMonitorFromLastInvocationPoint(this);
  }
  else
  {
    v36 = 0LL;
    MonitorFromLastInvocationPoint = MonitorFromPoint(0LL, 1u);
  }
  v6 = (ExperienceManagerUtils *)MonitorFromLastInvocationPoint;
  if ( MonitorFromLastInvocationPoint == (HMONITOR)-1LL )
  {
    v7 = 1531LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(MonitorFromLastInvocationPoint, &mi) )
  {
    v7 = 1534LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  *lprc = mi.rcMonitor;
  v34 = 3;
  if ( !*((_BYTE *)this + 400) || !*((_QWORD *)this + 44) )
  {
    goto LABEL_40;
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
    (__int64 **)this + 44,
    &v36,
    (__int64)v6);
  if ( !v36 )
  {
    *lprc = mi.rcWork;
    goto LABEL_39;
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
    &v36,
    &rc);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    v25 = (int)*(float *)&rc.top;
    right = mi.rcMonitor.right;
    v27 = (int)(float)(*(float *)&rc.bottom + *(float *)&rc.top);
    lprc->left = mi.rcMonitor.left;
    lprc->top = v25;
    lprc->right = right;
    lprc->bottom = v27;
    goto LABEL_39;
  }
  *(_QWORD *)v37 = 0LL;
  v35 = 0LL;
  v10 = *((_QWORD *)this + 78);
  v11 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v12 = v11(v10, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v35);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1555LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
    return v13;
  }
  v15 = v35;
  v16 = *(__int64 (__fastcall **)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *))(*(_QWORD *)v35 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
  v12 = v16(v15, v6, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v37);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1556LL;
    goto LABEL_20;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v37 + 80LL))(*(_QWORD *)v37, &v34);
  v13 = v12;
  if ( v12 < 0 )
  {
    v14 = 1557LL;
    goto LABEL_20;
  }
  rcMonitor = mi.rcMonitor;
  switch ( v34 )
  {
    case 0:
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl) )
      {
        *lprc = rcMonitor;
        goto LABEL_36;
      }
      lprc->left = (int)*(float *)&rc.left;
      lprc->top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
      lprc->right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
      goto LABEL_34;
    case 1:
      v22 = (int)*(float *)&rc.top;
      v23 = _mm_srli_si128((__m128i)mi.rcMonitor, 8);
      v24 = _mm_srli_si128((__m128i)mi.rcMonitor, 12);
      lprc->left = _mm_cvtsi128_si32((__m128i)mi.rcMonitor);
      lprc->top = v22;
      lprc->right = _mm_cvtsi128_si32(v23);
      lprc->bottom = _mm_cvtsi128_si32(v24);
      goto LABEL_36;
    case 2:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl)
        && *((_BYTE *)this + 776)
        && (unsigned int)Mirror_IsThreadRTL() )
      {
        v21 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8));
      }
      else
      {
        v21 = (int)(float)(*(float *)&rc.left + *(float *)&rc.right);
      }
      lprc->left = _mm_cvtsi128_si32((__m128i)rcMonitor);
      lprc->top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4));
      lprc->right = v21;
LABEL_34:
      lprc->bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12));
      goto LABEL_36;
  }
  v18 = HIDWORD(*(_QWORD *)&mi.rcMonitor.left);
  v19 = _mm_srli_si128((__m128i)mi.rcMonitor, 8);
  v20 = (int)(float)(*(float *)&rc.bottom + *(float *)&rc.top);
  lprc->left = mi.rcMonitor.left;
  lprc->top = v18;
  lprc->right = _mm_cvtsi128_si32(v19);
  lprc->bottom = v20;
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v37);
LABEL_39:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
LABEL_40:
  PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi(v6, v9);
  v29 = PerMonitorDpi;
  v30 = *((double *)this + 81);
  if ( v30 > 0.0 )
  {
    lprc->bottom -= MulDiv((int)v30, PerMonitorDpi, 96);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && v34 == 1 )
  {
    lprc->top += MulDiv(4, v29, 96);
  }
  rc = 0LL;
  LODWORD(v35) = 0;
  v31 = (*(__int64 (__fastcall **)(_QWORD, RECT *, __int64 *))(**((_QWORD **)this + 56) + 40LL))(
          *((_QWORD *)this + 56),
          &rc,
          &v35);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1697LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v31);
  }
  if ( !IsRectEmpty(&rc) && lprc->bottom > rc.top && (((_DWORD)v35 - 1) & 0xFFFFFFFD) == 0 )
  {
    lprc->bottom = rc.top;
  }
  if ( *((_BYTE *)this + 401) )
  {
    v32 = *((double *)this + 86);
    if ( v32 <= 0.0 )
    {
      lprc->top = lprc->bottom - MulDiv((int)*((float *)this + 44), v29, 96);
    }
    else
    {
      lprc->top = lprc->bottom - MulDiv((int)v32, v29, 96);
    }
  }
  v33 = MulDiv((int)*((float *)this + 43), v29, 96);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61706393>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61706393>::GetImpl'::`2'::impl)
    || *((_BYTE *)this + 776) )
  {
    goto LABEL_67;
  }
  if ( !v34 )
  {
LABEL_60:
    lprc->right = v33 + lprc->left;
    goto LABEL_62;
  }
  if ( v34 != 2 )
  {
LABEL_67:
    if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      goto LABEL_60;
    }
  }
  lprc->left = lprc->right - v33;
LABEL_62:
  if ( !*((_BYTE *)this + 401) )
  {
    *((double *)this + 84) = (double)MulDiv((int)*((float *)this + 44), v29, 96);
  }
  return 0LL;
}
