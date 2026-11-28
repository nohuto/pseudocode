/*
 * XREFs of ??$_Buynode@U?$pair@PEBG_N@std@@@?$_List_buy@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEBG_N@1@@Z @ 0x18024A424
 * Callers:
 *     ??$insert@U?$pair@PEBG_N@std@@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEBG_N@1@@Z @ 0x18024A69C (--$insert@U-$pair@PEBG_N@std@@@-$_Hash@V-$_Hmap_traits@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@st.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@QEBG_N@std@@V?$allocator@U?$pair@QEBG_N@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBG_N@std@@PEAX@2@PEAU32@0@Z @ 0x18024AA94 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@QEBG_N@std@@V-$allocator@U-$pair@QEBG_N.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned short const * const,bool>>::_Buynode<std::pair<unsigned short const *,bool>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned short const * const,bool>>>::_Buynode0(a1);
  try
  {
    if ( result != -16 )
    {
      *(_QWORD *)(result + 16) = *(_QWORD *)a4;
      *(_BYTE *)(result + 24) = *(_BYTE *)(a4 + 8);
    }
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
