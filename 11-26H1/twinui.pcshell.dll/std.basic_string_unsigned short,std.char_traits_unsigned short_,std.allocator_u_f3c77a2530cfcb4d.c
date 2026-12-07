/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 * Callees:
 *     ??$_Traits_find_first_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 */

unsigned __int64 __fastcall std::wstring::find_first_of(const __m128i *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdx

  v4 = a1[1].m128i_u64[0];
  if ( a1[1].m128i_i64[1] > 7uLL )
  {
    a1 = (const __m128i *)a1->m128i_i64[0];
  }
  return std::_Traits_find_first_of<std::char_traits<unsigned short>>(a1, v4, a3, a4, 2uLL);
}
