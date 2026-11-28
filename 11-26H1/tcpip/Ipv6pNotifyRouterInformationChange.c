/*
 * XREFs of Ipv6pNotifyRouterInformationChange @ 0x14012FD74
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14001D720 (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1400CBC58 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

void __fastcall Ipv6pNotifyRouterInformationChange(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  __int64 Pool2; // rax
  __int64 v9; // r8

  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(v7 + 19528) + 53LL) )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1953386569LL);
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 16) = a1;
        *(_QWORD *)(Pool2 + 8) = Ipv6pNotifyRouterInformationChangeWorker;
        *(_DWORD *)(Pool2 + 24) = 0;
        if ( a3 )
        {
          *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a3;
          *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a3 + 16);
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
          __fastfail(0xEu);
        NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
        if ( (byte_14023682C & 1) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&IP_ROUTER_INFORMATION_CHANGE_NOTIFICATION,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(a1 + 8),
            **(_DWORD **)a1,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
            a4);
      }
      else
      {
        IppDereferenceNsiClientContext(v7);
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"IPv6 router information change workitem (IPNG)");
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v7);
    }
  }
}
