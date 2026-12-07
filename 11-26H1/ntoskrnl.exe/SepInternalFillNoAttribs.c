/*
 * XREFs of SepInternalFillNoAttribs
 * Callers:
 *     SepInternalQuerySecurityAttributesTokenEx
 * Callees:
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall SepInternalFillNoAttribs(_WORD *Destination, unsigned int a2, _DWORD *a3, char a4)
{
  if ( a4 )
  {
    RtlWriteULongToUser(a3, 16);
  }
  else
  {
    *a3 = 16;
  }
  if ( a2 < 0x10 )
  {
    return 3221225507LL;
  }
  if ( a4 )
  {
    RtlSetUserMemory(Destination, 0, 0x10uLL);
    RtlWriteUShortToUser(Destination, 1);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, 0x10uLL);
    *Destination = 1;
  }
  return 0LL;
}
