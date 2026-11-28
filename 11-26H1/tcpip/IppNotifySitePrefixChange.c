/*
 * XREFs of IppNotifySitePrefixChange @ 0x140099D20
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x140099990 (Ipv6pUpdateSitePrefix.c)
 *     IppAddSitePrefixEntry @ 0x140135F78 (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1401380B0 (IppRemoveSitePrefixEntry.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x1400B351C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

void __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 Pool2; // rax
  __int64 v7; // r8

  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v4 = *(volatile signed __int64 **)(a1 + 16);
    v5 = *(_QWORD *)(*v4 + 40);
    if ( (unsigned __int8)RoReferenceEx(v5 + 19536) )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v5 + 19528) + 52LL) )
      {
        Pool2 = ExAllocatePool2(64LL, 128LL, 1953386569LL);
        if ( Pool2 )
        {
          *(_DWORD *)(Pool2 + 24) = a2;
          *(_QWORD *)(Pool2 + 16) = Pool2 + 64;
          *(_QWORD *)(Pool2 + 8) = IppNotifySitePrefixChangeAtPassive;
          if ( _InterlockedIncrement64(v4 + 19) <= 1 )
            __fastfail(0xEu);
          *(_OWORD *)(Pool2 + 64) = *(_OWORD *)a1;
          *(_OWORD *)(Pool2 + 80) = *(_OWORD *)(a1 + 16);
          *(_OWORD *)(Pool2 + 96) = *(_OWORD *)(a1 + 32);
          *(_OWORD *)(Pool2 + 112) = *(_OWORD *)(a1 + 48);
          NetioInsertWorkQueue(*v4 + 80, Pool2);
        }
        else
        {
          IppDereferenceNsiClientContext(v5);
          if ( byte_140236823 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v7,
              L"site prefix change notify workitem (IPNG)");
        }
      }
      else
      {
        IppDereferenceNsiClientContext(v5);
      }
    }
  }
}
