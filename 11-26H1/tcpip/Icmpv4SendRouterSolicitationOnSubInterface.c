/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1401A3E20
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1401A3FF8 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1400FB034 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  IN_ADDR *v5; // rdi
  __int64 v6; // r8
  int v7; // r14d
  int v8; // [rsp+28h] [rbp-50h]
  _QWORD *v9; // [rsp+80h] [rbp+8h] BYREF
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v10 = 0LL;
  v9 = 0LL;
  v5 = (IN_ADDR *)&in4addr_broadcast;
  if ( (*(_BYTE *)(v2 + 393) & 0x40) == 0 )
    v5 = (IN_ADDR *)&in4addr_allroutersonlink;
  v7 = IppNetAllocate(&v10, (PVOID *)&v9, (unsigned __int16)(*(_WORD *)(v2 + 130) + 20), 8u);
  if ( v7 >= 0 )
  {
    *v9 = 10LL;
    v8 = 1;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, v5, v8, 0LL);
    ++dword_140222CD8;
    ++dword_140222D08;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"IPv4 router solicitation packet (IPNG)");
    LogIcmpSendDrop(
      *(_QWORD *)(*(_QWORD *)v2 + 40LL),
      10,
      0,
      0x23u,
      v7,
      **(_DWORD **)v2,
      **(_QWORD **)(a2 + 16),
      v5,
      (_DWORD *)v2,
      0LL,
      0,
      -536854117);
  }
}
