/*
 * XREFs of ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ??0?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddPeoplePaneToTabletModeLayout@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FindViewInfoByApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@AEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?GetTabletModePositioner@PeoplePaneViewManager@@AEAAJPEAPEAUITabletModePositioner@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationViewAlreadyStashed@PeoplePaneViewManager@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsPlaceModeEnabled@@YA_NXZ
 *     ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PeoplePaneViewManager::AddedApplicationView(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  std::_Ref_count_base *v4; // rbx
  int v5; // r9d
  std::_Ref_count_base *v6; // r15
  int v7; // eax
  int TabletModePositioner; // eax
  int v9; // ebx
  struct ITabletModePositioner *v11; // rbx
  __int64 (__fastcall *v12)(struct ITabletModePositioner *, struct IApplicationView **); // rdi
  __int64 v13; // rdx
  PVOID v14; // rdi
  __int64 (__fastcall *v15)(PVOID, _QWORD, GUID *, GUID *, int *); // rbx
  __int64 v16; // rdx
  RTL_SRWLOCK **v17; // rcx
  _QWORD *Ptr; // rcx
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-20h] BYREF
  int v20[2]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IApplicationView *v23; // [rsp+90h] [rbp+40h] BYREF
  struct ITabletModePositioner *v24; // [rsp+98h] [rbp+48h] BYREF

  *(_OWORD *)v21 = 0LL;
  if ( (int)PeoplePaneViewManager::FindViewInfoByApplicationView((__int64)this, (__int64)a2, v21) < 0
    || (v4 = v21[0], *((_BYTE *)v21[0] + 56) != 1) )
  {
    if ( PeoplePaneViewManager::IsApplicationViewAlreadyStashed(this, a2) )
    {
LABEL_39:
      if ( v21[1] )
      {
        std::_Ref_count_base::_Decref(v21[1]);
      }
      return 0LL;
    }
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v24, this + 20);
    v23 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
    Ptr = this[22].Ptr;
    if ( Ptr == this[23].Ptr )
    {
      std::vector<Microsoft::WRL::ComPtr<IApplicationView>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<IApplicationView>>(
        &this[21].Ptr,
        (_QWORD *)this[22].Ptr,
        &v23);
    }
    else
    {
      Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(Ptr, &v23);
      this[22].Ptr = (char *)this[22].Ptr + 8;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
    v17 = (RTL_SRWLOCK **)&v24;
LABEL_38:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
    goto LABEL_39;
  }
  wil::AcquireSRWLockExclusive(&v19, this + 16);
  v5 = *((_DWORD *)v4 + 10);
  v6 = v4;
  if ( *((_QWORD *)v4 + 3) > 7uLL )
  {
    v4 = *(std::_Ref_count_base **)v4;
  }
  PeoplePaneViewManager::NotifyListeners((__int64)this, 0, (__int64)v4, v5);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v6 + 4, (__int64)a2);
  if ( !LODWORD(this[26].Ptr) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 4) + 56LL))(*((_QWORD *)v6 + 4));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        593LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    goto LABEL_28;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  TabletModePositioner = PeoplePaneViewManager::GetTabletModePositioner((PeoplePaneViewManager *)this, &v24);
  v9 = TabletModePositioner;
  if ( TabletModePositioner >= 0 )
  {
    v23 = 0LL;
    v11 = v24;
    v12 = *(__int64 (__fastcall **)(struct ITabletModePositioner *, struct IApplicationView **))(*(_QWORD *)v24 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v9 = v12(v11, &v23);
    if ( v9 < 0 )
    {
      v13 = 601LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      goto LABEL_10;
    }
    if ( (*(unsigned int (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)v23 + 80LL))(v23, 1LL) == 2
      && !(*(unsigned int (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v23 + 88LL))(v23)
      && IsPlaceModeEnabled() )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
      {
        *(_QWORD *)v20 = 0LL;
        v14 = this[24].Ptr;
        v15 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, GUID *, int *))(*(_QWORD *)v14 + 72LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
        v9 = v15(v14, 0LL, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, v20);
        if ( v9 < 0 )
        {
          v16 = 610LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
          goto LABEL_16;
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IApplicationView *, _QWORD))(**(_QWORD **)v20 + 56LL))(
               *(_QWORD *)v20,
               a2,
               v23,
               0LL);
        if ( v9 < 0 )
        {
          v16 = 611LL;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
      }
    }
    else
    {
      v9 = PeoplePaneViewManager::AddPeoplePaneToTabletModeLayout(
             (PeoplePaneViewManager *)this,
             *((struct IApplicationView **)v6 + 4));
      if ( v9 < 0 )
      {
        v13 = 616LL;
        goto LABEL_15;
      }
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v6 + 4) + 56LL))(*((_QWORD *)v6 + 4));
      if ( v9 < 0 )
      {
        v13 = 617LL;
        goto LABEL_15;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_28:
    v17 = &v19;
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    598LL,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)TabletModePositioner);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
  if ( v21[1] )
  {
    std::_Ref_count_base::_Decref(v21[1]);
  }
  return (unsigned int)v9;
}
