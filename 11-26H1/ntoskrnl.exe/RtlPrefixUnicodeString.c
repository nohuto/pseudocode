/*
 * XREFs of RtlPrefixUnicodeString
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     AuthzBasepIsCompareRelevantAttribute
 *     CmpIsFileInSystemConfig
 *     ExWnfHiveUnloaded
 *     IoConfigureCrashDump
 *     IopBuildFullDriverPath
 *     IopQueryRegistryKeySystemPath
 *     IopValidateJunctionTarget
 *     ObCheckRefTraceProcess
 *     ObpIsUnsecureName
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateRegistryPath
 *     PiDevCfgMakeServiceBootStart
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveKeyFilePaths
 *     PiNormalizeDeviceText
 *     PiOpenDirectoryWithRoot
 *     PiPnpRtlEnumeratorFilterCallback
 *     PopDirectedDripsDiagSanitizeHardwareId
 *     PopDripsWatchdogTakeAction
 *     PopFxBuildDripsBlockingDeviceList
 *     PspQueryAndCheckCpuPartitionName
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpProcessIFEOKeyFilter
 *     SepAddAgentIdClaimToToken
 *     SepIsMinTCB
 *     SepIsSystemAppTCB
 *     SepPotentialGlobalTableAttribute
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 */

BOOLEAN __stdcall RtlPrefixUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v4; // rdx
  char v5; // r9
  unsigned __int16 *v6; // r11
  __int64 v7; // rcx
  unsigned __int16 *v8; // r11
  __int64 v9; // rsi
  unsigned __int16 *v10; // rbx
  unsigned __int16 *v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v7 = *v6;
  if ( *(_WORD *)v4 < (unsigned __int16)v7 )
  {
    return 0;
  }
  v8 = (unsigned __int16 *)*((_QWORD *)v6 + 1);
  v9 = CurrentServerSiloGlobals[150];
  v10 = *(unsigned __int16 **)(v4 + 8);
  v11 = (unsigned __int16 *)((char *)v8 + v7);
  if ( !v5 )
  {
    return memcmp(v8, *(const void **)(v4 + 8), (unsigned int)v7) == 0;
  }
  while ( v8 < v11 )
  {
    v12 = *v8;
    v13 = *v10;
    if ( (_WORD)v12 != (_WORD)v13 )
    {
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( v9 && (unsigned __int16)v12 >= 0xC0u )
          {
            LOWORD(v12) = *(_WORD *)(v9
                                   + 2
                                   * ((v12 & 0xF)
                                    + *(unsigned __int16 *)(v9
                                                          + 2LL
                                                          * (((unsigned __int8)v12 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v9 + 2 * (v12 >> 8))))))
                        + v12;
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      if ( (unsigned int)v13 >= 0x61 )
      {
        if ( (unsigned int)v13 > 0x7A )
        {
          if ( v9 )
          {
            if ( (unsigned __int16)v13 >= 0xC0u )
            {
              LOWORD(v13) = *(_WORD *)(v9
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(v9
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v9 + 2 * (v13 >> 8))))))
                          + v13;
            }
          }
        }
        else
        {
          LOWORD(v13) = v13 - 32;
        }
      }
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        return 0;
      }
    }
    ++v8;
    ++v10;
  }
  return 1;
}
