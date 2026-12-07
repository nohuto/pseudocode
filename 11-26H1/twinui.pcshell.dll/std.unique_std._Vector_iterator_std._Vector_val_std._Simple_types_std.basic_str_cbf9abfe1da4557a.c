/*
 * XREFs of ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

const wchar_t **__fastcall std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::equal_to<void>>(
        const wchar_t **a1,
        const wchar_t *a2,
        const wchar_t *a3)
{
  const wchar_t *v4; // rdi
  wchar_t *v6; // rsi
  const wchar_t *v7; // r8
  const wchar_t *v8; // rcx
  const wchar_t *v9; // r8
  const wchar_t *v10; // rcx

  v4 = a2;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v6 = (wchar_t *)v4;
      v4 += 16;
      if ( v4 == a3 )
      {
        break;
      }
      v7 = v4;
      if ( *((_QWORD *)v4 + 3) > 7uLL )
      {
        v7 = *(const wchar_t **)v4;
      }
      v8 = v6;
      if ( *((_QWORD *)v6 + 3) > 7uLL )
      {
        v8 = *(const wchar_t **)v6;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *((_QWORD *)v6 + 2), v7, *((_QWORD *)v4 + 2)) )
      {
        while ( 1 )
        {
          v4 += 16;
          if ( v4 == a3 )
          {
            break;
          }
          v9 = v4;
          if ( *((_QWORD *)v4 + 3) > 7uLL )
          {
            v9 = *(const wchar_t **)v4;
          }
          v10 = v6;
          if ( *((_QWORD *)v6 + 3) > 7uLL )
          {
            v10 = *(const wchar_t **)v6;
          }
          if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v10, *((_QWORD *)v6 + 2), v9, *((_QWORD *)v4 + 2)) )
          {
            v6 += 16;
            std::wstring::operator=(v6, (__int64)v4);
          }
        }
        *a1 = v6 + 16;
        return a1;
      }
    }
  }
  *a1 = a3;
  return a1;
}
