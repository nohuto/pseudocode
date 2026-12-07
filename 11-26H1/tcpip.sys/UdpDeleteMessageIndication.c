/*
 * XREFs of UdpDeleteMessageIndication
 * Callers:
 *     UdpDeliverDatagrams
 *     UdpReceiveControlMessages
 *     UdpTlProviderReleaseIndicationListCalloutRoutine
 * Callees:
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline
 *     PplFreeToLookasideListProcessor
 *     PplpLazyInitializeLookasideList
 */

void __fastcall UdpDeleteMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID *v3; // rsi
  PVOID *v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v6; // r8
  _LOOKASIDE_LIST_EX *v7; // rdi

  do
  {
    v2 = Entry;
    v3 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
    v4 = (PVOID *)v2[4];
    if ( v4 && v4 != v3 + 19 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline();
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      PplFreeToLookasideListProcessor(UdpMessageIndicationPool, v3, *((unsigned __int16 *)v2 + 72));
    }
    else
    {
      v6 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v7 = (_LOOKASIDE_LIST_EX *)(UdpMessageIndicationPool + (v6 | 0x40));
      if ( !*(_BYTE *)(v6 + UdpMessageIndicationPool + 176) )
      {
        PplpLazyInitializeLookasideList(UdpMessageIndicationPool, (__int64)v7);
      }
      ExFreeToLookasideListEx(v7, v3);
    }
  }
  while ( Entry );
}
