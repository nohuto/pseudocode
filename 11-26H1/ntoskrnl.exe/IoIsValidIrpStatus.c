/*
 * XREFs of IoIsValidIrpStatus
 * Callers:
 *     ViGenericIsValidIrpStatus
 * Callees:
 *     <none>
 */

LOGICAL IoIsValidIrpStatus(NTSTATUS Status)
{
  if ( (Status & 0x20000000) == 0 )
  {
    if ( (Status & 0xFFF0000u) >= 0xF00000 )
    {
      return 0;
    }
    if ( !((unsigned int)Status >> 30) )
    {
      return (unsigned __int16)Status < 0x250u;
    }
    if ( (unsigned int)Status >> 30 == 1 )
    {
      return (Status & 0xFC00) == 0;
    }
    if ( (unsigned int)Status >> 30 == 2 && (Status & 0xFFF0000) != 0x70000 && (Status & 0xFC00) != 0 )
    {
      return 0;
    }
  }
  return 1;
}
