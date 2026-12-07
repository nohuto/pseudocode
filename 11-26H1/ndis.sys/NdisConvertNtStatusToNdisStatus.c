/*
 * XREFs of NdisConvertNtStatusToNdisStatus
 * Callers:
 *     ?ndisIfAllocateIfIndex@@YAHKPEAK@Z
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisOidPreRcvFilterSetFilter@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisSetReceiveFilter@@YAEPEAU_NDIS_REQ_TRACKER@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@@Z
 *     ?ndisSetTaskOffloadValidate@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisXlateAddPacketPatternToWolPatternOid@@YAHPEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     NdisLWMRegisterMiniportDriver
 *     NdisLWMStartNetworkInterface
 *     NdisOpenConfiguration
 *     ndisRegisterCommonOpenTriageData
 *     ndisRegisterFilterDriverTriageData
 *     ndisRegisterFilterTriageData
 *     ndisRegisterMiniportDriverTriageData
 *     NdisRegisterPoll
 *     ndisRegisterProtocolTriageData
 *     ndisWdfOpenConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisConvertNtStatusToNdisStatus(int a1)
{
  __int64 result; // rax

  if ( a1 < 0 )
  {
    result = 3221291030LL;
    if ( a1 != -1073741789 )
    {
      return (unsigned int)a1;
    }
  }
  else
  {
    if ( a1 != 259 && a1 != 1076035585 )
    {
      return 0;
    }
    return (unsigned int)a1;
  }
  return result;
}
