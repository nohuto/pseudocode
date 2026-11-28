/*
 * XREFs of OpenPredefinedKeyForSpecialAccess @ 0x1800ADBC0
 * Callers:
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180034AB0 (RegGetKeySecurity.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x180037BD0 (MapPredefinedRegistryHandleToIndex.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall OpenPredefinedKeyForSpecialAccess(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // eax

  if ( a1 != -2147483568 && (unsigned __int64)(a1 + 0x80000000LL) > 7 && a1 != -2147483552 )
    return 1010LL;
  if ( (a2 & 0x1000000) == 0 || !a3 )
    return 87LL;
  v6 = MapPredefinedRegistryHandleToIndex(a1);
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))*(&off_1801B50B0 + 4 * v6))(0LL, a2, a3);
}
