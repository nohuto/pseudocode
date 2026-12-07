/*
 * XREFs of ??4?$_Node_handle@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@2@U_Node_handle_map_base@2@Uhstring@winrt@@U56@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?Remove@?$map_base@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@U43@@winrt@@QEAAXAEBUhstring@2@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@XZ
 *     ?_Clear@?$_Node_handle@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@2@U_Node_handle_map_base@2@Uhstring@winrt@@U56@@std@@AEAAXXZ
 */

void **__fastcall std::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>::operator=(
        void **a1,
        void **a2)
{
  void *v2; // rax
  volatile signed __int32 **v4; // rcx

  v2 = *a2;
  v4 = (volatile signed __int32 **)*a1;
  if ( v4 )
  {
    if ( !v2 || a1 == a2 )
    {
      std::_Node_handle<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,std::_Node_handle_map_base,winrt::hstring,winrt::hstring>::_Clear(a1);
      return a1;
    }
    std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>(v4 + 4);
    std::_Deallocate<16>(*a1, (struct std::nothrow_t *)0x30);
    v2 = *a2;
    *a2 = 0LL;
    goto LABEL_4;
  }
  if ( v2 )
  {
    *a2 = 0LL;
LABEL_4:
    *a1 = v2;
  }
  return a1;
}
