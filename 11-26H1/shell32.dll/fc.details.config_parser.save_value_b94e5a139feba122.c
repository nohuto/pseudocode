/*
 * XREFs of ?save_value@config_parser@details@fc@@UEAAJPEBDIN@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_and_set_property@N@config_parser@details@fc@@AEAAJPEBDIN@Z
 */

__int64 __fastcall fc::details::config_parser::save_value(
        fc::details::config_parser *this,
        DirectUI *a2,
        unsigned int a3,
        double a4)
{
  __int64 v4; // r9
  int v5; // ecx
  __int64 result; // rax

  v5 = fc::details::config_parser::find_and_set_property<double>(this, a2, a3, v4);
  result = 0LL;
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  return result;
}
