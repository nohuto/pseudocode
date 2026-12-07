/*
 * XREFs of IpGetSessionInformationPend
 * Callers:
 *     IPSecPendOrCopyPacket
 * Callees:
 *     IppStrongPendPacket
 */

__int64 __fastcall IpGetSessionInformationPend(__int64 *a1)
{
  _OWORD *v2; // rax

  v2 = IppStrongPendPacket(*a1);
  if ( !v2 )
  {
    return 3221225626LL;
  }
  *a1 = (__int64)v2;
  return 0LL;
}
