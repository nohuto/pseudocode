/*
 * XREFs of ?GetUserSidForSession@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUSessionInfo@123@@Z @ 0x1800973FC
 * Callers:
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093C00 (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180098780 (--$_Resetp@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$shared_ptr@$$CBV.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetUserSidForSession(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax

  if ( *(_DWORD *)a3 || *(_QWORD *)(a3 + 16) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    v4 = *(_QWORD *)(a3 + 24);
    v5 = *(_QWORD *)(a3 + 16);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v6 = v4;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 304);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( !v7 )
    {
      std::shared_ptr<std::wstring const>::_Resetp<std::wstring const>(a2);
      return a2;
    }
    v6 = *(_QWORD *)(v7 + 24);
    v5 = *(_QWORD *)(v7 + 16);
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, v5, v6);
  return a2;
}
