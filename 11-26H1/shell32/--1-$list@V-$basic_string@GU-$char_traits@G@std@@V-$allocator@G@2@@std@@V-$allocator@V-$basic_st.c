/*
 * XREFs of ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1805B7894
 * Callers:
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$17 @ 0x1805CCAE8 (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$17.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801FD370 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 */

void __fastcall std::list<std::wstring>::~list<std::wstring>(_QWORD **a1)
{
  std::_List_node<std::wstring,void *>::_Free_non_head<std::allocator<std::_List_node<std::wstring,void *>>>(
    (__int64)a1,
    (_QWORD **)*a1);
  std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)0x30);
}
