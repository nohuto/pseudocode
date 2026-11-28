/*
 * XREFs of _lambda_04c86bf6fb22a6870e19559307e006a4_::operator() @ 0x1802D43CC
 * Callers:
 *     EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_04c86bf6fb22a6870e19559307e006a4___ @ 0x1802D38A0 (EnumWindowsHelpers--LambdaEnumWindowsProc__lambda_04c86bf6fb22a6870e19559307e006a4___.c)
 * Callees:
 *     ?IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18005F4A0 (-IsUsingPositioner@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@W4SHELL_POSITIONER_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1802D3E08 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___ @ 0x1802D3FE0 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_tagRECT_______lambda_7676.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall lambda_04c86bf6fb22a6870e19559307e006a4_::operator()(const RECT ***a1, __int64 a2)
{
  const RECT *v4; // rcx
  RECT *v5; // rcx
  const RECT **v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  const RECT ***v9; // [rsp+28h] [rbp-40h]
  const RECT *v10[2]; // [rsp+30h] [rbp-38h] BYREF
  RECT v11; // [rsp+40h] [rbp-28h] BYREF

  v9 = a1;
  v8 = a2;
  v11 = 0LL;
  v4 = (*a1)[100];
  try
  {
    if ( (*(unsigned int (__fastcall **)(const RECT *))(*(_QWORD *)&v4->left + 80LL))(v4)
      && (*(unsigned __int8 (__fastcall **)(const RECT *, __int64, RECT *))(*(_QWORD *)&(*a1)[100]->left + 96LL))(
           (*a1)[100],
           a2,
           &v11)
      && ((*(unsigned __int8 (__fastcall **)(const RECT *, __int64))(*(_QWORD *)&(*a1)[100]->left + 24LL))(
            (*a1)[100],
            a2)
       || CGlobalRudeWindowManager::IsUsingPositioner((__int64)*a1, a2, 4)) )
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_tagRECT_______lambda_7676f3e40f0e60ce760a3a13afe35548___(
        v10,
        *a1[1],
        a1[1][1],
        &v11);
      v5 = (RECT *)a1[1][1];
      if ( v10[0] != v5 )
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
          (float *)*a1 + 164,
          (__int64)v10,
          (unsigned __int8 *)&v8);
    }
  }
  catch ( ... )
  {
    v7 = v9[2];
    *(_DWORD *)v7 = wil::ResultFromCaughtException((wil *)v5);
    return 0;
  }
  return 1;
}
