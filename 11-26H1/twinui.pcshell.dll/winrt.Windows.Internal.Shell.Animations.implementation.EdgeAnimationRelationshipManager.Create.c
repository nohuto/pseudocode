/*
 * XREFs of ?Create@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@SA?AU134567@AEBUShellAnimationCoordinator@34567@@Z
 * Callers:
 *     ?InitializeEdgyRelationshipManager@ShellAnimationCoordinator@implementation@Animations@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??0?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@QEAA@V?$initializer_list@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@1@@Z
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1?$_Hash@V?$_Umap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@V?$_Uhash_compare@W4ShellView@Shell@UI@WindowsUdk@winrt@@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@@std@@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@$0A@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?CreateWithShellViewCoordinatorMap@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@CA?AU134567@AEBUShellAnimationCoordinator@34567@AEBV?$unordered_map@W4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@U?$hash@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@U?$equal_to@W4ShellView@Shell@UI@WindowsUdk@winrt@@@8@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@UShellViewCoordinator@2345@@std@@@8@@std@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=25
__int64 *__fastcall winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::Create(
        __int64 *a1,
        const struct winrt::Windows::Internal::Shell::Animations::ShellAnimationCoordinator *a2)
{
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v4; // rcx
  __int64 v5; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v6; // rcx
  __int64 v7; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v8; // rcx
  __int64 v9; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v10; // rcx
  __int64 v11; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v12; // rcx
  __int64 v13; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v14; // rcx
  __int64 v15; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v16; // rcx
  __int64 v17; // rax
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *v18; // rcx
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+24h] [rbp-DCh] BYREF
  int v23; // [rsp+28h] [rbp-D8h] BYREF
  int v24; // [rsp+2Ch] [rbp-D4h] BYREF
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h]
  _BYTE v30[8]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v31[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[8]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v33[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[8]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v35[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[8]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v37[16]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v39; // [rsp+A0h] [rbp-60h]
  float v40[18]; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  int v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  int v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  int v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  __int64 v57; // [rsp+170h] [rbp+70h] BYREF

  v39 = a1;
  v29 = 0;
  v21 = 16;
  v4 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v37,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v21);
  v41 = 16;
  v5 = *(_QWORD *)v4;
  *(_QWORD *)v4 = 0LL;
  v42 = v5;
  v22 = 2;
  v6 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v36,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v22);
  v43 = 2;
  v7 = *(_QWORD *)v6;
  *(_QWORD *)v6 = 0LL;
  v44 = v7;
  v23 = 6;
  v8 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
         (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v35,
         (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v23);
  v45 = 6;
  v9 = *(_QWORD *)v8;
  *(_QWORD *)v8 = 0LL;
  v46 = v9;
  v24 = 4;
  v10 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
          (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v34,
          (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v24);
  v47 = 4;
  v11 = *(_QWORD *)v10;
  *(_QWORD *)v10 = 0LL;
  v48 = v11;
  v25 = 0;
  v12 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
          (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v33,
          (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v25);
  v49 = 0;
  v13 = *(_QWORD *)v12;
  *(_QWORD *)v12 = 0LL;
  v50 = v13;
  v26 = 30;
  v14 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
          (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v32,
          (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v26);
  v51 = 30;
  v15 = *(_QWORD *)v14;
  *(_QWORD *)v14 = 0LL;
  v52 = v15;
  v27 = 3;
  v16 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
          (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v31,
          (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v27);
  v53 = 3;
  v17 = *(_QWORD *)v16;
  *(_QWORD *)v16 = 0LL;
  v54 = v17;
  v28 = 31;
  v18 = winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
          (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v30,
          (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v28);
  v55 = 31;
  v19 = *(_QWORD *)v18;
  *(_QWORD *)v18 = 0LL;
  v56 = v19;
  v38.m128i_i64[0] = (__int64)&v41;
  v38.m128i_i64[1] = (__int64)&v57;
  std::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::unordered_map<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>(
    v40,
    &v38);
  winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::CreateWithShellViewCoordinatorMap(
    a1,
    a2,
    (__int64)v40);
  v29 = 1;
  std::_Hash<std::_Umap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,std::_Uhash_compare<enum winrt::WindowsUdk::UI::Shell::ShellView,std::hash<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::equal_to<enum winrt::WindowsUdk::UI::Shell::ShellView>>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>>,0>>::~_Hash<std::_Umap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,std::_Uhash_compare<enum winrt::WindowsUdk::UI::Shell::ShellView,std::hash<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::equal_to<enum winrt::WindowsUdk::UI::Shell::ShellView>>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>>,0>>((__int64)v40);
  `eh vector destructor iterator'(
    (char *)&v41,
    16LL,
    8LL,
    (void (__fastcall *)(char *))std::pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>::~pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v30);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v31);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v32);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v33);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v34);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v35);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v36);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v37);
  return a1;
}
