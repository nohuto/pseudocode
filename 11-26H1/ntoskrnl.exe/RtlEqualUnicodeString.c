/*
 * XREFs of RtlEqualUnicodeString
 * Callers:
 *     _CmClassFilterCallback
 *     _CmDeviceClassesSubkeyCallback
 *     _CmServiceFilterCallback
 *     _PnpCtxFindNode
 *     AdtpBuildAccessesString
 *     AdtpSubstituteDriveLetter
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSecurityAttributePresent
 *     CmGetSystemDriverList
 *     CmLoadAppKey
 *     CmpCreateHardwareProfiles
 *     CmpDoSort
 *     CmpFindHiveSubKey
 *     CmpFindMachineHiveByMountPoint
 *     CmpGetKnownHivePathNode
 *     CmSetValueKey
 *     DrvDbFindDatabaseNode
 *     DrvDbOpenObjectRegKey
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpLookupLoggerIdByName
 *     ExpFindArcName
 *     ExpPrmInitialization
 *     IopCreateSecureDeviceClassSettings
 *     IopDeviceInterfaceFilterCallback
 *     IopGetDeviceInterfaces
 *     IopIsReportedAlready
 *     IopQueryRegistryKeySystemPath
 *     KseHookQueryValueKey
 *     KsepDbCacheQueryDeviceData
 *     MiFindModuleBaseName
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     MiObtainSectionForDriver
 *     MiResolveImageReferences
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDrvDbFindNode
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbResolveSystemFilePath
 *     PiFindDevInstMatch
 *     PipAddRequestToEdge
 *     PipDeleteBindingId
 *     PipFindDeviceOverrideEntry
 *     PipLookupGroupName
 *     PiPnpRtlServiceFilterCallback
 *     PipQueryBindingResolution
 *     PiRemoveDeferredSetInterfaceState
 *     PiUEventCoalesceBroadcastEvents
 *     PnpLoadBootFilterDriver
 *     PnpMultiSzContainsString
 *     PopBatteryDeviceState
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 *     PpInitGetGroupOrderIndex
 *     PspIdentityBasedJobBreakaway
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpGetNtProductTypeFromRegistry
 *     SepAddTokenOriginClaim
 *     SepFindMatchingCachedHandlesEntry
 *     SepGetAgentIdFromOriginClaim
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepIsImageInMinTcbList
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepUserClaimsContainAgentId
 *     SepValidateReferencedCachedHandles
 *     SeSecurityAttributePresent
 *     SLQueryLicenseValueInternal
 *     sub_140C95040
 *     VfAddVerifierEntry
 *     VfCheckUserHandle
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverLoadImage
 *     VfDriverLoadSucceeded
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 *     VfInitBootDriversLoaded
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversUnloadCallback
 *     ViDriverReApplyVerifierForAll
 *     ViFilterIsDeviceExcluded
 *     ViInitSystemPhase0
 *     ViIsDriverSuspectForVerifier
 *     ViLogAndLoadXdv
 *     ViSuspectDriversLookupEntry
 *     VrpCreateNamespaceNode
 *     VrpFindDiffHiveEntryForMountPointWithLock
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpPreLoadKey
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

BOOLEAN __stdcall RtlEqualUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v4; // rdx
  char v5; // r8
  unsigned __int16 *v6; // r10
  char *v8; // rdi
  size_t v9; // rbx
  char *v10; // rsi
  __int64 v11; // rbp
  SIZE_T v12; // rax
  SIZE_T v13; // rax
  unsigned __int16 *v14; // r14
  unsigned __int16 *v15; // r11
  char *v16; // rbx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( *v6 != *(_WORD *)v4 )
  {
    return 0;
  }
  v8 = (char *)*((_QWORD *)v6 + 1);
  v9 = *v6;
  v10 = *(char **)(v4 + 8);
  if ( !v5 )
  {
    return memcmp(v8, v10, v9) == 0;
  }
  v11 = CurrentServerSiloGlobals[150];
  v12 = RtlCompareMemory(v8, v10, v9);
  if ( v12 != v9 )
  {
    v13 = v12 >> 1;
    v14 = (unsigned __int16 *)&v8[v9];
    v15 = (unsigned __int16 *)&v8[2 * v13];
    v16 = &v10[2 * v13];
    while ( v15 < v14 )
    {
      v17 = *v15;
      v18 = *(unsigned __int16 *)v16;
      if ( (_WORD)v17 != (_WORD)v18 )
      {
        if ( (unsigned int)v17 >= 0x61 )
        {
          if ( (unsigned int)v17 > 0x7A )
          {
            if ( v11 && (unsigned __int16)v17 >= 0xC0u )
            {
              LOWORD(v17) = *(_WORD *)(v11
                                     + 2
                                     * ((v17 & 0xF)
                                      + *(unsigned __int16 *)(v11
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v11 + 2 * (v17 >> 8))))))
                          + v17;
            }
          }
          else
          {
            LOWORD(v17) = v17 - 32;
          }
        }
        if ( (unsigned int)v18 >= 0x61 )
        {
          if ( (unsigned int)v18 > 0x7A )
          {
            if ( v11 )
            {
              if ( (unsigned __int16)v18 >= 0xC0u )
              {
                LOWORD(v18) = *(_WORD *)(v11
                                       + 2
                                       * ((v18 & 0xF)
                                        + *(unsigned __int16 *)(v11
                                                              + 2LL
                                                              * (((unsigned __int8)v18 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v11 + 2 * (v18 >> 8))))))
                            + v18;
              }
            }
          }
          else
          {
            LOWORD(v18) = v18 - 32;
          }
        }
        if ( (_WORD)v17 != (_WORD)v18 )
        {
          return 0;
        }
      }
      ++v15;
      v16 += 2;
    }
  }
  return 1;
}
