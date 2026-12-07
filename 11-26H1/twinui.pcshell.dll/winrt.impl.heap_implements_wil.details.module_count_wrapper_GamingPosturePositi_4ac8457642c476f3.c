/*
 * XREFs of ??_E?$heap_implements@V?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@V?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@@impl@winrt@@WGI@EAAPEAXI@Z
 * Callees:
 *     ??1?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

GamingPosturePositioner *__fastcall winrt::impl::heap_implements<wil::details::module_count_wrapper<GamingPosturePositioner>>::`vector deleting destructor'(
        GamingPosturePositioner *a1,
        char a2)
{
  wil::details::module_count_wrapper<GamingPosturePositioner>::~module_count_wrapper<GamingPosturePositioner>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x3E8);
  }
  return a1;
}
