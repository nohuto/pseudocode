/*
 * XREFs of WPP_RECORDER_SF__guid_
 * Callers:
 *     ?FindModuleByGuidLocked@KLoader@@AEAAPEAUKModule@@AEBU_GUID@@@Z
 *     ?KLoaderReferenceModuleForCreateIrp@@YAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?ndisIfFindAvailableCompartmentId@@YAIPEBU_GUID@@@Z
 *     ?ndisIfFindAvailableCompartmentId_old@@YAIPEBU_GUID@@@Z
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     GetModuleParameters
 *     KLoaderReferenceModule
 *     NdisFRegisterFilterDriver
 *     ndisIfCreateCompartment
 *     ndisIfUpdateIfBlockFromPersistedState
 *     ndisLWMBuildConfigurationKeyPath
 *     ndisLwmIoctlIrpHandler
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid_(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        __int64 a6)
{
  unsigned __int64 v8; // rdi
  unsigned __int16 v11; // r8
  ULONG v12; // eax

  v8 = (unsigned __int64)a3 >> 16;
  v11 = a3 - 1;
  v12 = WPP_GLOBAL_Control[v8].Flags[v11 >> 5];
  if ( _bittest((const int *)&v12, v11 & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, a6, 16LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, a6, 16LL, 0LL);
}
