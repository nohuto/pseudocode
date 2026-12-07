/*
 * XREFs of _lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()
 * Callers:
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z
 * Callees:
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z
 */

__int64 __fastcall lambda_df0198a75e1a31f6f9e58ec232a19f88_::operator()(__int64 a1)
{
  __int64 v1; // rbx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v5 = **(_QWORD **)a1;
    if ( **(_BYTE **)(a1 + 8) && **(_BYTE **)(a1 + 16) )
    {
      v1 = **(_QWORD **)(a1 + 32);
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[]((__int64 *)(*(_QWORD *)(a1 + 24) + 608LL), &v5) = v1;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        (__int64 *)(*(_QWORD *)(a1 + 24) + 608LL),
        &v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x208,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
  }
  return 0LL;
}
