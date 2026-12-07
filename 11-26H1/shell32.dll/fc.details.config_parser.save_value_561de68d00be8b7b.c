/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_and_set_property@_K@config_parser@details@fc@@AEAAJPEBDI_K@Z
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        __int64 a4)
{
  int v4; // ecx
  __int64 result; // rax

  v4 = fc::details::config_parser::find_and_set_property<unsigned __int64>(this, a2, a3, a4);
  result = 0LL;
  if ( v4 < 0 )
  {
    return (unsigned int)v4;
  }
  return result;
}
