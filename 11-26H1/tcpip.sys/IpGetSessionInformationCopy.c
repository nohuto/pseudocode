/*
 * XREFs of IpGetSessionInformationCopy
 * Callers:
 *     IPSecDeepCopyPacket
 * Callees:
 *     IppStrongCopyPacket
 */

__int64 __fastcall IpGetSessionInformationCopy(__int64 *a1)
{
  _QWORD *v2; // rax

  v2 = IppStrongCopyPacket(*a1);
  if ( !v2 )
  {
    return 3221225626LL;
  }
  *a1 = (__int64)v2;
  return 0LL;
}
