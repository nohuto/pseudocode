/*
 * XREFs of ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1800C5B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x18009D9CC (--E-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV.c)
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ @ 0x1800F2708 (--D-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 *     ??0?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ @ 0x1800F2790 (--0-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAA@XZ.c)
 *     ??$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@?$_Ptr_base@VCSplashScreenConfiguration@SplashScreen@@@std@@IEAAXAEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@1@@Z @ 0x1800F27AC (--$_Copy_construct_from@VCSplashScreenConfiguration@SplashScreen@@@-$_Ptr_base@VCSplashScreenCon.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ?_Unchecked_begin@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x180104B6C (-_Unchecked_begin@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsof.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026DE30 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x180270F54 (-_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::OnShellHookMessage(
        ModalWindowExperienceManager *this,
        __int64 a2,
        __int64 a3)
{
  char *v5; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  struct ViewInfo *v9; // rsi
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  struct ViewInfo *v16[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  _QWORD *v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  if ( a2 == 19 )
  {
    v5 = (char *)this + 200;
    std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Unchecked_begin(
      (char *)this + 200,
      &v19);
    v6 = (_QWORD *)*((_QWORD *)v5 + 1);
    while ( 1 )
    {
      if ( v19 == v6 )
        return 0LL;
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Ptr_base<Concurrency::details::_ExceptionHolder>(v16);
      v7 = std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v19);
      std::_Ptr_base<SplashScreen::CSplashScreenConfiguration>::_Copy_construct_from<SplashScreen::CSplashScreenConfiguration>(
        v16,
        v7 + 8);
      v8 = 0LL;
      v20 = 0LL;
      v9 = v16[0];
      v10 = *((_QWORD *)v16[0] + 1);
      if ( v10 )
        break;
LABEL_11:
      if ( *((_BYTE *)v9 + 108) && a3 != v8 )
      {
        ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 184), v9);
        ModalWindowExperienceManager::_UnRegisterForHookService((ModalWindowExperienceManager *)((char *)this - 184));
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v16);
        return 0LL;
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(v16);
      std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v19);
    }
    v18 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v12 = v11(v10, &v18);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v20);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        v8 = v20;
        goto LABEL_11;
      }
      v14 = 1433LL;
    }
    else
    {
      v14 = 1431LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      (void *)v14,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_10;
  }
  return 0LL;
}
