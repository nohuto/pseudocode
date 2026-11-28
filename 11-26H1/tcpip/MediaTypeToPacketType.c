/*
 * XREFs of MediaTypeToPacketType @ 0x14012DC78
 * Callers:
 *     FlPktMonRegisterInterface @ 0x14012DA28 (FlPktMonRegisterInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MediaTypeToPacketType(int a1)
{
  unsigned int v1; // edx

  if ( a1 )
  {
    if ( a1 == 9 )
    {
      return 3;
    }
    else if ( a1 == 16 )
    {
      return 2;
    }
    else
    {
      v1 = 3;
      if ( a1 != 19 )
        return 0;
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
