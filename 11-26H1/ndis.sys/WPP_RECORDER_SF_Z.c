/*
 * XREFs of WPP_RECORDER_SF_Z
 * Callers:
 *     ?DereferenceWdi@@YAXXZ
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisGetFilterAltitude@@YAJAEAVNetSetupPropertyBag@@AEAK@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceProtocolByName@@YAJPEBU_UNICODE_STRING@@PEAPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisValidate60Protocol@@YAHPEAU_NDIS_PROTOCOL_DRIVER_CHARACTERISTICS@@@Z
 *     ?ndisValidateLegacyProtocols@@YAEPEAU_NDIS50_PROTOCOL_CHARACTERISTICS@@@Z
 *     ?Open@DriverService@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@@Z
 *     ?ReferenceWdi@@YA_NXZ
 *     ndisFindRootDevice
 *     NdisFRegisterFilterDriver
 *     ndisHandleBindNotification
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 *     ndisIfUpdateStringIfNeeded
 *     NdisOpenFile
 *     NdisOpenProtocolConfiguration
 *     NdisReadConfiguration
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 *     NdisWdfReadConfiguration
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_Z(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        unsigned __int16 *a6)
{
  const wchar_t *v7; // r14
  __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  const wchar_t *v13; // rbx
  ULONG v14; // eax
  bool v15; // zf
  __int64 v17; // rax
  const wchar_t *v18; // rcx
  const wchar_t *v19; // r8

  v7 = L"NULL";
  v9 = 8LL;
  v10 = (unsigned __int64)a3 >> 16;
  v13 = a6;
  v14 = WPP_GLOBAL_Control[v10].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v14, (a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v10].Level < a2 )
  {
    goto LABEL_2;
  }
  if ( !a6 )
  {
    v17 = 8LL;
    goto LABEL_14;
  }
  v17 = *a6;
  if ( !(_WORD)v17 )
  {
LABEL_14:
    v18 = L"NULL";
    goto LABEL_15;
  }
  v18 = (const wchar_t *)*((_QWORD *)a6 + 1);
LABEL_15:
  v19 = a6;
  if ( !a6 )
  {
    v19 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, v19, 2LL, v18, v17, 0LL);
LABEL_2:
  v15 = a6 == 0LL;
  if ( a6 )
  {
    v9 = *a6;
    if ( (_WORD)v9 )
    {
      v7 = (const wchar_t *)*((_QWORD *)a6 + 1);
    }
    v15 = a6 == 0LL;
  }
  if ( v15 )
  {
    v13 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v13, 2LL, v7, v9, 0LL);
}
