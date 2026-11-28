/*
 * XREFs of ??$get_value_with_type@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Uerr_returncode_policy@wil@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@AEBAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1802FD78C
 * Callers:
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEBG0K@Z @ 0x1802A2590 (--$try_get_value@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$reg_view_t@Uer.c)
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801C3EF4 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z @ 0x1802936C0 (-get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x180299CF4 (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18030B854 (-resize_buffer_bytes@reg_value_type_info@reg_view_details@reg@wil@@YAJAEAV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::get_value_with_type<std::wstring,wil::err_returncode_policy>(
        HKEY *a1,
        __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned int a5)
{
  _QWORD *v8; // rdx
  _WORD *v9; // rdi
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 i; // rcx
  DWORD v14; // edx
  DWORD value_flags_from_value_type; // esi
  void *pvData; // rcx
  LSTATUS ValueW; // eax
  unsigned int v18; // edi
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 result; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  if ( a4[3] <= 7uLL )
  {
    v8 = a4;
    v9 = a4;
  }
  else
  {
    v8 = (_QWORD *)*a4;
    v9 = (_WORD *)*a4;
  }
  v10 = (unsigned __int64)v8 + 2 * a4[2];
  v11 = (v10 - (unsigned __int64)v9 + 1) >> 1;
  if ( (unsigned __int64)v9 > v10 )
    v11 = 0LL;
  if ( v11 )
  {
    v12 = (v10 - (_QWORD)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (unsigned __int64)v9 > v10 )
      v12 = 0LL;
    for ( i = v12 / 2; i; --i )
      *v9++ = 0;
  }
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type((wil::reg::reg_view_details *)a5);
  while ( 1 )
  {
    pcbData = v14;
    if ( a4[3] <= 7uLL )
      pvData = a4;
    else
      pvData = (void *)*a4;
    ValueW = RegGetValueW(*a1, 0LL, a3, value_flags_from_value_type, 0LL, pvData, &pcbData);
    v18 = ValueW;
    if ( ValueW > 0 )
      v18 = (unsigned __int16)ValueW | 0x80070000;
    if ( v18 == -2147024662 )
    {
      v20 = pcbData;
      goto LABEL_30;
    }
    if ( (v18 & 0x80000000) != 0 )
      return v18;
    v19 = a4[3] <= 7uLL ? a4 : (_QWORD *)*a4;
    v20 = pcbData;
    if ( v19 || !pcbData )
      break;
LABEL_30:
    result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, v20);
    if ( (int)result < 0 )
      return result;
    v14 = pcbData;
  }
  if ( 2 * *((_DWORD *)a4 + 4) + 2 == pcbData
    || (result = wil::reg::reg_view_details::reg_value_type_info::resize_buffer_bytes(a4, pcbData), (int)result >= 0) )
  {
    if ( a4[3] <= 7uLL )
      v22 = (__int64)a4;
    else
      v22 = *a4;
    v23 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v22, a4[2], 0LL, 0);
    if ( v23 != -1LL )
      std::wstring::resize(a4, v23);
    return v18;
  }
  return result;
}
