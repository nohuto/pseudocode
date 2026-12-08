/*
 * XREFs of ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 * Callers:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisIfUpdateCurrentMacAddressAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkId@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfUpdateL2MtuSizeAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisNsiSetInterfaceInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisIfRegisterInterfaceEx
 *     ndisIfUpdateSingleField
 *     ndisIfUpdateStringIfNeeded
 *     ndisNsiQueuedIfBlockRodChangeNotification
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 * Callees:
 *     ?ndisIsCompartmentEnumerable@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qL
 */

char ndisNsiNotifyClientInterfaceChange(struct _NDIS_IF_BLOCK *a1, int a2, __int64 a3, __int16 a4, ...)
{
  char result; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *Compartment; // rcx
  __int64 v10; // xmm1_8
  __int64 v11; // [rsp+30h] [rbp-68h]
  __int64 v12; // [rsp+40h] [rbp-58h] BYREF
  __int16 v13; // [rsp+48h] [rbp-50h]
  __int16 v14; // [rsp+4Ah] [rbp-4Eh]
  int v15; // [rsp+4Ch] [rbp-4Ch]
  _NET_LUID_LH *p_NetLuid; // [rsp+50h] [rbp-48h]
  int v17; // [rsp+58h] [rbp-40h]
  _BYTE v18[28]; // [rsp+5Ch] [rbp-3Ch] BYREF
  int v19; // [rsp+78h] [rbp-20h]
  int v20; // [rsp+7Ch] [rbp-1Ch]

  result = ndisIsCompartmentEnumerable(a1->Compartment);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x16u,
        0x20u,
        (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
        a1,
        a2);
      Compartment = a1->Compartment;
    }
    v13 = a4;
    v14 = 0;
    memset(v18, 0, sizeof(v18));
    v20 = 0;
    v12 = ndisNsiSavedClientNpi;
    p_NetLuid = &a1->NetLuid;
    v15 = a2;
    v17 = 8;
    if ( !a2 )
    {
      v10 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)&v18[4] = *(_OWORD *)a3;
      *(_QWORD *)&v18[20] = v10;
    }
    v19 = *((_DWORD *)Compartment + 4);
    result = (*(__int64 (__fastcall **)(__int64 *))(qword_140125708 + 8))(&v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = a2;
      return WPP_RECORDER_SF_qL(
               WPP_GLOBAL_Control->AutoLogContext,
               4u,
               0x16u,
               0x21u,
               (LPGUID)&WPP_1fac887ef26339fd0b855bd4d9383f6d_Traceguids,
               a1,
               v11);
    }
  }
  return result;
}
