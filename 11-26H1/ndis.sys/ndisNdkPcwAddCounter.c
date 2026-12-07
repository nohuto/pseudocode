/*
 * XREFs of ndisNdkPcwAddCounter
 * Callers:
 *     ?ndisNdkPcwProviderCallback@@YAJW4_PCW_CALLBACK_TYPE@@PEAT_PCW_CALLBACK_INFORMATION@@PEAX@Z
 * Callees:
 *     ??0KLockThisExclusive@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisPcwGetMiniportName@@YAPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisWildCardStringMatch@@YAEPEBU_UNICODE_STRING@@0E@Z
 *     NDIS_NDK_PCW_NUM_COUNTERS_SET_IN_MASK
 */

__int64 __fastcall ndisNdkPcwAddCounter(__int64 a1)
{
  KIRQL v2; // al
  struct _NDIS_MINIPORT_BLOCK *v3; // rbx
  KIRQL i; // di
  const struct _UNICODE_STRING *MiniportName; // rax
  char v6; // r8
  unsigned __int8 v7; // al
  int v8; // esi
  _DWORD *NDKBlock; // rdi
  int v10; // ecx
  KLockHolder v12; // [rsp+20h] [rbp-28h] BYREF

  KLockThisExclusive::KLockThisExclusive((KLockThisExclusive *)&v12, (struct KPushLockBase *)&ndisPcwMutex);
  v2 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  v3 = ndisMiniportList;
  for ( i = v2; v3; v3 = v3->NextGlobalMiniport )
  {
    if ( v3->NDKBlock && (unsigned __int8)ndisReferenceMiniport(v3, 0x5Cu) )
    {
      KeReleaseSpinLock(&ndisMiniportListLock, i);
      MiniportName = ndisPcwGetMiniportName(v3);
      if ( ndisWildCardStringMatch(*(const struct _UNICODE_STRING **)(a1 + 8), MiniportName, v6) )
      {
        v7 = NDIS_NDK_PCW_NUM_COUNTERS_SET_IN_MASK(*(_QWORD *)a1);
        v8 = v7;
        if ( v7 )
        {
          NDKBlock = v3->NDKBlock;
          v10 = NDKBlock[4];
          if ( v10 )
          {
            if ( v10 < 0x7FFFFFFF - v7 )
            {
              NDKBlock[4] = v10 + v7;
            }
          }
          else if ( (unsigned __int8)ndisReferenceMiniport(v3, 0x5Du) )
          {
            *((_QWORD *)NDKBlock + 1) = v3;
            NDKBlock[4] = v8;
            NDKBlock[5] = v3->IfBlock->ifIndex;
            *(_QWORD *)NDKBlock = NdkPcwNdkBlockList;
            NdkPcwNdkBlockList = (struct _NDIS_NDK_BLOCK *)NDKBlock;
          }
        }
      }
      i = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      ndisDereferenceMiniport(v3, 0x5Cu);
    }
  }
  KeReleaseSpinLock(&ndisMiniportListLock, i);
  KLockHolder::~KLockHolder(&v12);
  return 0LL;
}
