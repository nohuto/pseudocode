/*
 * XREFs of iswctype
 * Callers:
 *     _whiteout
 *     _winput_s
 *     iswalnum
 *     iswalpha
 *     iswdigit
 *     iswspace
 *     RtlEthernetStringToAddressW
 *     RtlIpv4StringToAddressExW
 *     RtlIpv4StringToAddressW
 *     RtlIpv6StringToAddressExW
 *     RtlIpv6StringToAddressW
 *     towlower
 *     wcstoxlX
 *     wcstoxq
 * Callees:
 *     <none>
 */

int __cdecl iswctype(wint_t C, wctype_t Type)
{
  if ( C >= 0x100u )
  {
    return 0;
  }
  else
  {
    return Type & (*pwctype)[C];
  }
}
