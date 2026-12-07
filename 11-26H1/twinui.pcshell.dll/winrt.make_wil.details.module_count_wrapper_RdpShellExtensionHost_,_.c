/*
 * XREFs of ??$make@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@VRdpShellExtensionHost@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@VRdpShellExtensionHost@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
RdpShellExtensionHost **__fastcall winrt::make<wil::details::module_count_wrapper<RdpShellExtensionHost>,>(
        RdpShellExtensionHost **a1)
{
  void *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(224LL);
  memset_0(v3, 0, 0xE0uLL);
  *a1 = winrt::impl::heap_implements<wil::details::module_count_wrapper<RdpShellExtensionHost>>::heap_implements<wil::details::module_count_wrapper<RdpShellExtensionHost>>((RdpShellExtensionHost *)v3);
  return a1;
}
