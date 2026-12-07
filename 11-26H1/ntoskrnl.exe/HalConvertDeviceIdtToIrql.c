/*
 * XREFs of HalConvertDeviceIdtToIrql
 * Callers:
 *     HalpQueryResources
 * Callees:
 *     <none>
 */

char __fastcall HalConvertDeviceIdtToIrql(unsigned int a1)
{
  char result; // al
  char v2; // cl

  result = 3;
  if ( a1 < 0x100 )
  {
    v2 = (unsigned __int8)a1 >> 4;
    if ( (unsigned __int8)v2 >= 3u )
    {
      result = v2;
      if ( (unsigned __int8)v2 > 0xCu )
      {
        return 12;
      }
    }
  }
  return result;
}
