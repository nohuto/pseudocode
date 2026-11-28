/*
 * XREFs of ConvertLengthToIpv4Mask @ 0x1401334C8
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1401A32C8 (Ipv4pHandleAddressMaskRequest.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertLengthToIpv4Mask(ULONG MaskLength, PULONG Mask)
{
  if ( MaskLength >= 0x21 )
  {
    *Mask = -1;
    return -1073741811;
  }
  else
  {
    *Mask = Ipv4Mask[MaskLength];
    return 0;
  }
}
