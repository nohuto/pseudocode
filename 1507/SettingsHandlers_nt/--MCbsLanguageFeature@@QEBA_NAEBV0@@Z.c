/*
 * XREFs of ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180110AD4
 * Callers:
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18010CA9C (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010D584 (--$_Insertion_sort1@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18010DB70 (--$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 *     ??$_Push_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18010DFA8 (--$_Push_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA?AU?$pair@PEAVCbsLanguageFeature@@PEAV1@@0@PEAVCbsLanguageFeature@@0@Z @ 0x18010E414 (--$_Unguarded_partition@PEAVCbsLanguageFeature@@@std@@YA-AU-$pair@PEAVCbsLanguageFeature@@PEAV1@.c)
 *     ??$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@_N@1@_NAEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x18011C55C (--$_Insert_nohint@AEBVCbsLanguageFeature@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@VCbsLanguageFeatur.c)
 *     ?find@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@2@AEBVCbsLanguageFeature@@@Z @ 0x18011EB30 (-find@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U-$less@VCbsLanguageFeature@@@std@@V-$allocat.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180119D48 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall CbsLanguageFeature::operator<(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 40);
  if ( *(_DWORD *)(a1 + 40) == v2 )
    return (int)std::wstring::compare(a1 + 8, a2 + 8) < 0;
  else
    return *(_DWORD *)(a1 + 40) < v2;
}
