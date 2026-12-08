/*
 * XREFs of ??$create_and_initialize@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUProcessTracker@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callers:
 *     ??$make_factory@UProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callees:
 *     ??0ProcessTracker@factory_implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_OWORD *winrt::impl::create_and_initialize<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker,>()
{
  _OWORD *v1; // [rsp+30h] [rbp+8h]

  v1 = operator new(40LL);
  *v1 = 0LL;
  v1[1] = 0LL;
  *((_QWORD *)v1 + 4) = 0LL;
  winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker::ProcessTracker((winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker *)v1);
  *(_QWORD *)v1 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::factory_implementation::ProcessTracker>::`vftable';
  return v1;
}
