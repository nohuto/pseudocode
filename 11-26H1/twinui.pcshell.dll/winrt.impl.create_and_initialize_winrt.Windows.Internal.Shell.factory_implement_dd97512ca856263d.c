/*
 * XREFs of ??$create_and_initialize@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUWindowsTracker@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callers:
 *     ??$make_factory@UWindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??0WindowsTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_OWORD *winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker,>()
{
  __int64 v0; // rdx
  _OWORD *v2; // [rsp+30h] [rbp+8h]

  v2 = operator new(40LL);
  *v2 = 0LL;
  v2[1] = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::WindowsTracker(
    (winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker *)v2,
    v0);
  *(_QWORD *)v2 = &winrt::Windows::Internal::Shell::factory_implementation::WindowsTracker::`vftable';
  return v2;
}
