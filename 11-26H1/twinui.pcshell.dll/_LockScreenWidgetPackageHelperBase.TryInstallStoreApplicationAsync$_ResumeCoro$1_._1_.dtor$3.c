/*
 * XREFs of _LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 */

void __fastcall LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync__ResumeCoro_1_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 432) + 544LL;
  *(_DWORD *)(a2 + 440) = **(_DWORD **)(a2 + 176);
  if ( (*(_DWORD *)(a2 + 440) & 1) != 0 )
  {
    *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 432) + 544LL;
    *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 432) + 544LL;
    *(_DWORD *)(a2 + 440) = **(_DWORD **)(a2 + 192);
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 440) & 0xFFFFFFFE;
    **(_DWORD **)(a2 + 184) = *(_DWORD *)(a2 + 200);
    *(_QWORD *)(a2 + 208) = *(_QWORD *)(a2 + 432) + 80LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(*(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 208));
  }
}
