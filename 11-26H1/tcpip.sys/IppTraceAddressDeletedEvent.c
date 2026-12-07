/*
 * XREFs of IppTraceAddressDeletedEvent
 * Callers:
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppRemoveLocalAddressUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

int __fastcall IppTraceAddressDeletedEvent(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r11
  int *v3; // rax
  __int64 v4; // r10
  int v6; // [rsp+28h] [rbp-50h]

  if ( (unk_140236825 & 1) != 0 )
  {
    v2 = *(_DWORD **)a1;
    v3 = &Ipv4Global;
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
      {
        LODWORD(v3) = McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &IP_ADDRESS_DELETED_V1,
                        0LL,
                        *(_DWORD *)(a1 + 8),
                        *(const char **)(v4 + 8),
                        v6,
                        0,
                        0LL,
                        0,
                        ***(_DWORD ***)(a2 + 16),
                        0LL,
                        4,
                        *v2);
      }
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) )
    {
      LODWORD(v3) = McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &IP_ADDRESS_DELETED_V1,
                      0LL,
                      *(_DWORD *)(a1 + 8),
                      *(const char **)(v4 + 8),
                      v6,
                      0,
                      0LL,
                      *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL),
                      0,
                      **(_QWORD **)(a2 + 16),
                      6,
                      *v2);
    }
  }
  return (int)v3;
}
