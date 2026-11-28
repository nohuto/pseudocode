/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1401893E0
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x14012D838 (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_140236829 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_PREFIX_SHARING_CHANGED,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      **(_DWORD **)a1,
      *(_DWORD *)(a1 + 8),
      *(_BYTE *)(a1 + 396) & 1);
  if ( (*(_BYTE *)(a1 + 396) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
