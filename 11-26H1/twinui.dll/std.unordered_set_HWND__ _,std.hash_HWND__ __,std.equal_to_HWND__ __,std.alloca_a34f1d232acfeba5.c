/*
 * XREFs of ??0?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ
 * Callers:
 *     ??0CGlobalRudeWindowManager@@QEAA@XZ
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@1@AEBV?$allocator@PEAUHWND__@@@1@@Z
 *     ??0?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@QEAA@XZ
 */

__int64 __fastcall std::unordered_set<HWND__ *>::unordered_set<HWND__ *>(__int64 a1)
{
  _DWORD *v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v2 = std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>(&v4);
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
    a1,
    v2);
  return a1;
}
