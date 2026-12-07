/*
 * XREFs of RtlCompareUnicodeStrings
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     AsiSortValueList
 *     CmpCheckRegistry2
 *     CmpCompareInIndex
 *     CmpDoCompareKeyName
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpLoadSystemVersionData
 *     CmpSortedValueEnumStackValueCompareFunction
 *     CmpWalkOneLevel
 *     EtwpAvlCompareKeyNames
 *     IopExecuteHardwareProfileChange
 *     KsepCacheDeviceEqual
 *     MiResolveImageReferences
 *     PiCompareDDBCacheEntries
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgResolveVariableExpression
 *     PiGetServiceNameInfo
 *     PiSwBusRelationsCompareInstancePath
 *     PnpCheckDeviceIdsChanged
 *     PnpCompareMultiSz
 *     PopConnectToPolicyDevice
 *     PopDirectedDripsUmTestDeviceCompare
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpProcessIFEOKeyFilter
 *     SeExamineGlobalSacl
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtStagingEvent
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepRmGlobalSaclFind
 *     sub_140846170
 *     WmipCheckSMBiosSysInfoString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

LONG __stdcall RtlCompareUnicodeStrings(
        PCWCH String1,
        SIZE_T String1Length,
        PCWCH String2,
        SIZE_T String2Length,
        BOOLEAN CaseInSensitive)
{
  int v5; // ebp
  int v7; // edi
  _QWORD *CurrentServerSiloGlobals; // rax
  SIZE_T v10; // r9
  SIZE_T v11; // rdx
  SIZE_T v12; // rsi
  __int64 v13; // r15
  const WCHAR *v14; // r11
  SIZE_T v15; // rax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r10

  v5 = String2Length;
  v7 = String1Length;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v12 = v11;
  if ( v11 > v10 )
  {
    v12 = v10;
  }
  v13 = CurrentServerSiloGlobals[150];
  v14 = &String1[v12];
  if ( CaseInSensitive )
  {
    while ( String1 < v14 )
    {
      v17 = *String1;
      v18 = *String2;
      if ( (_WORD)v17 != (_WORD)v18 )
      {
        if ( (unsigned int)v17 >= 0x61 )
        {
          if ( (unsigned int)v17 > 0x7A )
          {
            if ( v13 && (unsigned __int16)v17 >= 0xC0u )
            {
              LOWORD(v17) = *(_WORD *)(v13
                                     + 2
                                     * ((v17 & 0xF)
                                      + *(unsigned __int16 *)(v13
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v17 >> 8))))))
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
            if ( v13 )
            {
              if ( (unsigned __int16)v18 >= 0xC0u )
              {
                LOWORD(v18) = *(_WORD *)(v13
                                       + 2
                                       * ((v18 & 0xF)
                                        + *(unsigned __int16 *)(v13
                                                              + 2LL
                                                              * (((unsigned __int8)v18 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v18 >> 8))))))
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
          return (unsigned __int16)v17 - (unsigned __int16)v18;
        }
      }
      ++String1;
      ++String2;
    }
  }
  else
  {
    v15 = RtlCompareMemory(String1, String2, 2 * v12) >> 1;
    if ( v15 < v12 )
    {
      return String1[v15] - String2[v15];
    }
  }
  return v7 - v5;
}
