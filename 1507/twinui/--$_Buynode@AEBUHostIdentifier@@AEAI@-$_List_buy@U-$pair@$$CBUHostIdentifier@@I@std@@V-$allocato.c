/*
 * XREFs of ??$_Buynode@AEBUHostIdentifier@@AEAI@?$_List_buy@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBUHostIdentifier@@I@std@@PEAX@1@PEAU21@0AEBUHostIdentifier@@AEAI@Z @ 0x180502474
 * Callers:
 *     ??$emplace@AEBUHostIdentifier@@AEAI@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEBUHostIdentifier@@AEAI@Z @ 0x18050282C (--$emplace@AEBUHostIdentifier@@AEAI@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D6664 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocat.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<HostIdentifier const,unsigned int>>::_Buynode<HostIdentifier const &,unsigned int &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _DWORD *a5)
{
  _QWORD *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<CCrashDetector>>>::_Buynode0(a1, a2, a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      result[2] = *a4;
      *((_DWORD *)result + 6) = *a5;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
