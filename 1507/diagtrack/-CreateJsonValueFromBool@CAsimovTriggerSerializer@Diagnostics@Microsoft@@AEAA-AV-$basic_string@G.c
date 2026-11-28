/*
 * XREFs of ?CreateJsonValueFromBool@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007C978
 * Callers:
 *     ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C (-CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromBool(
        __int64 a1,
        __int64 a2,
        char a3)
{
  unsigned __int64 v3; // rax
  wchar_t *v5; // rdx
  __int64 v6; // rcx

  v3 = 0LL;
  v5 = (wchar_t *)L"false";
  if ( a3 )
    v5 = (wchar_t *)L"true";
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( *v5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    v3 = v6;
  }
  std::wstring::assign((void **)a2, (char *)v5, v3);
  return a2;
}
