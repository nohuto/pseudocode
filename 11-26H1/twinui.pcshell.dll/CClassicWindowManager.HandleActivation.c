/*
 * XREFs of ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetAppPosition@VCClassicWindowFinderByHWND@@@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEBAJAEBVCClassicWindowFinderByHWND@@_KPEA_K@Z
 *     ??0?$ComPtr@VCFrameApplicationPresentation@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CClassicWindowManager::HandleActivation(__int64 a1, HWND a2, char a3)
{
  CClassicWindowManager *v6; // r13
  _RTL_CRITICAL_SECTION *v7; // r15
  int v8; // ebx
  char v9; // r8
  __int64 v10; // r12
  __int64 v11; // r8
  __int64 v12; // r12
  int (__fastcall ***v13)(_QWORD, GUID *, volatile signed __int32 **); // rcx
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, HWND, GUID *, GUID *, __int64 *); // rbx
  __int64 v16; // rdi
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  HWND v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v24; // [rsp+40h] [rbp-40h]
  int v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  char v28; // [rsp+60h] [rbp-20h]
  __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  char v31; // [rsp+78h] [rbp-8h]
  volatile signed __int32 *v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (CClassicWindowManager *)(a1 - 72);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 64) & -(__int64)(a1 != 72));
  v24 = v7;
  v25 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  v28 = 0;
  v8 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v9);
  if ( (a3 & 1) == 0 || GetShellWindow() == a2 )
  {
LABEL_23:
    v31 = 0;
    if ( v28 )
    {
      v29 = v26;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
      v30 = v27;
      v31 = 1;
    }
    v8 = CClassicWindowManager::_HandleActivation(v6, (__int64)a2, (__int64)&v29);
    goto LABEL_26;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v32 = 0LL;
  v33 = 0LL;
  v22 = a2;
  v10 = a1 + 112;
  if ( (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::GetAppPosition<CClassicWindowFinderByHWND>(
              a1 + 112,
              &v22,
              v11,
              (unsigned __int64 *)&v33) >= 0 )
  {
    v12 = v33;
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, volatile signed __int32 **))(*(_QWORD *)(a1 + 120) + 8 * v33);
    if ( (**v13)(v13, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v32) >= 0 )
    {
      Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(&v22, &v32);
      v23 = v12;
      Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(&v29, &v22);
      v30 = v23;
      v31 = 1;
      if ( v28 )
      {
        Microsoft::WRL::ComPtr<IClassicWindow>::operator=(&v26, (char *)&v29);
        v27 = v30;
      }
      else
      {
        Microsoft::WRL::ComPtr<CFrameApplicationPresentation>::ComPtr<CFrameApplicationPresentation>(&v26, &v29);
        v27 = v30;
        v28 = 1;
      }
      std::optional<CClassicWindowManager::HandleActivationHints>::~optional<CClassicWindowManager::HandleActivationHints>((__int64)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      goto LABEL_20;
    }
    v10 = a1 + 112;
  }
  v33 = 0LL;
  if ( (a3 & 3) == 3 && (int)CClassicWindowManager::_EnsureMonitorManager(v6) >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 200);
    v15 = *(void (__fastcall **)(__int64, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v14 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v15(v14, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v33);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v16 = v33;
  v32 = 0LL;
  v17 = (volatile signed __int32 *)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v17;
  if ( v17 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v17);
    *(_QWORD *)v18 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *(_QWORD *)v18 = &CClassicWindow::`vftable';
    *((_QWORD *)v18 + 2) = a2;
    *((_QWORD *)v18 + 3) = v16;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v18 + 3);
    *((_QWORD *)v18 + 5) = 0LL;
    *((_QWORD *)v18 + 6) = 0LL;
    *((_QWORD *)v18 + 7) = 0LL;
    *((_QWORD *)v18 + 8) = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v18 + 8);
    *((_QWORD *)v18 + 9) = 0LL;
    *((_QWORD *)v18 + 10) = 0LL;
    *((_QWORD *)v18 + 4) = 0LL;
    v32 = v18;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::Release(v18);
    v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 8LL))(v10, &v32);
  }
  else
  {
    v8 = -2147024882;
  }
  v19 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_20:
  v20 = (__int64)v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v8 >= 0 )
  {
    goto LABEL_23;
  }
LABEL_26:
  if ( v28 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  if ( v25 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)v8;
}
