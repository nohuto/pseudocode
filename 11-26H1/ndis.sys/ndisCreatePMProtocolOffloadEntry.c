/*
 * XREFs of ?ndisCreatePMProtocolOffloadEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PROTOCOL_OFFLOAD@@K@Z
 * Callers:
 *     ?ndisMiniportPreAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSourcePreAddProtocolOffload@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     ?ndisGetPMProtocolOffloadSize@@YAIPEAU_NDIS_PM_PROTOCOL_OFFLOAD@@@Z
 *     memmove
 *     WPP_RECORDER_SF_
 */

struct _NDIS_PACKET_PATTERN_ENTRY *__fastcall ndisCreatePMProtocolOffloadEntry(
        struct _NDIS_PM_PROTOCOL_OFFLOAD *Src,
        unsigned int a2)
{
  unsigned int PMProtocolOffloadSize; // ebp
  struct _NDIS_PACKET_PATTERN_ENTRY *Pool2; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v6; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *result; // rax

  PMProtocolOffloadSize = ndisGetPMProtocolOffloadSize(Src);
  Pool2 = (struct _NDIS_PACKET_PATTERN_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x130uLL, 'poDN');
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(&Pool2->48, Src, PMProtocolOffloadSize);
    v6->Priority = v6->Pattern.MaskSize;
    result = v6;
    v6->Size = 304;
    v6->PortNumber = a2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x5Fu,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
    }
    return 0LL;
  }
  return result;
}
