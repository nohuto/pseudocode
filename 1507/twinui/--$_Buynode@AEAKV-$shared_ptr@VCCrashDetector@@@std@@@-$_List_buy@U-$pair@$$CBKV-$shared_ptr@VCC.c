/*
 * XREFs of ??$_Buynode@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@1@PEAU21@0AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x1805009BC
 * Callers:
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x180500CBC (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6600 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@st.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::_Buynode<unsigned long &,std::shared_ptr<CCrashDetector>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 *a5)
{
  _QWORD *result; // rax
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      *((_DWORD *)result + 4) = *a4;
      v7 = result + 3;
      result[3] = 0LL;
      result[4] = 0LL;
      if ( result + 3 != a5 )
      {
        v8 = result[4];
        result[4] = a5[1];
        a5[1] = v8;
        v9 = *v7;
        *v7 = *a5;
        *a5 = v9;
      }
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
