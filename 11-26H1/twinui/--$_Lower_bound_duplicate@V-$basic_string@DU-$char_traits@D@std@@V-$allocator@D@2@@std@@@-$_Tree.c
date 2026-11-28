/*
 * XREFs of ??$_Lower_bound_duplicate@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18039F4F0
 * Callers:
 *     ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18039F144 (--$_Find_hint@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_tr.c)
 * Callees:
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 */

char __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Lower_bound_duplicate<std::string>(
        __int64 a1,
        __int64 a2,
        const void **a3)
{
  char v3; // bl
  const void *v4; // rax
  size_t v5; // rsi
  _QWORD *v6; // rdx
  size_t v7; // rdi
  size_t v8; // r8
  int v9; // eax

  v3 = 0;
  v4 = a3;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v5 = *(_QWORD *)(a2 + 48);
    v6 = (_QWORD *)(a2 + 32);
    if ( v6[3] > 0xFuLL )
      v6 = (_QWORD *)*v6;
    v7 = (size_t)a3[2];
    if ( (unsigned __int64)a3[3] > 0xF )
      v4 = *a3;
    v8 = v5;
    if ( v5 >= v7 )
      v8 = v7;
    v9 = memcmp_0(v4, v6, v8);
    if ( v9 )
    {
      if ( v9 >= 0 )
        return 1;
    }
    else if ( v7 >= v5 )
    {
      return 1;
    }
  }
  return v3;
}
