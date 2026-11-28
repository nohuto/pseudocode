/*
 * XREFs of IppTraceAddressDeletedEvent @ 0x1400215B0
 * Callers:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140021270 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x14012927C (IppRemoveLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14002169C (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 */

int *__fastcall IppTraceAddressDeletedEvent(__int64 a1)
{
  int *result; // rax
  __int64 v2; // r10

  if ( (byte_140236825 & 1) != 0 )
  {
    result = &Ipv4Global;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    if ( (int *)v2 == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
        return (int *)McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&IP_ADDRESS_DELETED_V1,
                        0,
                        *(_DWORD *)(a1 + 8),
                        *(_QWORD *)(v2 + 8));
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
    {
      return (int *)McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&IP_ADDRESS_DELETED_V1,
                      0,
                      *(_DWORD *)(a1 + 8),
                      *(_QWORD *)(v2 + 8));
    }
  }
  return result;
}
