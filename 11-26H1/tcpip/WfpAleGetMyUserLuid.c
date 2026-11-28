/*
 * XREFs of WfpAleGetMyUserLuid @ 0x140123AAC
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027DC2C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400FEFE0 (WfpInsertModifiedIdCorrelationEntry.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140123B9C (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x1401512E4 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  PKSPIN_LOCK v3; // rdi
  __int64 inserted; // rbx
  KSPIN_LOCK v5; // rcx
  KSPIN_LOCK v6; // rcx
  KSPIN_LOCK v7; // rsi
  int IsEnabledDeviceUsageNoInline; // eax

  *a2 = 0LL;
  v3 = SpinLock;
  if ( (SpinLock[6] & 1) == 0 )
    v3 = (PKSPIN_LOCK)SpinLock[62];
  if ( (v3[6] & 0x200) != 0 )
  {
    inserted = 0LL;
  }
  else
  {
    inserted = InitializeEndpointContextFromParentContext((unsigned __int16 *)v3);
    if ( inserted )
      goto LABEL_13;
  }
  v5 = v3[62];
  if ( v5 )
  {
    inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v5);
    if ( inserted )
      goto LABEL_13;
    v7 = v3[62];
  }
  else
  {
    v6 = v3[61];
    v7 = 0LL;
    if ( v6 )
    {
      inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v6);
      if ( inserted )
        goto LABEL_13;
      v7 = v3[61];
    }
  }
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline
    || (inserted = WfpInsertModifiedIdCorrelationEntry(*(_QWORD *)(v7 + 12), *(_QWORD *)(v7 + 4), *(_QWORD *)(v7 + 20))) == 0 )
  {
    *a2 = *(_QWORD *)(v7 + 20);
  }
LABEL_13:
  if ( inserted )
    WfpReportError(inserted, "WfpAleGetMyUserLuid");
  return inserted;
}
