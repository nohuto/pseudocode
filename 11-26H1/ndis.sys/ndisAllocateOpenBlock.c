/*
 * XREFs of ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     NdisAllocateRefCount
 *     NdisNblTrackerRegisterComponent
 */

struct _NDIS_OPEN_BLOCK *__fastcall ndisAllocateOpenBlock(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        char a3)
{
  struct PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rsi
  int v8; // edi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax

  PerProcessorSlot = ndisAllocatePerProcessorSlot(1869431886);
  if ( !PerProcessorSlot )
  {
    return 0LL;
  }
  v8 = (a1->Flags & 0x20000) != 0 ? 1176 : 1032;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (a1->Flags & 0x20000) != 0 ? 1176LL : 1032LL, 'omDN');
  v10 = Pool2;
  if ( !Pool2 )
  {
    ndisFreePerProcessorSlot((ULONG_PTR)PerProcessorSlot, 0x6F6D444EuLL);
    return 0LL;
  }
  Pool2[90] = PerProcessorSlot;
  if ( a3 )
  {
    *(_WORD *)Pool2 = 274;
    *((_WORD *)Pool2 + 1) = v8;
  }
  v11 = Pool2 + 92;
  v11[1] = v11;
  *v11 = v11;
  v10[96] = v10 + 95;
  v10[95] = v10 + 95;
  v10[102] = v10 + 101;
  v10[101] = v10 + 101;
  v10[105] = v10 + 104;
  v10[104] = v10 + 104;
  KeInitializeSpinLock(v10 + 75);
  v10[73] = NdisNblTrackerRegisterComponent(2, (__int64)v10, (__int64)&a2->Name);
  v10[74] = NdisAllocateRefCount(0x14u, 0);
  v10[110] = ndisCompleteUnsolicitedUnbind;
  v10[111] = v10;
  v10[108] = 0LL;
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline() )
  {
    v10[128] = 0LL;
  }
  return (struct _NDIS_OPEN_BLOCK *)v10;
}
