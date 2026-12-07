/*
 * XREFs of ??1?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA@XZ
 *     _std::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0___::_Hash_std::_Uset_traits_HWND_____std::_Uhash_compare_HWND_____std::hash_HWND______std::equal_to_HWND________std::allocator_HWND______0____::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@std@@@?$_List_node@PEAUHWND__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHWND__@@PEAX@std@@@1@PEAU01@@Z
 */

void __fastcall std::list<HWND__ *>::~list<HWND__ *>(void **a1)
{
  std::_List_node<HWND__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HWND__ *,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x18);
}
