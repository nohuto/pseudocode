/*
 * XREFs of Ipv6pConfigureIscsiInterface
 * Callers:
 *     Ipv6pAddressInterface
 * Callees:
 *     __security_check_cookie
 *     EdpAuditFree
 *     IN6_IS_ADDR_V4MAPPED
 *     IppConfigureIscsiAddress
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     memmove
 *     NetioAllocateAndGetIbftTable
 */

__int64 __fastcall Ipv6pConfigureIscsiInterface(__int64 a1)
{
  __int64 v1; // rbx
  int IbftTable; // eax
  __int64 v4; // rdi
  int v5; // ebx
  __int128 v7; // xmm0
  void *v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-29h]
  unsigned int v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  __int64 v12; // [rsp+40h] [rbp-9h] BYREF
  __int128 v13; // [rsp+48h] [rbp-1h]
  _BYTE v14[32]; // [rsp+58h] [rbp+Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v11 = 0LL;
  v10 = 0;
  memmove(v14, (const void *)(v1 + 304), *(unsigned __int8 *)(v1 + 2));
  LOWORD(v9) = 23;
  IbftTable = NetioAllocateAndGetIbftTable((__int64)v14, *(unsigned __int8 *)(v1 + 2), &v11, &v10, v9);
  v4 = v11;
  if ( IbftTable >= 0 )
  {
    v7 = *(_OWORD *)(v11 + 6);
    v12 = *(_QWORD *)(a1 + 16);
    v13 = v7;
    v5 = IppConfigureIscsiAddress((unsigned int **)a1, (__int64)&v12, v11);
    if ( v5 >= 0 )
    {
      if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 24)) )
      {
        v5 = -1073741811;
      }
      else
      {
        v5 = IppConfigureIscsiTargetAndDefaultRoutes((KSPIN_LOCK *)a1, v4, v10, v8);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  EdpAuditFree((void *)v4);
  return (unsigned int)v5;
}
