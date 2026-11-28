/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18039F438
 * Callers:
 *     ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18039F144 (--$_Find_hint@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_Tmap_tr.c)
 * Callees:
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
        __int64 a1,
        _QWORD *a2,
        size_t *a3)
{
  __int64 *v5; // r9
  __int64 *v6; // rbx
  _QWORD *v7; // rcx
  const void *v8; // rdx
  size_t v9; // rbp
  size_t v10; // r8
  int v11; // eax
  int v12; // eax

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *a2 = v5;
  v6 = v5;
  a2[1] = 0LL;
  for ( a2[2] = *(_QWORD *)a1; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
  {
    *a2 = v6;
    v7 = v6 + 4;
    v8 = a3;
    v9 = a3[2];
    if ( a3[3] > 0xF )
      v8 = (const void *)*a3;
    if ( (unsigned __int64)v6[7] > 0xF )
      v7 = (_QWORD *)*v7;
    v10 = a3[2];
    if ( v9 >= v6[6] )
      v10 = v6[6];
    v11 = memcmp_0(v7, v8, v10);
    if ( v11 )
    {
      if ( v11 < 0 )
        goto LABEL_14;
    }
    else if ( v6[6] < v9 )
    {
LABEL_14:
      v6 += 2;
      v12 = 0;
      goto LABEL_11;
    }
    a2[2] = v6;
    v12 = 1;
LABEL_11:
    *((_DWORD *)a2 + 2) = v12;
  }
  return a2;
}
