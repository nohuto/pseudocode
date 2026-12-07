/*
 * XREFs of HvlFlushPasid
 * Callers:
 *     <none>
 * Callees:
 *     HvlpFastFlushPasidAddressList
 *     HvlpFlushPasidAddressSpace
 *     HvlpSlowFlushPasidAddressList
 */

__int64 __fastcall HvlFlushPasid(unsigned int a1, unsigned int a2, unsigned int a3, const void *a4, char a5)
{
  if ( a3 - 1 > 0x1FD )
  {
    return HvlpFlushPasidAddressSpace(a1, a2);
  }
  if ( a3 > 0xC )
  {
    return HvlpSlowFlushPasidAddressList(a1, a2, a3, a4, a5);
  }
  return HvlpFastFlushPasidAddressList(a1, a2, a3, a4, a5);
}
