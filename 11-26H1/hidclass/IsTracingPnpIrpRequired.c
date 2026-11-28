/*
 * XREFs of IsTracingPnpIrpRequired @ 0x180012BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IsTracingPnpIrpRequired(unsigned __int8 a1, char a2)
{
  char result; // al

  result = 0;
  if ( a1 <= 0x17u )
  {
    if ( a2 )
    {
      switch ( 0x80000000 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 8u:
        case 9u:
        case 0x13u:
        case 0x14u:
        case 0x17u:
LABEL_5:
          result = 1;
          break;
        default:
          return result;
      }
    }
    else
    {
      switch ( 0x80000000 )
      {
        case 0u:
        case 1u:
        case 2u:
        case 3u:
        case 4u:
        case 5u:
        case 6u:
        case 0x17u:
          goto LABEL_5;
        default:
          return result;
      }
    }
  }
  return result;
}
