/*
 * XREFs of IppNotifyLinkLocalAddressChange
 * Callers:
 *     IppDadFailed
 *     IppLinkLocalAddressConfigurationTimeout
 *     IppStopLinkLocalAddressConfiguration
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppNotifyLinkLocalAddressChange(__int64 a1)
{
  _QWORD *Pool2; // rax
  __int64 v3; // r8

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
  if ( Pool2 )
  {
    Pool2[2] = a1;
    Pool2[1] = IppHandleLinkLocalAddressChangeAtPassiveLevel;
    Pool2[3] = 0LL;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    LODWORD(Pool2) = NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, (__int64)Pool2);
  }
  else if ( unk_140236823 < 0 )
  {
    LODWORD(Pool2) = McTemplateK0z_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCPIP_MEMORY_FAILURES,
                       v3,
                       L"link-local address change notify workitem (IPNG)");
  }
  return (int)Pool2;
}
