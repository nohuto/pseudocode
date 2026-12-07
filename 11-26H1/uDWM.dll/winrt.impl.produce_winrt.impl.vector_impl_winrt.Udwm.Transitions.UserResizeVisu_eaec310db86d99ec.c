/*
 * XREFs of ?get_Size@?$produce@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVectorView@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$detach_from@I@impl@winrt@@YA?A_P$$QEAI@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVectorView<winrt::Udwm::Transitions::UserResizeVisual>>::get_Size(
        __int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  int v3; // eax
  _DWORD *v4; // r10
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (a1 - 24) & -(__int64)(a1 != 0);
  v2 = (__int64)(*(_QWORD *)((v1 & -(__int64)(v1 != -40)) + 0x38) - *(_QWORD *)((v1 & -(__int64)(v1 != -40)) + 0x30)) >> 3;
  v6 = v2;
  v3 = winrt::impl::detach_from<unsigned int>(&v6, v2, -(v1 + 40));
  *v4 = v3;
  return 0LL;
}
