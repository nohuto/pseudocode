/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180017F5C
 * Callers:
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001EDA0 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18001F8B8 (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::vector<std::wstring>::push_back(_QWORD *a1, void **a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  void **v6; // rdi
  __int64 v7; // rcx
  void **result; // rax
  __int64 v9; // rcx

  v4 = a1[1];
  if ( (unsigned __int64)a2 >= v4 || *a1 > (unsigned __int64)a2 )
  {
    if ( v4 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v9 = a1[1];
    result = 0LL;
    if ( v9 )
    {
      *(_QWORD *)(v9 + 24) = 7LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_WORD *)v9 = 0;
      result = std::wstring::assign((void **)v9, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v4 == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v6 = (void **)(*a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL));
    v7 = a1[1];
    result = 0LL;
    if ( v7 )
    {
      *(_QWORD *)(v7 + 24) = 7LL;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_WORD *)v7 = 0;
      result = std::wstring::assign((void **)v7, v6, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  a1[1] += 32LL;
  return result;
}
