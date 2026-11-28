/*
 * XREFs of ValidateAddressFamily @ 0x1401B9D00
 * Callers:
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 *     NetioEnumerateAddress @ 0x1401BA2E8 (NetioEnumerateAddress.c)
 *     InternalRegisterChangeNotification @ 0x1401BA8DC (InternalRegisterChangeNotification.c)
 * Callees:
 *     <none>
 */

bool __fastcall ValidateAddressFamily(__int16 a1)
{
  return a1 == 2 || a1 == 23 || a1 == 0;
}
