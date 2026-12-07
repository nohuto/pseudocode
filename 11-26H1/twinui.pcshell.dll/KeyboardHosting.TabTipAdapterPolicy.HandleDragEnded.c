/*
 * XREFs of ?HandleDragEnded@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIURect@Foundation@Windows@@PEAW4MoveAnimationType@2Shell@Internal@5@PEAIPEAU345@PEAW4ShellRequestType@2785@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleDragEnded@AEAIAEAURect@Foundation@Windows@@AEAU123@AEBU123@II@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAURect@Foundation@Windows@@1AEBU123@$$QEAI3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@IUViewState@KeyboardHosting@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUViewState@KeyboardHosting@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?GetCurrentMonitor@TabTipAdapterPolicy@KeyboardHosting@@AEAAPEAUHMONITOR__@@URect@Foundation@Windows@@@Z
 *     ?GetMonitorHandle@MonitorInformation@KeyboardHosting@@QEBAPEAUHMONITOR__@@XZ
 *     ?GetMonitorRect@MonitorInformation@KeyboardHosting@@QEBA?AURect@Foundation@Windows@@XZ
 *     ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 *     ?SaveGlobalPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXAEBUPoint@Foundation@Windows@@@Z
 *     ?SetMonitor@MonitorInformation@KeyboardHosting@@QEAAXPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     ShouldSaveLastFloatingPosition
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleDragEnded(
        __int64 a1,
        int a2,
        _OWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int *a7)
{
  RTL_SRWLOCK *v9; // r14
  __m128i v10; // xmm7
  __m128i v11; // xmm6
  HMONITOR CurrentMonitor; // rdi
  int v13; // eax
  unsigned int v14; // edi
  int ScaleFactor; // eax
  int v17; // [rsp+38h] [rbp-B1h] BYREF
  _QWORD v18[3]; // [rsp+40h] [rbp-A9h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-91h] BYREF
  RTL_SRWLOCK *v20; // [rsp+60h] [rbp-89h] BYREF
  _OWORD v21[4]; // [rsp+68h] [rbp-81h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-41h]
  unsigned int v23; // [rsp+B0h] [rbp-39h]
  __int128 v24; // [rsp+B8h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+47h]

  v17 = a2;
  *(_OWORD *)a6 = *a3;
  *a4 = 0;
  *a5 = 0;
  *a7 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, (RTL_SRWLOCK *)(a1 + 560));
  std::_Hash<std::_Umap_traits<unsigned int,KeyboardHosting::ViewState,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,KeyboardHosting::ViewState>>,0>>::find(
    (_QWORD *)(a1 + 496),
    &v18[1],
    (const unsigned __int8 *)&v17);
  if ( v18[1] == *(_QWORD *)(a1 + 504) )
  {
    v9 = (RTL_SRWLOCK *)(a1 + 232);
LABEL_18:
    KeyboardHosting::MonitorInformation::GetMonitorRect((__int64)v9, &v24);
    ScaleFactor = KeyboardHosting::MonitorInformation::GetScaleFactor(v9);
    v19 = *a7;
    LODWORD(v18[1]) = ScaleFactor;
    TouchKeyboardExperienceTelemetryLogger::HandleDragEnded<unsigned int &,Windows::Foundation::Rect &,Windows::Foundation::Rect &,Windows::Foundation::Rect const &,unsigned int,unsigned int>(
      &v17,
      (const struct Windows::Foundation::Rect *)a6,
      (const struct Windows::Foundation::Rect *)(a1 + 176),
      (const struct Windows::Foundation::Rect *)&v24,
      (unsigned int *)&v18[1],
      &v19);
    v14 = 0;
    goto LABEL_19;
  }
  v10 = *(__m128i *)(v18[1] + 20LL);
  v21[0] = v10;
  v21[1] = *(_OWORD *)(v18[1] + 36LL);
  v21[2] = *(_OWORD *)(v18[1] + 52LL);
  v11 = *(__m128i *)(v18[1] + 68LL);
  v21[3] = v11;
  v22 = *(_QWORD *)(v18[1] + 84LL);
  v23 = *(_DWORD *)(v18[1] + 92LL);
  *(_OWORD *)&v18[1] = *(_OWORD *)a6;
  CurrentMonitor = KeyboardHosting::TabTipAdapterPolicy::GetCurrentMonitor(v23, (const __m128i *)&v18[1]);
  v9 = (RTL_SRWLOCK *)(a1 + 232);
  if ( KeyboardHosting::MonitorInformation::GetMonitorHandle((RTL_SRWLOCK *)(a1 + 232)) != CurrentMonitor )
  {
    KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 232), CurrentMonitor);
  }
  if ( *(_BYTE *)(a1 + 620)
    && KeyboardHosting::MonitorInformation::GetMonitorHandle((RTL_SRWLOCK *)(a1 + 320)) != CurrentMonitor )
  {
    KeyboardHosting::MonitorInformation::SetMonitor((RTL_SRWLOCK *)(a1 + 320), CurrentMonitor);
  }
  *a7 = 3;
  if ( !ShouldSaveLastFloatingPosition((__int64)v21 + 4) )
  {
LABEL_13:
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v10, 4)) == 2
      && ((unsigned __int8)_mm_cvtsi128_si32(v11) || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 1))) )
    {
      *(_DWORD *)(a1 + 572) = *(_DWORD *)a6;
      *(_DWORD *)(a1 + 576) = *(_DWORD *)(a6 + 4);
      *(_BYTE *)(a1 + 580) = 1;
      *(_DWORD *)(a1 + 616) = a2;
    }
    *(_BYTE *)(a1 + 568) = 1;
    goto LABEL_18;
  }
  v18[1] = *(_QWORD *)a6;
  v13 = KeyboardHosting::TabTipAdapterPolicy::SaveFloatingBottomPosition(
          (KeyboardHosting::TabTipAdapterPolicy *)a1,
          (const struct Windows::Foundation::Point *)&v18[1],
          a2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 620) )
    {
      KeyboardHosting::TabTipAdapterPolicy::SaveGlobalPosition(
        (KeyboardHosting::TabTipAdapterPolicy *)a1,
        (const struct Windows::Foundation::Point *)&v18[1]);
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    372LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
    (const char *)(unsigned int)v13);
LABEL_19:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v20);
  return v14;
}
