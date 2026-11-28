/*
 * XREFs of ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1801FC798
 * Callers:
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$18 @ 0x1805CCAFE (_CRegistryVerbArray--AddCloudFilesVerbs_--_1_--dtor$18.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$19 @ 0x1805CDC99 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$19.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$1 @ 0x1805CEA72 (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$1.c)
 *     _CWallpaperWindow::CreateWallpaperVisuals_::_1_::dtor$2 @ 0x1805CEA84 (_CWallpaperWindow--CreateWallpaperVisuals_--_1_--dtor$2.c)
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$1 @ 0x1805D005F (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--ha_ea_1805D005F.c)
 *     _std::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0___::_Hash_std::_Uset_traits_HMONITOR_____std::_Uhash_compare_HMONITOR_____std::hash_HMONITOR______std::equal_to_HMONITOR________std::allocator_HMONITOR______0____::_1_::dtor$1_0 @ 0x1805D008B (_std--_Hash_std--_Uset_traits_HMONITOR_____std--_Uhash_compare_HMONITOR_____std--ha_ea_1805D008B.c)
 *     _CDesktopBrowser::PropagateMessageCrossProcSafe_::_1_::dtor$0 @ 0x1805D1C80 (_CDesktopBrowser--PropagateMessageCrossProcSafe_--_1_--dtor$0.c)
 *     _OOPContextMenuWrapper::OOPContextMenuWrapper_::_1_::dtor$7 @ 0x1805D3472 (_OOPContextMenuWrapper--OOPContextMenuWrapper_--_1_--dtor$7.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$12 @ 0x1805D4430 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$12.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0>>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
