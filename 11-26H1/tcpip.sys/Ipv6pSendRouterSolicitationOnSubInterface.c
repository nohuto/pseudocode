/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces
 * Callees:
 *     IppNetAllocate
 *     IppSendDirect
 *     IppTraceNeighborDiscovery
 *     IsLocalUnicastAddressOptimistic
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

void __fastcall Ipv6pSendRouterSolicitationOnSubInterface(_LIST_ENTRY *a1, void *a2, __int64 a3)
{
  __int64 Blink; // rsi
  __int64 v7; // r14
  size_t v8; // rbp
  unsigned __int16 v9; // di
  __int64 v10; // r8
  _BYTE *v11; // rcx
  const IN6_ADDR *v12; // rdx
  const IN6_ADDR *v13; // rdx
  _QWORD *v14; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+20h] BYREF

  Blink = (__int64)a1->Blink;
  v15 = 0LL;
  v14 = 0LL;
  v7 = *(_QWORD *)(Blink + 48);
  v8 = *(unsigned __int8 *)(v7 + 2);
  if ( (*(_DWORD *)(v7 + 28) & 0x210) != 0x10 || !(_BYTE)v8 || !a3 || (v9 = v8 + 2, IsLocalUnicastAddressOptimistic(a3)) )
  {
    v9 = 0;
  }
  if ( (int)IppNetAllocate(
              &v15,
              (PVOID *)&v14,
              (unsigned int)*(unsigned __int16 *)(Blink + 130) + 40,
              (unsigned int)v9 + 8) < 0 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 router solicitation packet (IPNG)");
    }
    if ( a3 )
    {
      v13 = **(const IN6_ADDR ***)(a3 + 16);
    }
    else
    {
      v13 = &in6addr_any;
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      133,
      0,
      35,
      154,
      **(_DWORD **)Blink,
      (__int64)v13,
      a2,
      (_DWORD *)Blink,
      0LL,
      0,
      -536854055);
  }
  else
  {
    v11 = v14;
    *v14 = 133LL;
    if ( v9 )
    {
      v11[9] = v9 >> 3;
      v11[8] = 1;
      memmove(v11 + 10, (const void *)(v7 + 304), v8);
    }
    if ( (unk_140236828 & 0x10) != 0 )
    {
      if ( a3 )
      {
        v12 = **(const IN6_ADDR ***)(a3 + 16);
      }
      else
      {
        v12 = &in6addr_any;
      }
      IppTraceNeighborDiscovery(Blink, v12, a2, 15);
    }
    IppSendDirect(Blink, a1, 0LL, a3, a2, 58, 0LL);
    ++dword_1402296D8;
    ++dword_1402298F4;
  }
}
