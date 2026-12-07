/*
 * XREFs of IppHandlePrefixSharingChanged
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 * Callees:
 *     IppDeleteSitePrefixes
 *     IppResetAutoConfiguredSettings
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall IppHandlePrefixSharingChanged(_BYTE *a1)
{
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (a1[396] & 2) != 0) && (unk_140236829 & 1) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_PREFIX_SHARING_CHANGED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      **(_DWORD **)a1,
      *((_DWORD *)a1 + 2),
      a1[396] & 1);
  }
  if ( (a1[396] & 1) != 0 )
  {
    IppResetAutoConfiguredSettings(a1, 0, 19);
  }
  else
  {
    IppDeleteSitePrefixes(*(_QWORD *)a1, (__int64)a1, 1);
  }
  if ( (a1[393] & 8) != 0 )
  {
    IppStartRouterDiscovery((__int64)a1);
  }
}
