/*
 * XREFs of ??$make@V?$module_count_wrapper@VNPSMDesktopShellComponent@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@VNPSMDesktopShellComponent@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@VNPSMDesktopShellComponent@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<wil::details::module_count_wrapper<NPSMDesktopShellComponent>,>(
        unsigned __int64 *a1)
{
  NPSMDesktopShellComponent *v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(288LL);
  memset_0(v4, 0, 0x120uLL);
  v2 = winrt::impl::heap_implements<wil::details::module_count_wrapper<NPSMDesktopShellComponent>>::heap_implements<wil::details::module_count_wrapper<NPSMDesktopShellComponent>>((NPSMDesktopShellComponent *)v4);
  *a1 = ((unsigned __int64)v2 + 8) & -(__int64)(v2 != 0LL);
  return a1;
}
