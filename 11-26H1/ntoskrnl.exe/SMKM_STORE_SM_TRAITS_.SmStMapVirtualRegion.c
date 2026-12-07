/*
 * XREFs of ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callees:
 *     ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     MiChargeCommit
 *     SmAcquireReleaseCharges
 *     SmKmStoreHelperCheckWaitCommand
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // ebp
  __int64 v8; // rdi
  __int64 *v9; // r14
  __int64 v10; // r12
  __int64 v11; // r13
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdx
  __int16 v14; // cx
  int v15; // r8d
  signed __int16 v16; // bx
  signed __int16 v17; // bx
  struct _KTHREAD *CurrentThread; // rax
  bool v19; // zf
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned __int64 v22; // [rsp+80h] [rbp+8h]

  v5 = 0;
  v8 = 1LL;
  v9 = (__int64 *)(*(_QWORD *)(a1 + 2648) + 8LL * a2);
  if ( (a5 & 0x40) == 0
    || (v5 = 1, StLockAcquireShared((struct _KTHREAD *)(a1 + 2472)), (*v9 & 0x7FFFFFFFFFFF0000LL) != 0) )
  {
    v10 = *v9;
    if ( (a5 & 8) == 0 )
    {
      v11 = v10 & 0x7FFFFFFFFFFF0000LL;
      if ( (a5 & 0x10) != 0 )
      {
        v8 = SMKM_STORE<SM_TRAITS>::SmStLockVirtualRegion(a1, a2, v9, v10 & 0x7FFFFFFFFFFF0000LL, a5);
        goto LABEL_15;
      }
      if ( (a5 & 4) != 0 )
      {
        _InterlockedOr16((volatile signed __int16 *)v9, 0x8000u);
      }
      else if ( (a5 & 2) == 0 )
      {
        v12 = *(unsigned int *)(a1 + 2640);
        v22 = v12;
        v13 = v12 >> 12;
        v21 = v12 >> 12;
        while ( 1 )
        {
          v14 = v10 & 0x1FFF;
          if ( (v10 & 0x1FFF) == 0x1FFF )
          {
            break;
          }
          v15 = 0;
          v16 = v10 ^ ((v10 + 1) ^ v10) & 0x1FFF;
          if ( !v14 && *v9 >= 0 )
          {
            if ( (unsigned int)MiChargeCommit(**(ULONG_PTR ***)(*(_QWORD *)(a1 + 3200) + 2208LL), v13, 1) )
            {
              v15 = 1;
            }
            else
            {
              if ( KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 2952) )
              {
                v8 = 2LL;
                break;
              }
              if ( (a5 & 0x80) != 0 && *(_DWORD *)(a1 + 3032) )
              {
                break;
              }
              ++*(_DWORD *)(a1 + 3032);
              v16 = v16 & 0xC000 | 0x2000;
              v15 = 0;
            }
            v12 = v22;
            v14 = v10 & 0x1FFF;
          }
          v17 = _InterlockedCompareExchange16((volatile signed __int16 *)v9, v16, v10);
          if ( (_WORD)v10 == v17 )
          {
            goto LABEL_14;
          }
          if ( v15 )
          {
            SmAcquireReleaseCharges(*(_QWORD *)(a1 + 3200), v12, 1, 1LL);
          }
          else if ( !v14 && *v9 >= 0 )
          {
            --*(_DWORD *)(a1 + 3032);
          }
          v13 = v21;
          LOWORD(v10) = v17;
          v12 = v22;
        }
LABEL_15:
        if ( !v5 )
        {
          return v8;
        }
        goto LABEL_16;
      }
LABEL_14:
      v8 = v11 + a3;
      goto LABEL_15;
    }
    v8 = 0LL;
    if ( (v10 & 0x4000) != 0 )
    {
      *(_WORD *)v9 = v10 & 0xBFFF;
    }
    else if ( *(__int64 **)(a1 + 3048) == v9 )
    {
      if ( SmKmStoreHelperCheckWaitCommand(a1 + 2808, 0) == STATUS_CANCELLED )
      {
        *(_QWORD *)(a1 + 3048) = 0LL;
      }
      else
      {
        v8 = 3LL;
      }
    }
    goto LABEL_15;
  }
  v8 = 0LL;
LABEL_16:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2472), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(a1 + 2472));
  }
  KeAbPostRelease(a1 + 2472);
  CurrentThread = KeGetCurrentThread();
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v8;
}
