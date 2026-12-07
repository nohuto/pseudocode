/*
 * XREFs of ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     NdisFreeRefCount
 *     NdisNblTrackerDeregisterComponent
 */

void __fastcall ndisFreeOpenBlock(PVOID P)
{
  void *v2; // rcx
  void *v3; // rcx
  ULONG_PTR v4; // rcx
  void *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)P + 87);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *((_QWORD *)P + 87) = 0LL;
  }
  v3 = (void *)*((_QWORD *)P + 88);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *((_QWORD *)P + 88) = 0LL;
  }
  NdisNblTrackerDeregisterComponent(*((_QWORD *)P + 73));
  NdisFreeRefCount(*((struct NDIS_REFCOUNT_HANDLE__ **)P + 74));
  v4 = *((_QWORD *)P + 90);
  *((_QWORD *)P + 74) = 0LL;
  ndisFreePerProcessorSlot(v4, 0x6F6D444EuLL);
  v5 = (void *)*((_QWORD *)P + 60);
  *((_QWORD *)P + 90) = 0LL;
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *((_QWORD *)P + 60) = 0LL;
  }
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline() )
  {
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      &v6,
      *((_QWORD *)P + 128));
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(&v6, 0LL);
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(&v6, 0LL);
  }
  ExFreePoolWithTag(P, 0);
}
