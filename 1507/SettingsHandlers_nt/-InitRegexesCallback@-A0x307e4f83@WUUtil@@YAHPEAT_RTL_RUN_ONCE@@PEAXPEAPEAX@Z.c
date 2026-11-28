/*
 * XREFs of ?InitRegexesCallback@?A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180214180
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800094A4 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x18010F728 (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180119344 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall WUUtil::`anonymous namespace'::InitRegexesCallback(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  unsigned int v3; // ebx
  __int128 *v4; // rdi
  _QWORD v6[6]; // [rsp+28h] [rbp-30h] BYREF

  v3 = 1;
  try
  {
    v4 = (__int128 *)std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
                       v6,
                       (__int64)L"[^_]*\\[([^_]+)_([^_]+?)\\][^_]*");
    if ( &WUUtil::`anonymous namespace'::titleMatchRegex != v4 )
    {
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy((struct std::_Node_base **)&WUUtil::`anonymous namespace'::titleMatchRegex);
      *(_QWORD *)&WUUtil::`anonymous namespace'::titleMatchRegex = *(_QWORD *)v4;
      *(_QWORD *)v4 = 0LL;
    }
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>((__int64)v6);
  }
  catch ( std::bad_alloc )
  {
    return 0;
  }
  return v3;
}
