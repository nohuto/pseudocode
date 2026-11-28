/*
 * XREFs of ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Start@$$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x18037C80C (--$Start@$$$V@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x18037CA7C (--1ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18037CB58 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z @ 0x18037D2E0 (-MonitorTopology@ActivateAnnotationWindowActivity@MSAWindowManagerTelemetry@@QEAAXI@Z.c)
 *     ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x18037E720 (-_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x18037FC00 (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MsaWindowManagerImpl::ActivateAnnotationWindow(MsaWindowManagerImpl *this, char a2)
{
  __int64 v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned int v7; // esi
  CEnumerableObjectCollection *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v12[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  CEnumerableObjectCollection *v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[16]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v20[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v19 = -2LL;
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::Start<>(
    (MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *)v20,
    a2);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v16);
  MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)((char *)this - 96));
  v14 = 0LL;
  v3 = *((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
  v4 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v3 + 112LL))(v3, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 264LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_21;
  }
  v4 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v14 + 24LL))(v14, v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 268LL;
    goto LABEL_5;
  }
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::MonitorTopology(
    (MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity *)v20,
    v12[0]);
  v7 = 0;
  if ( v12[0] )
  {
    while ( 1 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      v13 = 0LL;
      v8 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v9 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             v7,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v13);
      v5 = v9;
      if ( v9 < 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v18);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 283LL;
        goto LABEL_19;
      }
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v15);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 286LL;
        goto LABEL_19;
      }
      if ( v15 )
      {
        v9 = MsaWindowManagerImpl::_ActivateWindow((MsaWindowManagerImpl *)((char *)this - 96));
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = 291LL;
          goto LABEL_19;
        }
        std::vector<ViewMonitorInfoAuto>::push_back((char *)this + 120, &v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v17);
      if ( ++v7 >= v12[0] )
        goto LABEL_20;
    }
    v10 = 282LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v17);
  }
  else
  {
LABEL_20:
    *((_DWORD *)this + 36) = 1;
    wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
    v5 = 0;
  }
LABEL_21:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  MSAWindowManagerTelemetry::ActivateAnnotationWindowActivity::~ActivateAnnotationWindowActivity(v20);
  return v5;
}
