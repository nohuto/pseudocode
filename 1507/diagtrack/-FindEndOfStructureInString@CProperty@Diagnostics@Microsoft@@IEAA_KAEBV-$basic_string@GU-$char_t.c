/*
 * XREFs of ?FindEndOfStructureInString@CProperty@Diagnostics@Microsoft@@IEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x180050318
 * Callers:
 *     ?ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FA90 (-ParseFromJSON@CProperty@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004FFF0 (-ParseSingleStructure@CProperty@Diagnostics@Microsoft@@IEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K@Z @ 0x1800503A0 (-find_first_of@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CProperty::FindEndOfStructureInString(
        __int64 a1,
        _QWORD *a2,
        __int64 first_of)
{
  _QWORD *v4; // rax
  int v5; // esi
  unsigned __int64 v6; // r8
  _QWORD *v7; // rax

  if ( a2[3] < 8uLL )
    v4 = a2;
  else
    v4 = (_QWORD *)*a2;
  if ( *((_WORD *)v4 + first_of) == 123 )
  {
    v5 = 1;
    while ( 1 )
    {
      v6 = first_of + 1;
      if ( v6 >= a2[2] )
        break;
      first_of = std::wstring::find_first_of(a2, L"{}", v6);
      if ( first_of == -1 )
        break;
      if ( a2[3] < 8uLL )
        v7 = a2;
      else
        v7 = (_QWORD *)*a2;
      if ( *((_WORD *)v7 + first_of) == 123 )
        ++v5;
      else
        --v5;
      if ( v5 <= 0 )
        return first_of;
    }
  }
  return -1LL;
}
