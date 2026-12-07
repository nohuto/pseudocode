/*
 * XREFs of RtlGUIDFromString
 * Callers:
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmSplitDevicePanelId
 *     _PnpGetGenericStorePropertyKeys
 *     BcdEnumerateObjects
 *     BiBindEfiEntryToBcdObject
 *     BiBuildIdentifierList
 *     BiConvertRegistryDataToElement
 *     BiGetObjectIdentifier
 *     BiGetObjectReferenceFromEfiEntry
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwpEnableAutoLoggerProvider
 *     EtwStartAutoLogger
 *     ExpParseSignatureName
 *     IopInitializePlugPlayServices
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceToGuid
 *     PiCreateDriverSwDeviceCallback
 *     PiDcInitUpdateProperties
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgParseInterfaceKeyName
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDmObjectUpdateCachedCmProperty
 *     PipGenerateContainerID
 *     PipGetDriverKsrGuidRegistryValue
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlObjectActionCallback
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PopProcessWakeSourceWork
 *     RtlQueryPackageClaimsEx
 *     RtlRaiseCustomSystemEventTrigger
 *     SddlpUuidFromString
 *     VhdAutoAttachVirtualDisks
 *     WdipSemLoadLocalGroupPolicy
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     ScanHexFormat
 */

NTSTATUS __stdcall RtlGUIDFromString(PCUNICODE_STRING GuidString, GUID *Guid)
{
  unsigned __int16 *p_Data2; // r8
  unsigned __int16 *p_Data3; // rax
  unsigned int Length; // edx
  wchar_t *Buffer; // rcx
  __int128 v8; // [rsp+70h] [rbp-28h] BYREF

  p_Data2 = &Guid->Data2;
  p_Data3 = &Guid->Data3;
  Length = GuidString->Length;
  Buffer = GuidString->Buffer;
  v8 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       Buffer,
                       Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       Guid,
                       p_Data2,
                       p_Data3,
                       &v8,
                       (char *)&v8 + 2,
                       (char *)&v8 + 4,
                       (char *)&v8 + 6,
                       (char *)&v8 + 8,
                       (char *)&v8 + 10,
                       (char *)&v8 + 12,
                       (char *)&v8 + 14) == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Guid->Data4[0] = v8;
  Guid->Data4[1] = BYTE2(v8);
  Guid->Data4[2] = BYTE4(v8);
  Guid->Data4[3] = BYTE6(v8);
  Guid->Data4[4] = BYTE8(v8);
  Guid->Data4[5] = BYTE10(v8);
  Guid->Data4[6] = BYTE12(v8);
  Guid->Data4[7] = BYTE14(v8);
  return 0;
}
