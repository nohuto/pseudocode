/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?v_OnViewDestroyed@OOBEExperienceManager@@MEAAXXZ
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NXZ
 *     ?_UpdateShellHostWindowBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIFullscreenShellHostManagerNotification@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  __int64 v2; // r14
  int (__fastcall ***v4)(_QWORD, GUID *, RTL_SRWLOCK **); // rbx
  int (__fastcall ***Ptr)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int (__fastcall *v6)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int v7; // eax
  unsigned int v8; // edi
  int v10; // eax
  int (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v12)(_QWORD, GUID *, RTL_SRWLOCK **); // rdi
  int v13; // eax
  unsigned int v14; // ebx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+30h] BYREF
  int (__fastcall ***v18)(_QWORD, GUID *, RTL_SRWLOCK **); // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+68h] [rbp+48h] BYREF

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v17, this + 47);
  LOBYTE(this[48].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl) )
  {
    goto LABEL_12;
  }
  v4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, this + 24);
  Ptr = (int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **))this[25].Ptr;
  if ( Ptr )
  {
    v17 = (RTL_SRWLOCK *)this[25].Ptr;
    Microsoft::WRL::ComPtr<IFullscreenShellHostManagerNotification>::InternalAddRef((__int64 *)&v17);
    v4 = Ptr;
    v18 = Ptr;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  if ( !v4 )
  {
LABEL_12:
    v18 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, this + 22);
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v18, &this[23].Ptr);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
    v11 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    if ( v18 )
    {
      v17 = 0LL;
      v12 = **v18;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( v12(v11, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v17) >= 0 )
      {
        v13 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v17->Ptr + 3))(v17, (unsigned int)v2);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            465LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            (const char *)(unsigned int)v13);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          return v14;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    updated = FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
                (FullscreenCXHExperienceManagerBase *)&this[1],
                (HWND)((v2 ^ 1) - 2));
    v14 = updated;
    if ( updated >= 0 )
    {
      v14 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        469LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)updated);
    }
    goto LABEL_20;
  }
  v17 = 0LL;
  v6 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v6(v4, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v17) >= 0 )
  {
    v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v17->Ptr + 3))(v17, (unsigned int)v2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
      return v8;
    }
  }
  v10 = FullscreenCXHExperienceManagerBase::_UpdateShellHostWindowBand(
          (FullscreenCXHExperienceManagerBase *)&this[1],
          (HWND)((v2 ^ 1) - 2));
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      448LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
    return v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, RTL_SRWLOCK **)))(*v4)[2])(v4);
  return 0LL;
}
