/*
 * XREFs of NtfsDereferenceMftView @ 0x1402008D0
 * Callers:
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     NtfsCreateRootFcb @ 0x1401FF8CC (NtfsCreateRootFcb.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1400207D0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x140021020 (NtfsMftViewAddToDelayedUnmap.c)
 */

void __fastcall NtfsDereferenceMftView(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  __int16 *v8; // rdx
  __int16 v9; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = 0;
  LODWORD(v14) = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7400));
  NtfsGetArrayAndCounterIdx((_DWORD *)(a1 + 7400), a2, &v13, &v14);
  if ( v13 != -1
    && (_DWORD)v14 != -1
    && (v6 = *(_QWORD *)(a1 + 7480) + 16LL * v13, (v7 = *(_QWORD *)(v6 + 8)) != 0)
    && (v8 = (__int16 *)(v7 + 2LL * (unsigned int)v14), (v9 = *v8) != 0)
    && (*v8 = v9 - 1, v9 == 1) )
  {
    if ( a3 )
    {
      --*(_WORD *)v6;
      NtfsMftViewAddToDelayedUnmap(a1, a2);
    }
    else
    {
      v14 = (unsigned __int64)(unsigned int)*a2 << *(_BYTE *)(a1 + 492);
      if ( (*(_WORD *)v6)-- == 1 )
      {
        ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v6 + 8));
        *(_QWORD *)(v6 + 8) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(a1 + 7400));
      v11 = *(_QWORD *)(a1 + 48);
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 280);
        if ( v12 )
          CcUnmapFileOffsetFromSystemCache(v12, &v14, 0x40000LL, 0LL);
      }
    }
  }
  else
  {
    ExReleaseFastMutex((PFAST_MUTEX)(a1 + 7400));
  }
}
