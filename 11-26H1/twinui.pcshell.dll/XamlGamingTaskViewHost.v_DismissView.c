/*
 * XREFs of ?v_DismissView@XamlGamingTaskViewHost@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 */

void __fastcall XamlGamingTaskViewHost::v_DismissView(XamlGamingTaskViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  struct IUnknown v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 1912);
  v3 = *((_QWORD *)this + 239);
  if ( v3 && tip2::details::shared_data<0,0,0>::is_running(v3 + 8) )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(v1);
  }
  __abi_winrt_ptr_assign((_QWORD *)this + 19, 0LL);
  __abi_winrt_ptr_assign((_QWORD *)this + 32, 0LL);
  v4.lpVtbl = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 30, &v4);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v4);
  *((_BYTE *)this + 1928) = 0;
}
