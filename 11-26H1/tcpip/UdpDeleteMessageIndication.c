/*
 * XREFs of UdpDeleteMessageIndication @ 0x1400EF240
 * Callers:
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     UdpTlProviderReleaseIndicationListCalloutRoutine @ 0x1400EF210 (UdpTlProviderReleaseIndicationListCalloutRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     PplFreeToLookasideListProcessor @ 0x140014DC0 (PplFreeToLookasideListProcessor.c)
 *     Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline @ 0x14014F224 (Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall UdpDeleteMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID *v3; // rsi
  PVOID *v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v6; // r8
  struct _LOOKASIDE_LIST_EX *v7; // rdi

  do
  {
    v2 = Entry;
    v3 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v4 = (PVOID *)v2[4];
    if ( v4 && v4 != v3 + 19 )
      ExFreePoolWithTag(v4, 0);
    if ( (Feature_Servicing_TCPIPPPLOptimization__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_Servicing_TCPIPPPLOptimization__private_IsEnabledDeviceUsageNoInline(v4);
    if ( IsEnabledDeviceUsageNoInline )
    {
      PplFreeToLookasideListProcessor(UdpMessageIndicationPool, v3, *((unsigned __int16 *)v2 + 72));
    }
    else
    {
      v6 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v7 = (struct _LOOKASIDE_LIST_EX *)(UdpMessageIndicationPool + (v6 | 0x40));
      if ( !*(_BYTE *)(v6 + UdpMessageIndicationPool + 176) )
        PplpLazyInitializeLookasideList(UdpMessageIndicationPool, (__int64)v7);
      ExFreeToLookasideListEx(v7, v3);
    }
  }
  while ( Entry );
}
