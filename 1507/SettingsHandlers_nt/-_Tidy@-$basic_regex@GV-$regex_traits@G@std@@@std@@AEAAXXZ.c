/*
 * XREFs of ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180119344
 * Callers:
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800094A4 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z @ 0x1801192A4 (-_Reset@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z.c)
 *     ?InitRegexesCallback@?A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180214180 (-InitRegexesCallback@-A0x307e4f83@WUUtil@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z @ 0x180116340 (-_Destroy_node@std@@YAXPEAV_Node_base@1@0@Z.c)
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(struct std::_Node_base **a1)
{
  struct std::_Node_base *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    if ( (*((_DWORD *)v1 + 11))-- == 1 )
      std::_Destroy_node(*a1, 0LL);
  }
  *a1 = 0LL;
}
