/*
 * XREFs of Ipv4pConfigureIscsiInterface @ 0x140112EC8
 * Callers:
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 * Callees:
 *     EdpAuditFree @ 0x140113590 (EdpAuditFree.c)
 *     NetioAllocateAndGetIbftTable @ 0x1401135B4 (NetioAllocateAndGetIbftTable.c)
 *     Ipv4pConfigureIscsiAddress @ 0x1401A4880 (Ipv4pConfigureIscsiAddress.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1401A48D4 (Ipv4pConfigureIscsiRoutes.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  unsigned int v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v5 = 0;
  memmove(v7, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  if ( (int)NetioAllocateAndGetIbftTable(
              (unsigned int)v7,
              *(unsigned __int8 *)(v1 + 2),
              (unsigned int)&v6,
              (unsigned int)&v5,
              2) >= 0 )
  {
    v3 = Ipv4pConfigureIscsiAddress(a1, v6);
    if ( v3 >= 0 )
      v3 = Ipv4pConfigureIscsiRoutes(a1, v6, v5);
  }
  else
  {
    v3 = 0;
  }
  EdpAuditFree(v6);
  return (unsigned int)v3;
}
