/*
 * XREFs of ??1?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ @ 0x180103EE4
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$5 @ 0x1803BFE4C (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unordered_set<HWND__ *>::~unordered_set<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>,std::allocator<HWND__ *>>(
        __int64 a1)
{
  return std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(a1);
}
