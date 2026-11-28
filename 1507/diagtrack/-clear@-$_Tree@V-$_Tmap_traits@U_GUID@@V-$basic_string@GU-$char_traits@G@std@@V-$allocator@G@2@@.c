/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x18004909C
 * Callers:
 *     ??1?$map@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18003EAD8 (--1-$map@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UlessGuid@@V-$all.c)
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003EAFC (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F200 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@@Z @ 0x180049470 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::clear(
        _QWORD *a1)
{
  __int64 *v2; // rbx
  __int64 *i; // rsi
  __int64 result; // rax

  v2 = *(__int64 **)(*a1 + 8LL);
  for ( i = v2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Erase(
      a1,
      i[2]);
    i = (__int64 *)*i;
    if ( (unsigned __int64)v2[9] >= 8 )
      operator delete((void *)v2[6]);
    v2[9] = 7LL;
    v2[8] = 0LL;
    *((_WORD *)v2 + 24) = 0;
    operator delete(v2);
  }
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0LL;
  return result;
}
