/*
 * XREFs of ?enumerate_current_index@?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 * Callers:
 *     ??0?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAA@PEAUHKEY__@@@Z
 *     ??Y?$iterator_t@V?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@@reg@wil@@QEAAAEAV012@_K@Z
 * Callees:
 *     ??$address_of_name@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg_iterator_details@reg@wil@@YAPEAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$resize_name_cch@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg_iterator_details@reg@wil@@YA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K1@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?clear_name@reg_iterator_details@reg@wil@@YAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?trim_buffer@reg_value_type_info@reg_view_details@reg@wil@@YA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

__int64 __fastcall wil::reg::key_iterator_data<std::wstring>::enumerate_current_index(
        wchar_t *S,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  DWORD v5; // eax
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  WCHAR *v8; // rax
  unsigned __int32 v9; // eax
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD cchName; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)S + 10) == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1524LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
      a4);
  }
  v5 = 32;
  if ( *((_DWORD *)S + 12) )
  {
    v5 = *((_DWORD *)S + 12);
  }
  while ( 1 )
  {
    v6 = *((_QWORD *)S + 6);
    cchName = v5;
    v7 = wil::reg::reg_iterator_details::resize_name_cch<std::wstring>(S, v6, v5);
    *((_QWORD *)S + 6) = v7;
    if ( !v7 )
    {
      break;
    }
    if ( cchName )
    {
      v8 = (WCHAR *)wil::reg::reg_iterator_details::address_of_name<std::wstring>(S);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = RegEnumKeyExW(*((HKEY *)S + 4), *((_DWORD *)S + 10), v8, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( !v9 )
    {
      ++cchName;
      v11 = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes((char *)S, 2 * cchName);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1555LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
          (const char *)(unsigned int)v11);
        return v12;
      }
      *((_QWORD *)S + 6) = cchName;
      *((_QWORD *)S + 6) = wil::reg::reg_view_details::reg_value_type_info::trim_buffer((char *)S);
      return 0LL;
    }
    if ( v9 == 259 )
    {
      wil::reg::reg_iterator_details::clear_name(S);
      *((_DWORD *)S + 10) = -1;
      return 0LL;
    }
    if ( v9 != 234 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               1588LL,
               (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
               (const char *)v9);
    }
    if ( cchName >= 0x7F )
    {
      if ( cchName >= 0x100 )
      {
        return 0LL;
      }
      v5 = 256;
    }
    else
    {
      v5 = 127;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1533LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\registry_helpers.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
