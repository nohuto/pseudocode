/*
 * XREFs of IppNotifyLinkLocalAddressChange @ 0x1401252F8
 * Callers:
 *     IppLinkLocalAddressConfigurationTimeout @ 0x14001D30C (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140125248 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

int __fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // r8

  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 64LL, 1735290953LL);
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[1] = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    Pool2[3] = 0LL;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      __fastfail(0xEu);
    LODWORD(Pool2) = NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
  }
  else if ( byte_140236823 < 0 )
  {
    LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCPIP_MEMORY_FAILURES,
                       v3,
                       L"link-local address change notify workitem (IPNG)");
  }
  return (int)Pool2;
}
