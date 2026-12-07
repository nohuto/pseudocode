/*
 * XREFs of ?GetBackgroundHostForType@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAA_KW4BackgroundIdentifier@34567@_N@Z
 * Callers:
 *     ?DisplaySettingsChange@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?GetParentWallpaperHwnd@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHHPEA_K@Z
 *     ?GetXamlHostHwnd@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHHPEA_K@Z
 *     ?RegisterSharedBackgroundVisualSink@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHHPEA_K@Z
 *     ?SetParentWallpaperHwnd@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHH_K@Z
 *     ?ShutdownHostForId@?$produce@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@UIThemeCoordinator@34567@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??$_Find_lower_bound@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@?$_Tree@V?$_Tmap_traits@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_KU?$less@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@@8@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@PEAX@std@@@1@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@Z
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KU?$com_ptr@USharedDesktopBackgroundVisualHost@@@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KU?$com_ptr@USharedDesktopBackgroundVisualHost@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KU?$com_ptr@USharedDesktopBackgroundVisualHost@@@winrt@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??$_Try_emplace@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@$$V@?$map@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_KU?$less@W4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@std@@V?$allocator@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@@8@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@_K@std@@PEAX@std@@_N@1@AEBW4BackgroundIdentifier@Themes@UI@Internal@Windows@winrt@@@Z
 *     ??$CacheHit@_N@GetBackgroundHostForType@ThemeCoordinatorProvider@@QEAAX$$QEA_N@Z
 *     ??$IsDefaultAeroEnabled@_N@GetBackgroundHostForType@ThemeCoordinatorProvider@@QEAAX$$QEA_N@Z
 *     ??0?$ActivityBase@VThemeCoordinatorProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0SharedDesktopBackgroundVisualHost@@QEAA@PEAUHWND__@@@Z
 *     ??1?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1GetBackgroundHostForType@ThemeCoordinatorProvider@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?copy_ref@?$com_ptr@USharedDesktopBackgroundVisualHost@@@winrt@@AEAAXPEAUSharedDesktopBackgroundVisualHost@@@Z
 *     ?CreateNew@GetBackgroundHostForType@ThemeCoordinatorProvider@@QEAAXXZ
 *     ?EnsureInitializedAsync@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     ?GetPrimaryMonitorSize@@YA?AUSize@Foundation@Windows@winrt@@XZ
 *     ?Size@SharedDesktopBackgroundVisualHost@@QEAAXAEBU0Foundation@Windows@winrt@@@Z
 *     ?StartActivity@GetBackgroundHostForType@ThemeCoordinatorProvider@@QEAAXI@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::GetBackgroundHostForType(
        __int64 a1,
        int a2,
        char a3)
{
  RTL_SRWLOCK *v6; // rbx
  _QWORD *v7; // r10
  int v8; // r11d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r8
  char v26[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v29; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v30[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  RTL_SRWLOCK *v32; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v33[42]; // [rsp+60h] [rbp-A0h] BYREF

  v27 = a2;
  v28 = 0xFFFFFFFFLL;
  v6 = 0LL;
  v29 = 0LL;
  wil::ActivityBase<ThemeCoordinatorProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeCoordinatorProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"GetBackgroundHostForType");
  v33[0] = (volatile signed __int32 *)&ThemeCoordinatorProvider::GetBackgroundHostForType::`vftable';
  ThemeCoordinatorProvider::GetBackgroundHostForType::StartActivity(
    (ThemeCoordinatorProvider::GetBackgroundHostForType *)v33,
    a2);
  wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 208));
  if ( !v27
    || (std::_Tree<std::_Tmap_traits<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier,unsigned __int64,std::less<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>,std::allocator<std::pair<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier const,unsigned __int64>>,0>>::_Find_lower_bound<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier>(
          (__int64 *)(a1 + 224),
          v30,
          &v27),
        *(_BYTE *)(v31 + 25))
    || v8 < *(_DWORD *)(v31 + 32)
    || v31 == *v7 )
  {
    v9 = v28;
  }
  else
  {
    v9 = *(_QWORD *)(v31 + 40);
    v28 = v9;
  }
  if ( v9 == 0xFFFFFFFFLL )
  {
    v26[0] = 0;
    ThemeCoordinatorProvider::GetBackgroundHostForType::CacheHit<bool>((__int64)v33, v26);
    if ( a3 )
    {
      ThemeCoordinatorProvider::GetBackgroundHostForType::CreateNew((ThemeCoordinatorProvider::GetBackgroundHostForType *)v33);
      v28 = *(unsigned int *)(a1 + 216);
      *(_DWORD *)(a1 + 216) = v28 + 1;
      v6 = (RTL_SRWLOCK *)operator new(360LL);
      v30[0] = &v6->Ptr;
      SharedDesktopBackgroundVisualHost::SharedDesktopBackgroundVisualHost((SharedDesktopBackgroundVisualHost *)v6, v10);
      v6->Ptr = &SharedDesktopBackgroundVisualHost::`vftable';
      v30[0] = 0LL;
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
        v30,
        v11,
        v12);
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
        (_QWORD **)&v29,
        v13,
        v14);
      v30[0] = 0LL;
      v29 = v6;
      winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
        v30,
        v15,
        v16);
      if ( v27 )
      {
        v17 = v28;
        *(_QWORD *)(*(_QWORD *)std::map<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier,unsigned __int64>::_Try_emplace<enum winrt::Windows::Internal::UI::Themes::BackgroundIdentifier const &,>(
                                 (__int64 *)(a1 + 224),
                                 (__int64)v30,
                                 &v27)
                  + 40LL) = v17;
      }
      v18 = std::map<unsigned __int64,winrt::com_ptr<SharedDesktopBackgroundVisualHost>>::_Try_emplace<unsigned __int64 const &,>(
              (__int64 *)(a1 + 240),
              (__int64)v30,
              &v28);
      winrt::com_ptr<SharedDesktopBackgroundVisualHost>::copy_ref((__int64 *)(*(_QWORD *)v18 + 40LL), (__int64)v6, v19);
      if ( v27 == 1 )
      {
        GetPrimaryMonitorSize((__int64)v30);
        SharedDesktopBackgroundVisualHost::Size(v6, (const struct winrt::Windows::Foundation::Size *)v30);
      }
    }
  }
  else
  {
    v26[0] = 1;
    ThemeCoordinatorProvider::GetBackgroundHostForType::CacheHit<bool>((__int64)v33, v26);
    v20 = std::map<unsigned __int64,winrt::com_ptr<SharedDesktopBackgroundVisualHost>>::_Try_emplace<unsigned __int64 const &,>(
            (__int64 *)(a1 + 240),
            (__int64)v30,
            &v28);
    winrt::com_ptr<SharedDesktopBackgroundVisualHost>::copy_ref(
      (__int64 *)&v29,
      *(_QWORD *)(*(_QWORD *)v20 + 40LL),
      v21);
    v6 = v29;
  }
  v26[0] = 1;
  ThemeCoordinatorProvider::GetBackgroundHostForType::IsDefaultAeroEnabled<bool>((__int64)v33, v26);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v32);
  if ( v6 )
  {
    SharedDesktopBackgroundVisualHost::EnsureInitializedAsync((SharedDesktopBackgroundVisualHost *)v6);
  }
  v22 = v28;
  ThemeCoordinatorProvider::GetBackgroundHostForType::~GetBackgroundHostForType(v33);
  winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::~com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>(
    (_QWORD **)&v29,
    v23,
    v24);
  return v22;
}
