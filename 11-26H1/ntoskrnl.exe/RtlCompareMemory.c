/*
 * XREFs of RtlCompareMemory
 * Callers:
 *     _CmIsRootDevice
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     AccelpSubmitWorkToCpu
 *     BiUpdateBcdObject
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpFilterAcpiDockingState
 *     CmpTransUowIsEqual
 *     CompareNamesCaseSensitive
 *     DsaSubmitWorkToCpu
 *     EtwpCalculateUpdateNotification
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpGetCrimsonStackKey
 *     EtwpTraceStackKey
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     HalpAuditSlicTables
 *     HalpGenericErrorSourceRecovery
 *     HalpHpetDiscover
 *     I_MinCryptFindIssuerCertificateByName
 *     I_MinCryptFindRootByKey
 *     I_MinCryptFindRootByName
 *     I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 *     I_MinCryptVerifyRFC3161TimeStamp
 *     IopPnPDispatch
 *     IopRegisterDeviceInterface
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     MiCompareUserSidHotPatchNodes
 *     MinCrypK_ParseRevocationList
 *     MinCrypK_VerifySignedDataKModeEx
 *     MinCryptDecodeOid
 *     MinCryptIsKeyPresent
 *     MmReportParkedProcessors
 *     ObpCompareEntryLevel2
 *     ObpLookupDirectoryEntry
 *     ObpLookupObjectName
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipGenerateContainerID
 *     PipMatchPersistentMemory
 *     PipMigratePnpState
 *     PiPnpRtlCmActionCallback
 *     PnpBusTypeGuidGetIndex
 *     PnpCompareInterruptInformation
 *     PnpIsNullGuid
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpRequestHwProfileChangeNotification
 *     PopArePowerSettingsEqual
 *     PopInitializeHeteroProcessors
 *     PopSetPowerSettingValue
 *     PopWriteBsdPoInfo
 *     PpmCompareAndApplyPolicySettings
 *     PpmHeteroReinitializeWpsProcessors
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmPerfCalculateQosClassPolicies
 *     RtlCompareString
 *     RtlCompareUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlEqualUnicodeString
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlIsValidAntiTamperAppSid
 *     RtlIsValidAntiTamperSid
 *     RtlpStdLogCapturedStackTrace
 *     SdbpMergeAreTagValuesEqual
 *     SdxiSubmitWorkToCpu
 *     SecureDump_ValidateAmeCertChain
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepCheckCapabilities
 *     SepIsAclEqual
 *     SepIsAppSuiteSid
 *     SepIsCapabilitySid
 *     SepIsPackageSid
 *     SepIsTrustLabelSid
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SLUpdateLicenseDataInternal
 *     SshpCacheDatabaseCompare
 *     sub_140A17EB8
 *     sub_140A2338C
 *     sub_140A2718C
 *     VfUtilEqualUnicodeString
 *     VhdiInitializeBootDisk
 *     ViCheckTag
 *     ViCopyBackModifiedBuffer
 *     ViDdiDispatchWmiQueryAllData
 *     VrpPreOpenOrCreate
 *     WheaGetErrPacketFromErrRecord
 *     WmipParseSysIdTable
 * Callees:
 *     <none>
 */

SIZE_T __stdcall RtlCompareMemory(const void *Source1, const void *Source2, SIZE_T Length)
{
  _BYTE *v3; // rsi
  _BYTE *v4; // rdi
  __int64 v5; // rcx
  bool v6; // zf
  SIZE_T v7; // rcx
  bool v8; // zf
  bool v9; // zf
  SIZE_T v10; // r8
  SIZE_T v11; // rcx
  bool v13; // zf
  SIZE_T v14; // rcx

  v3 = Source1;
  v4 = Source2;
  if ( (((unsigned __int8)Source1 ^ (unsigned __int8)Source2) & 7) != 0 || Length < 8 )
  {
    v13 = Length == 0;
    if ( Length )
    {
      v14 = Length;
      do
      {
        if ( !v14 )
        {
          break;
        }
        v13 = *v3++ == *v4++;
        --v14;
      }
      while ( v13 );
      if ( !v13 )
      {
        Length -= v14 + 1;
      }
    }
    return Length;
  }
  else
  {
    v5 = -(int)Source1 & 7;
    if ( (_DWORD)v5 )
    {
      Length -= (unsigned int)v5;
      v6 = Length == 0;
      do
      {
        if ( !v5 )
        {
          break;
        }
        v6 = *v3++ == *v4++;
        --v5;
      }
      while ( v6 );
      if ( !v6 )
      {
        goto LABEL_19;
      }
    }
    v7 = Length & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (Length & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    {
      Length -= v7;
      v7 >>= 3;
      v8 = v7 == 0;
      do
      {
        if ( !v7 )
        {
          break;
        }
        v8 = *(_QWORD *)v3 == *(_QWORD *)v4;
        v3 += 8;
        v4 += 8;
        --v7;
      }
      while ( v8 );
      if ( !v8 )
      {
        v3 -= 8;
        v4 -= 8;
        v7 = 8 * (v7 + 1);
      }
    }
    v9 = v7 + Length == 0;
    v10 = v7 + Length;
    if ( v10 )
    {
      v11 = v10;
      do
      {
        if ( !v11 )
        {
          break;
        }
        v9 = *v3++ == *v4++;
        --v11;
      }
      while ( v9 );
      if ( !v9 )
      {
LABEL_19:
        --v4;
      }
    }
    return v4 - (_BYTE *)Source2;
  }
}
