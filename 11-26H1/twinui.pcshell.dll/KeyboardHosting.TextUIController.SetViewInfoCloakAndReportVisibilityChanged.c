/*
 * XREFs of ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$_Find_lower_bound@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@?$_Tree@V?$_Tmap_traits@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_KU?$less@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@@8@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@PEAX@std@@@1@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?close@?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@2@XZ
 *     ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 *     ?IsInputAppActive@TextUIController@KeyboardHosting@@AEBA_NXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?TryConvertCoreKeyboardViewTypeToShellView@KeyboardHosting@@YA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TextUIController::SetViewInfoCloakAndReportVisibilityChanged(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // r14d
  int FirstViewType; // eax
  _DWORD *v7; // rax
  _DWORD *v8; // r8
  __int64 *v9; // rsi
  void *v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // rdi
  void (__fastcall *v13)(__int64, _QWORD, const WCHAR *, const WCHAR *); // rbx
  unsigned int *v14; // rax
  volatile signed __int32 **v15; // rsi
  RTL_SRWLOCK *v16; // rbx
  __int64 *v17; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v20; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+50h] BYREF
  char v22; // [rsp+A8h] [rbp+58h] BYREF
  char v23; // [rsp+ACh] [rbp+5Ch]

  v3 = a3;
  if ( *((_BYTE *)a2 + 92) != a3 )
  {
    FirstViewType = KeyboardHosting::TextUIViewInfo::GetFirstViewType((__int64)a2);
    KeyboardHosting::TryConvertCoreKeyboardViewTypeToShellView((__int64)&v22, FirstViewType);
    if ( v23 )
    {
      v7 = (_DWORD *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v22);
      std::_Tree<std::_Tmap_traits<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier,unsigned __int64,std::less<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>,std::allocator<std::pair<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier const,unsigned __int64>>,0>>::_Find_lower_bound<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>(
        (__int64 *)this + 23,
        &v17,
        v7);
      if ( !*(_BYTE *)(v19 + 25) && *v8 >= *(_DWORD *)(v19 + 32) && v19 != *((_QWORD *)this + 23) )
      {
        std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
          &v17,
          (_QWORD *)(v19 + 40));
        v21 = v3;
        v9 = v17;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
          v17,
          &v21);
        if ( (_BYTE)v3 )
        {
          if ( *((_BYTE *)v9 + 56) )
          {
            v12 = *((_QWORD *)this + 15);
            v13 = *(void (__fastcall **)(__int64, _QWORD, const WCHAR *, const WCHAR *))(*(_QWORD *)v12 + 24LL);
            v14 = (unsigned int *)std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value((__int64)&v22);
            v13(v12, *v14, &pvData, &pvData);
            *((_BYTE *)v9 + 56) = 0;
          }
        }
        else if ( v9[5] )
        {
          wil::AcquireSRWLockExclusive(&v20, (RTL_SRWLOCK *)v9 + 6);
          v11 = (wil::details *)v9[5];
          if ( v11 )
          {
            wil::details::SetEvent(v11, v10);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v20);
        }
        v15 = (volatile signed __int32 **)(v9 + 8);
        if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v15) )
        {
          tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::data(
            v15,
            (__int64 *)&v20);
          v16 = v20;
          if ( (_BYTE)v3 )
          {
            *(_WORD *)((char *)&v20[34].Ptr + 3) = 257;
          }
          else
          {
            *(_WORD *)((char *)&v20[34].Ptr + 1) = 257;
          }
          BYTE1(v16[36].Ptr) = KeyboardHosting::TextUIController::IsInputAppActive(this);
          BYTE2(v16[36].Ptr) = 1;
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::close((volatile signed __int32 **)&v20);
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v15);
          tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::~test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>((volatile signed __int32 **)&v20);
        }
        if ( v18 )
        {
          std::_Ref_count_base::_Decref(v18);
        }
      }
    }
  }
  *((_BYTE *)a2 + 92) = v3;
}
