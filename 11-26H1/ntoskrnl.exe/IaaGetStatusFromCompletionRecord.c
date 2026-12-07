/*
 * XREFs of IaaGetStatusFromCompletionRecord
 * Callers:
 *     AccelpSiovIaaOperationHandler
 *     AccelpSiovIaaQueryCompletionInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall IaaGetStatusFromCompletionRecord(_BYTE *a1)
{
  int v2; // eax

  if ( (*a1 & 0x3F) != 0 )
  {
    switch ( *a1 & 0x3F )
    {
      case 1:
        return 0;
      case 10:
        v2 = -1073741823;
        if ( a1[1] == 25 )
        {
          return (unsigned int)-1073741789;
        }
        return (unsigned int)v2;
      case 11:
        return (unsigned int)-1073741789;
      default:
        return (unsigned int)-1073741823;
    }
  }
  else
  {
    return 259;
  }
}
