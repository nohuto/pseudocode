/*
 * XREFs of ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1802354C8
 * Callers:
 *     ??$?RU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@_lambda_74a77eb88c5e117184bbeb7a4649bcc7_@@QEBA?A_PAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@Z @ 0x1802FAFC4 (--$-RU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@@_lambda_74a7.c)
 *     ShareJsonResourceHelpers::GetBestEffortCategorizer_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________ @ 0x1802FB7D0 (ShareJsonResourceHelpers--GetBestEffortCategorizer_std--vector_std--basic_string_unsigned_short_.c)
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x180305970 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::operator std::basic_string_view<unsigned short>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rax

  if ( a1[3] <= 7uLL )
    v2 = a1;
  else
    v2 = (_QWORD *)*a1;
  *a2 = v2;
  a2[1] = a1[2];
  return a2;
}
