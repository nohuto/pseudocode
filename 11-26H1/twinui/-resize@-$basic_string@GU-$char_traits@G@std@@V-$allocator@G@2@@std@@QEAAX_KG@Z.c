/*
 * XREFs of ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x180207D30
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801FD3E4 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18023BB10 (--$ReadStringData@VInputBuffer@bond@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18031E0F0 (--$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@P.c)
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1803239B8 (--$get_runtime_activation_factory_impl@$00@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUgu.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::resize(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax

  if ( a2 > a1[2] )
    return std::wstring::append(a1, a2 - a1[2]);
  a1[2] = a2;
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  result = 0LL;
  *((_WORD *)a1 + a2) = 0;
  return result;
}
