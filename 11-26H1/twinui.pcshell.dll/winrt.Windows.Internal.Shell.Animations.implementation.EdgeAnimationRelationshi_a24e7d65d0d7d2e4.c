/*
 * XREFs of ?ReportEdgeGesture@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@QEAAXW4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 * Callers:
 *     ?ReportEdgeGesture@?$produce@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UIEdgeAnimationRelationshipManager@34567@@impl@winrt@@UEAAHHUstruct_WindowsUdk_UI_Input_GestureAnimationData@23@UPoint@Foundation@Windows@3@@Z
 * Callees:
 *     ??$_Find_last@I@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@PEAX@std@@@1@AEBI_K@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z
 *     ?AnimateViewHelper@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@AEBW4ShellView@4UI@WindowsUdk@7@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?AnimateViewsForEdge@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXUShellAnimationCoordinator@34567@W4EdgeLocation@34567@AEBUGestureAnimationData@Input@UI@WindowsUdk@7@AEBUPoint@Foundation@67@@Z
 *     ?at@?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAAAEAUShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBW4ShellView@4567@@Z
 *     ?get@?$weak_ref@UShellAnimationCoordinator@Animations@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GestureCopilot@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetupTaskbarOffsetTrigger@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXAEBUGestureAnimationData@Input@UI@WindowsUdk@7@W4ShellView@4UI@WindowsUdk@7@UPoint@Foundation@67@@Z
 *     ?Visibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::ReportEdgeGesture(
        __int64 a1,
        int a2,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **a3,
        __int64 a4)
{
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 appended; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  int *v15; // rdi
  __int64 *v16; // rax
  char v17; // al
  bool v18; // zf
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h] BYREF
  int *i; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h]
  __int64 v25; // [rsp+90h] [rbp+40h] BYREF
  int v26; // [rsp+98h] [rbp+48h] BYREF

  v26 = a2;
  v21 = a4;
  winrt::weak_ref<winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator>::get(
    (__int64 *)(a1 + 240),
    &v22);
  v7 = v22;
  if ( v22 )
  {
    if ( (unsigned int)IsGamingFullScreenExperienceSupported() && (unsigned int)IsGamingFullScreenExperienceActive(v8) )
    {
      appended = std::_Fnv1a_append_bytes(v10, (const unsigned __int8 *const)&v26, 4uLL);
      std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>>>,0>>::_Find_last<unsigned int>(
        (_QWORD *)(a1 + 88),
        &i,
        &v26,
        appended);
      v12 = v24;
      if ( v24 )
      {
        v25 = v7;
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
        winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
          a1,
          &v25,
          (int *)(v12 + 20),
          (__int64)a3,
          (__int64)&v21);
        goto LABEL_6;
      }
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
      __debugbreak();
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GestureCopilot>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GestureCopilot>::GetImpl'::`2'::impl,
      1u,
      v9);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v25 = v7;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
      winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewsForEdge(
        a1,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25,
        a2,
        a3,
        &v21);
      goto LABEL_6;
    }
    v14 = std::_Fnv1a_append_bytes(v13, (const unsigned __int8 *const)&v26, 4uLL);
    std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::HostProcessData>>>,0>>::_Find_last<unsigned int>(
      (_QWORD *)(a1 + 24),
      &i,
      &v26,
      v14);
    if ( !v24 )
    {
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
      __debugbreak();
      JUMPOUT(0x1806DA7A4LL);
    }
    v15 = *(int **)(v24 + 24);
    for ( i = *(int **)(v24 + 32); v15 != i; ++v15 )
    {
      if ( *v15 == 2 || *v15 == 6 )
      {
        LODWORD(v25) = 16;
        v16 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           (_QWORD *)(a1 + 152),
                           (unsigned __int8 *)&v25);
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v16) )
        {
          winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::SetupTaskbarOffsetTrigger(
            a1,
            a3,
            *v15,
            v21);
          break;
        }
      }
      if ( a2 == 2 )
      {
        v17 = *(_BYTE *)(a1 + 264);
        if ( *v15 == 30 )
        {
          if ( !v17 )
          {
            continue;
          }
LABEL_26:
          v25 = v7;
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
          winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::AnimateViewHelper(
            a1,
            &v25,
            v15,
            (__int64)a3,
            (__int64)&v21);
          continue;
        }
        v18 = v17 == 0;
      }
      else
      {
        if ( a2 )
        {
          goto LABEL_26;
        }
        if ( *v15 != 30 )
        {
          LODWORD(v25) = 30;
          v19 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                             (_QWORD *)(a1 + 152),
                             (unsigned __int8 *)&v25);
          if ( !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v19) )
          {
            continue;
          }
          if ( *v15 != 30 )
          {
            goto LABEL_26;
          }
        }
        LODWORD(v25) = 30;
        v20 = (__int64 *)std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::at(
                           (_QWORD *)(a1 + 152),
                           (unsigned __int8 *)&v25);
        v18 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::Visibility(v20) == 0;
      }
      if ( v18 )
      {
        goto LABEL_26;
      }
    }
  }
LABEL_6:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
}
