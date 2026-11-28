/*
 * XREFs of WStrLen @ 0x14000B68C
 * Callers:
 *     CalculateMultiStringLength @ 0x140014068 (CalculateMultiStringLength.c)
 *     AppendInterfaceNumber @ 0x14002B704 (AppendInterfaceNumber.c)
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    while ( *a1 )
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
  }
  return result;
}
