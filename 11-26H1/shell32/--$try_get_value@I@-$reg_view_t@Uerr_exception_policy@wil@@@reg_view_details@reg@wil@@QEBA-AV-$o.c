/*
 * XREFs of ??$try_get_value@I@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBA?AV?$optional@I@std@@PEBG0K@Z @ 0x1802935E4
 * Callers:
 *     ?ShouldShowDesktopDebugInformation@@YA_NXZ @ 0x1801FB5C0 (-ShouldShowDesktopDebugInformation@@YA_NXZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x18021ECD0 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180203C04 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z @ 0x1802936C0 (-get_value_flags_from_value_type@reg_view_details@reg@wil@@YAKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::try_get_value<unsigned int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        unsigned int a5)
{
  DWORD value_flags_from_value_type; // eax
  HKEY *v8; // r10
  LPCWSTR v9; // r11
  LSTATUS ValueW; // eax
  unsigned __int64 v11; // r9
  int pdwType; // [rsp+20h] [rbp-48h]
  int pvData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pvData = 0;
  pcbData = 4;
  value_flags_from_value_type = wil::reg::reg_view_details::get_value_flags_from_value_type(
                                  (wil::reg::reg_view_details *)a5,
                                  a2);
  ValueW = RegGetValueW(*v8, v9, a4, value_flags_from_value_type, 0LL, &pvData, &pcbData);
  v11 = (unsigned int)ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v11 & 0x80000000) != 0LL )
  {
    if ( (unsigned int)(v11 + 2147024894) > 1 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1CA7,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)v11,
        pdwType);
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    *(_DWORD *)a2 = pvData;
    *(_BYTE *)(a2 + 4) = 1;
  }
  return a2;
}
