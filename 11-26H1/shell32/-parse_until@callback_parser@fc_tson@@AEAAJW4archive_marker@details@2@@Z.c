/*
 * XREFs of ?parse_until@callback_parser@fc_tson@@AEAAJW4archive_marker@details@2@@Z @ 0x1802E5334
 * Callers:
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x1802E4A3C (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x1802E4A3C (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 */

int __fastcall fc_tson::callback_parser::parse_until(fc_tson::callback_parser *a1, char a2)
{
  int result; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = 0;
  while ( 1 )
  {
    result = fc_tson::callback_parser::parse(a1, (enum fc_tson::details::archive_marker *)v5, 0LL);
    if ( result < 0 )
      break;
    if ( v5[0] == a2 )
      return 0;
  }
  return result;
}
