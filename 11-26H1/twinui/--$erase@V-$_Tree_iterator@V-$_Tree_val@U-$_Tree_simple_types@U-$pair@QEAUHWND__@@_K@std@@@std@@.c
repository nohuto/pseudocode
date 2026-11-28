/*
 * XREFs of ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@1@V21@@Z @ 0x18022ACA0
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180075568 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180231BA8 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>>,0>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  *a2 = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Erase_unchecked(
          a1,
          a3);
  return a2;
}
