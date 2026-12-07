/*
 * XREFs of ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z
 *     ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?AddSyncListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z
 *     ?Register@CSyncIAMEventHandler@@UEAAJPEAUIActiveZBandNotificationForMonitor@@PEAK@Z
 *     ?Register@GlobalRudeWindowNotifications@@UEAAJPEAUIGlobalRudeWindowNotifications@@PEAK@Z
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z
 *     ?RegisterForSettingChange@CImmersiveSettingsCache@@UEAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@Z
 *     ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJPEAUITabletModeAvailabilityChangeListener@@PEAK@Z
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z
 *     ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     memset_0
 *     ReleaseSRWLockExclusive_0
 *     WINRT_IMPL_AcquireSRWLockExclusive
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CGITRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v6; // r15
  RTL_SRWLOCK v7; // rbx
  RTL_SRWLOCK v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // r14
  int v12; // eax
  HRESULT v13; // edi
  unsigned __int64 Ptr; // rbx
  PVOID v15; // r8
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  LPVOID v20; // rbx
  __int64 v21; // rcx
  LPVOID *v22; // rdx
  LPVOID v23; // rcx
  LPVOID v24; // rcx
  char *v26; // rax
  char *v27; // r14
  unsigned __int64 v28; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  LPVOID ppv; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK v31; // [rsp+80h] [rbp+50h] BYREF

  *a3 = 0;
  v6 = this + 1;
  WINRT_IMPL_AcquireSRWLockExclusive(this + 1);
  v7.Ptr = this->Ptr;
  ReleaseSRWLockExclusive_0(v6);
  if ( v7.Ptr )
  {
    goto LABEL_2;
  }
  ppv = 0LL;
  v13 = CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v13 >= 0 )
  {
    WINRT_IMPL_AcquireSRWLockExclusive(v6);
    if ( !this->Ptr )
    {
      v20 = ppv;
      if ( ppv )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 8LL))(ppv);
        v31.Ptr = this->Ptr;
        this->Ptr = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
    }
    ReleaseSRWLockExclusive_0(v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v13 >= 0 )
  {
LABEL_2:
    v8.Ptr = this->Ptr;
    ppv = 0LL;
    v9 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    v31.Ptr = v9;
    if ( v9 )
    {
      v11 = v9 + 1;
      Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v9 + 1));
      *((_DWORD *)v10 + 11) = 1;
      *v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `IGITCookieObject'};
      *v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *v10 = &CGITCookieObject::`vftable'{for `IGITCookieObject'};
      *v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_DWORD *)v10 + 12) = 0;
      v10[7] = 0LL;
      if ( v8.Ptr )
      {
        (*(void (__fastcall **)(RTL_SRWLOCK))(*(_QWORD *)v8.Ptr + 8LL))(v8);
        v31.Ptr = (PVOID)v10[7];
        v10[7] = v8.Ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, GUID *, _QWORD *))(*(_QWORD *)v10[7] + 24LL))(
              v10[7],
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              v10 + 6);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v12);
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, LPVOID *))*v10)(
                v10,
                &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
                &ppv);
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
        if ( v13 >= 0 )
        {
          WINRT_IMPL_AcquireSRWLockExclusive(v6);
          v13 = 0;
          Ptr = (unsigned __int64)this[5].Ptr;
          v15 = this[3].Ptr;
          if ( v15 == (PVOID)Ptr )
          {
            v16 = (unsigned __int64)v15 + 1;
            v13 = -2147024774;
            if ( v16 <= 0xFFFFFFFE )
            {
              v13 = 0;
              if ( v16 > Ptr )
              {
                v17 = 2 * Ptr;
                if ( !is_mul_ok(Ptr, 2uLL) )
                {
                  goto LABEL_18;
                }
                v18 = Ptr + 4096;
                if ( this[5].Ptr <= (PVOID)0x1000 )
                {
                  v18 = v17;
                }
                if ( v16 <= v18 )
                {
                  if ( v18 > 0xFFFFFFFE )
                  {
                    v18 = 4294967294LL;
                  }
                }
                else
                {
                  v18 = v16;
                }
                v19 = 8 * v18;
                if ( !is_mul_ok(v18, 8uLL) )
                {
LABEL_18:
                  v13 = -2147024362;
                  goto LABEL_30;
                }
                v26 = (char *)CoTaskMemRealloc(this[2].Ptr, 8 * v18);
                v27 = v26;
                if ( v26 )
                {
                  v28 = CTCoAllocPolicy::_CoTaskMemSize(v26);
                  if ( v28 > v19 )
                  {
                    memset_0(&v27[v19], 0, v28 - v19);
                  }
                  v13 = 0;
                  this[5].Ptr = (PVOID)v18;
                  this[2].Ptr = v27;
                  goto LABEL_27;
                }
                v13 = -2147024882;
LABEL_30:
                ReleaseSRWLockExclusive_0(v6);
                if ( v13 >= 0 )
                {
                  *a3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
                }
                goto LABEL_32;
              }
            }
            if ( v13 < 0 )
            {
              goto LABEL_30;
            }
          }
LABEL_27:
          v21 = (__int64)this[3].Ptr + 1;
          this[3].Ptr = (PVOID)v21;
          v22 = (LPVOID *)((char *)this[2].Ptr + 8 * v21 - 8);
          if ( v22 )
          {
            v23 = ppv;
            *v22 = ppv;
            if ( v23 )
            {
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 8LL))(v23);
            }
          }
          goto LABEL_30;
        }
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v31.Ptr);
      v13 = -2147024882;
    }
LABEL_32:
    v24 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  return (unsigned int)v13;
}
