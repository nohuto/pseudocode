/*
 * XREFs of ?ndisCreateWakeUpPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PACKET_PATTERN@@K@Z
 * Callers:
 *     ?ndisSetAddWakeUpPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetOpenAddWakeUpPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_
 */

struct _NDIS_PACKET_PATTERN_ENTRY *__fastcall ndisCreateWakeUpPatternEntry(
        struct _NDIS_PM_PACKET_PATTERN *Src,
        unsigned int a2)
{
  unsigned __int64 v4; // rsi
  struct _NDIS_PACKET_PATTERN_ENTRY *Pool2; // rax
  struct _NDIS_PACKET_PATTERN_ENTRY *v6; // rbx
  struct _NDIS_PACKET_PATTERN_ENTRY *result; // rax

  v4 = Src->MaskSize + 24LL;
  if ( v4 <= Src->PatternOffset + Src->PatternSize )
  {
    LODWORD(v4) = Src->PatternOffset + Src->PatternSize;
  }
  Pool2 = (struct _NDIS_PACKET_PATTERN_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v4 + 296), 'kpDN');
  v6 = Pool2;
  if ( Pool2 )
  {
    memmove(&Pool2->48, Src, (unsigned int)v4);
    v6->Priority = Src->Priority;
    result = v6;
    v6->Size = v4 + 296;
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
        0x1Cu,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids);
    }
    return 0LL;
  }
  return result;
}
