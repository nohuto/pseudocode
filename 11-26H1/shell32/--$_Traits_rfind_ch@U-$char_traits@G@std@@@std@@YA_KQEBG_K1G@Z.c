/*
 * XREFs of ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1802892D8
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801EBEDC (--$get_runtime_activation_factory_impl@$00@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUgu.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801F2E90 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180204A58 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 * Callees:
 *     __std_find_last_trivial_2 @ 0x1802AA36C (__std_find_last_trivial_2.c)
 */

__int64 __fastcall std::_Traits_rfind_ch<std::char_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4)
{
  __int64 v5; // rbx
  __int64 last_trivial_2; // rax

  if ( !a2 )
    return -1LL;
  v5 = a1 + 2 * a2;
  last_trivial_2 = _std_find_last_trivial_2(a1, v5, a4);
  if ( last_trivial_2 == v5 )
    return -1LL;
  else
    return (last_trivial_2 - a1) >> 1;
}
