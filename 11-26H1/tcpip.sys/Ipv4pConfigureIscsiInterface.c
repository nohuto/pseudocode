/*
 * XREFs of Ipv4pConfigureIscsiInterface
 * Callers:
 *     Ipv4pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     EdpAuditFree
 *     Ipv4pConfigureIscsiAddress
 *     Ipv4pConfigureIscsiRoutes
 *     memmove
 *     NetioAllocateAndGetIbftTable
 */

__int64 __fastcall Ipv4pConfigureIscsiInterface(KSPIN_LOCK *a1)
{
  KSPIN_LOCK v1; // rbx
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-58h]
  unsigned int v6; // [rsp+30h] [rbp-48h] BYREF
  void *v7; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  v1 = a1[6];
  v7 = 0LL;
  v6 = 0;
  memmove(v8, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  LOWORD(v5) = 2;
  if ( (int)NetioAllocateAndGetIbftTable((__int64)v8, *(unsigned __int8 *)(v1 + 2), &v7, &v6, v5) >= 0 )
  {
    v3 = Ipv4pConfigureIscsiAddress((__int64)a1, (__int64)v7);
    if ( v3 >= 0 )
    {
      v3 = Ipv4pConfigureIscsiRoutes(a1, (__int64)v7, v6);
    }
  }
  else
  {
    v3 = 0;
  }
  EdpAuditFree(v7);
  return (unsigned int)v3;
}
