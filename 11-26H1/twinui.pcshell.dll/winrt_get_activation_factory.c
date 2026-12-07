/*
 * XREFs of ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?WINRT_GetActivationFactory@@YAHPEAUHSTRING__@@PEAPEAX@Z
 * Callees:
 *     ??$make@UDesktopSnapLayoutManager@factory_implementation@SnapComponent@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?XamlExplorerHost_WASDK_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 */

_QWORD *__fastcall winrt_get_activation_factory(_QWORD *a1)
{
  _WORD *v2; // rdx
  _WORD *v3; // rax
  const unsigned __int16 *v4; // r9
  __int64 *v5; // rax
  __int64 v6; // rdi
  _QWORD *result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_WORD *)*a1;
  if ( 2LL * a1[1] == 122 )
  {
    v3 = v2 + 61;
    v4 = L"r";
    while ( v3 != v2 )
    {
      if ( *--v3 != *v4 )
      {
        goto LABEL_8;
      }
      --v4;
    }
    v5 = winrt::make<winrt::Windows::Internal::Shell::SnapComponent::factory_implementation::DesktopSnapLayoutManager,>(&v8);
    v6 = *v5;
    *v5 = 0LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    if ( v6 )
    {
      return (_QWORD *)v6;
    }
  }
LABEL_8:
  result = Windows_Internal_Shell_DesktopTaskGroups_get_activation_factory((__int64)a1);
  if ( !result )
  {
    result = XamlExplorerHost_get_activation_factory((__int64)a1);
    if ( !result )
    {
      result = (_QWORD *)XamlExplorerHost_WASDK_get_activation_factory((__int64)a1);
      if ( !result )
      {
        return GamingPosture_get_activation_factory(a1);
      }
    }
  }
  return result;
}
