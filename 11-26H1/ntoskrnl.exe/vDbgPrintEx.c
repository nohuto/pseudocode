/*
 * XREFs of vDbgPrintEx
 * Callers:
 *     <none>
 * Callees:
 *     vDbgPrintExWithPrefixInternalHelper
 */

ULONG __stdcall vDbgPrintEx(ULONG ComponentId, ULONG Level, PCCH Format, va_list arglist)
{
  unsigned int v4; // ebx
  char v6; // cf
  ULONG result; // eax

  v4 = 128;
  v6 = 1;
  do
  {
    result = vDbgPrintExWithPrefixInternalHelper(&File, ComponentId, Level, (char *)Format, arglist, 1, v4, v6);
    if ( result != -2147483643 )
    {
      break;
    }
    if ( v4 >= 0x200 )
    {
      break;
    }
    v4 += 128;
    v6 = v4 < 0x200;
  }
  while ( v4 <= 0x200 );
  return result;
}
