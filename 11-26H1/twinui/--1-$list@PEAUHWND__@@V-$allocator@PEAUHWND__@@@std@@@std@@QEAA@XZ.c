/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x180103F18
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180103EF0 (--1-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U.c)
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0____::_1_::dtor$0 @ 0x1803C6E5B (_std--_Hash_std--_Uset_traits_HWND_____std--_Uhash_compare_HWND_____std--hash_HWND__ea_1803C6E5B.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@?$_List_node@PEAUHWND__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@1@PEAU01@@Z @ 0x1802D3BA8 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHWND__@@PEAX@std@@@std@@@-$_List_node@PEAUHWND_.c)
 */

__int64 __fastcall std::list<HWND__ *>::~list<HWND__ *>(_QWORD *a1)
{
  std::_List_node<HWND__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HWND__ *,void *>>>(a1, *a1);
  return std::_Deallocate<16>(*a1, 24LL);
}
