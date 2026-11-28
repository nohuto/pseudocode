/*
 * XREFs of ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x180497554
 * Callers:
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180238DDC (--$_Traits_find_last_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18026903C (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180288A24 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_String_bitmap<unsigned short,0>::_Mark(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v3; // rax

  while ( a2 != a3 )
  {
    if ( *a2 >= 0x100u )
      return 0;
    v3 = *(unsigned __int8 *)a2++;
    *(_BYTE *)(a1 + v3) = 1;
  }
  return 1;
}
