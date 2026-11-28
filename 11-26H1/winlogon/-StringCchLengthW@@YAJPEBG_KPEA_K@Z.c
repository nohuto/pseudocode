/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x140040E94
 * Callers:
 *     ?WppStart@@YAKEK@Z @ 0x1400313E0 (-WppStart@@YAKEK@Z.c)
 *     ?GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z @ 0x14009CE58 (-GetUnMarshalledUserName@@YAKPEBGPEAHPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( !a1 )
  {
    result = 2147942487LL;
    goto LABEL_12;
  }
  v3 = a2;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( v3 )
    {
      *a3 = a2 - v3;
      return result;
    }
    *a3 = 0LL;
LABEL_13:
    *a3 = 0LL;
    return result;
  }
  if ( !v3 )
  {
LABEL_12:
    if ( !a3 )
      return result;
    goto LABEL_13;
  }
  return result;
}
