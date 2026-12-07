/*
 * XREFs of WfpAleGetMyUserLuid
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     InitializeEndpointContextFromParentContext
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpInsertModifiedIdCorrelationEntry
 *     WfpReportError
 */

__int64 __fastcall WfpAleGetMyUserLuid(PKSPIN_LOCK SpinLock, _QWORD *a2)
{
  PKSPIN_LOCK v3; // rdi
  __int64 inserted; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  KSPIN_LOCK v7; // rsi
  int IsEnabledDeviceUsageNoInline; // eax

  *a2 = 0LL;
  v3 = SpinLock;
  if ( (SpinLock[6] & 1) == 0 )
  {
    v3 = (PKSPIN_LOCK)SpinLock[62];
  }
  if ( (v3[6] & 0x200) != 0 )
  {
    inserted = 0LL;
  }
  else
  {
    inserted = InitializeEndpointContextFromParentContext(v3);
    if ( inserted )
    {
      goto LABEL_13;
    }
  }
  v5 = v3[62];
  if ( v5 )
  {
    inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v5);
    if ( inserted )
    {
      goto LABEL_13;
    }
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
      {
        goto LABEL_13;
      }
      v7 = v3[61];
    }
  }
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline
    || (inserted = WfpInsertModifiedIdCorrelationEntry(*(_QWORD *)(v7 + 12), *(_QWORD *)(v7 + 4), *(_QWORD *)(v7 + 20))) == 0 )
  {
    *a2 = *(_QWORD *)(v7 + 20);
  }
LABEL_13:
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleGetMyUserLuid");
  }
  return inserted;
}
