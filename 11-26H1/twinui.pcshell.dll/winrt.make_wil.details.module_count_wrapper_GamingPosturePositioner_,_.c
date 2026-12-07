/*
 * XREFs of ??$make@V?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@VGamingPosturePositioner@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@VGamingPosturePositioner@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<wil::details::module_count_wrapper<GamingPosturePositioner>,>(
        unsigned __int64 *a1)
{
  GamingPosturePositioner *v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(1000LL);
  memset_0(v4, 0, 0x3E8uLL);
  v2 = winrt::impl::heap_implements<wil::details::module_count_wrapper<GamingPosturePositioner>>::heap_implements<wil::details::module_count_wrapper<GamingPosturePositioner>>((GamingPosturePositioner *)v4);
  *a1 = ((unsigned __int64)v2 + 72) & -(__int64)(v2 != 0LL);
  return a1;
}
