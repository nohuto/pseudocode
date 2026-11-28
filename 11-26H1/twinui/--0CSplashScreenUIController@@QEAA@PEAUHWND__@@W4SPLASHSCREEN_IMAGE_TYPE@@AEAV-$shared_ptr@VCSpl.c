/*
 * XREFs of ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x18034B588
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x18034B2E4 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800F1F7C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     IsComCtl32Present @ 0x18010D014 (IsComCtl32Present.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x18012C4B0 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ??0?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x18034B53C (--0-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::CSplashScreenUIController(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  char v8; // al
  _QWORD *v9; // rcx
  __int64 v10; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker((CSTARequiringThreadRefTaker *)(a1 + 24));
  v8 = IsComCtl32Present();
  *(_DWORD *)(a1 + 40) = -2147024875;
  *(_DWORD *)(a1 + 44) = 2;
  *(_DWORD *)(a1 + 48) = v8 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 40) = CDUIResourceManager::InitThread((__int64)&g_resmgrSplashScreenDUI, 2u);
  *(_QWORD *)a1 = &CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  *(_QWORD *)(a1 + 8) = &CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  *(_QWORD *)(a1 + 24) = &CSplashScreenUIController::`vftable';
  *(_QWORD *)(a1 + 56) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 76) = 5;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>((_QWORD *)(a1 + 80));
  std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
    v9,
    a4);
  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a1 + 104);
  *(_DWORD *)(a1 + 176) = SHTaskPoolGetUniqueContext(v10);
  *(_DWORD *)(a1 + 96) = 0;
  return a1;
}
