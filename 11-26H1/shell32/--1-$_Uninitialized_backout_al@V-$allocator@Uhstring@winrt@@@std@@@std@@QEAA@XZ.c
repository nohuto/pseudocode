/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x180493264
 * Callers:
 *     _std::_Uninitialized_copy_n_winrt::hstring_const___std::allocator_winrt::hstring____::_1_::dtor$0 @ 0x1805D912E (_std--_Uninitialized_copy_n_winrt--hstring_const___std--allocator_winrt--hstring____--_1_--dtor$.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<winrt::hstring>>::~_Uninitialized_backout_al<std::allocator<winrt::hstring>>(
        void ***a1)
{
  std::_Destroy_range<std::allocator<winrt::hstring>>(*a1, a1[1]);
}
