/*
 * XREFs of HalDmaAllocateCrashDumpRegistersEx
 * Callers:
 *     DifHalDmaAllocateCrashDumpRegistersExWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateMapRegistersAtHighLevel
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpIsHvPresent
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

NTSTATUS HalDmaAllocateCrashDumpRegistersEx(
        PADAPTER_OBJECT Adapter,
        ULONG NumberOfMapRegisters,
        HAL_DMA_CRASH_DUMP_REGISTER_TYPE Type,
        PVOID *MapRegisterBase,
        PULONG MapRegistersAvailable)
{
  __int64 v5; // rdi
  KIRQL CurrentIrql; // r12
  PADAPTER_OBJECT v8; // rsi
  __int64 v9; // rax
  int v10; // edx
  signed int v11; // r8d
  _QWORD *v12; // r9
  __int64 v13; // rbx
  PULONG v14; // r15
  __int64 v15; // rsi
  unsigned int v16; // ebp
  __int64 MapRegisters; // rax
  __int64 v18; // rbp
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r13
  __int64 v23; // r9
  _QWORD *v24; // r8
  __int64 v25; // rcx
  NTSTATUS v26; // r13d
  NTSTATUS v27; // ecx
  __int64 MapRegistersAtHighLevel; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  __int64 k; // rax
  __int64 v34; // rcx
  __int64 *i; // rdx
  _QWORD *v36; // rdx
  __int64 *j; // rcx
  _QWORD *v38; // rdx
  _DMA_ADAPTER *v39; // [rsp+40h] [rbp-58h]
  __int128 v40; // [rsp+48h] [rbp-50h] BYREF
  __int64 v41; // [rsp+58h] [rbp-40h]
  NTSTATUS v42; // [rsp+A0h] [rbp+8h] BYREF
  HAL_DMA_CRASH_DUMP_REGISTER_TYPE v43; // [rsp+B0h] [rbp+18h]

  v43 = Type;
  v5 = NumberOfMapRegisters;
  LODWORD(v41) = 0;
  v40 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v8 = Adapter;
  if ( *(_DWORD *)&Adapter[1].Version != 1634550870 )
  {
    v8 = 0LL;
  }
  v39 = v8;
  v9 = HalpDmaExtractFromVerifierShadowAdapter((__int64)Adapter);
  v13 = v9;
  if ( v9 )
  {
    if ( v10 )
    {
      if ( v12 )
      {
        v14 = MapRegistersAvailable;
        if ( MapRegistersAvailable )
        {
          if ( (unsigned int)v11 <= 1 )
          {
            if ( !*(_BYTE *)(v9 + 440) && *(_BYTE *)(v9 + 445) )
            {
              *v12 = 0LL;
              *v14 = v5;
              *(_QWORD *)(v9 + 240) = 0LL;
              *(_DWORD *)(v9 + 248) = 0;
              *(_QWORD *)(v9 + 8LL * v11 + 256) = 0LL;
              *(_DWORD *)(v9 + 4LL * v11 + 272) = 0;
LABEL_45:
              v34 = v43;
              if ( *MapRegisterBase )
              {
                *((_QWORD *)*MapRegisterBase + 7) = *MapRegisterBase;
              }
              ++*(_DWORD *)(v13 + 4 * v34 + 280);
              if ( !CurrentIrql )
              {
                CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaHibernateAdaptersLock);
              }
              for ( i = (__int64 *)HalpDmaHibernateAdapters; i != &HalpDmaHibernateAdapters; i = (__int64 *)*i )
              {
                if ( i - 36 == (__int64 *)v13 )
                {
                  goto LABEL_55;
                }
              }
              v36 = (_QWORD *)qword_140FBE6C8;
              if ( *(__int64 **)qword_140FBE6C8 == &HalpDmaHibernateAdapters )
              {
                *(_QWORD *)(v13 + 296) = qword_140FBE6C8;
                *(_QWORD *)(v13 + 288) = &HalpDmaHibernateAdapters;
                *v36 = v13 + 288;
                qword_140FBE6C8 = v13 + 288;
LABEL_55:
                if ( !CurrentIrql )
                {
                  KeReleaseSpinLock(&HalpDmaHibernateAdaptersLock, 0);
                }
                if ( !v8 )
                {
                  return 0;
                }
                if ( !CurrentIrql )
                {
                  CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaShadowDumpAdaptersLock);
                }
                for ( j = (__int64 *)HalpDmaShadowDumpAdapters; j != &HalpDmaShadowDumpAdapters; j = (__int64 *)*j )
                {
                  if ( j - 4 == (__int64 *)v8 )
                  {
                    goto LABEL_66;
                  }
                }
                v38 = (_QWORD *)qword_140FBE6D8;
                if ( *(__int64 **)qword_140FBE6D8 == &HalpDmaShadowDumpAdapters )
                {
                  v8[2].DmaOperations = (_DMA_OPERATIONS *)qword_140FBE6D8;
                  *(_QWORD *)&v8[2].Version = &HalpDmaShadowDumpAdapters;
                  *v38 = v8 + 2;
                  qword_140FBE6D8 = (__int64)&v8[2];
LABEL_66:
                  if ( !CurrentIrql )
                  {
                    KeReleaseSpinLock(&HalpDmaShadowDumpAdaptersLock, 0);
                  }
                  return 0;
                }
              }
              __fastfail(3u);
            }
            v15 = v11;
            v16 = *(_DWORD *)(v9 + 4LL * v11 + 272);
            if ( (unsigned int)v5 <= v16 )
            {
              *MapRegistersAvailable = v5;
              *v12 = *(_QWORD *)(v9 + 8LL * v11 + 256);
LABEL_44:
              v8 = v39;
              goto LABEL_45;
            }
            if ( (unsigned int)v5 <= *(_DWORD *)(v9 + 232) )
            {
              if ( KeGetCurrentIrql() )
              {
                if ( v9 == -272 || *(_BYTE *)(v9 + 442) )
                {
                  if ( HalpDmaHibernateRegisterPhase != 1 )
                  {
                    v42 = v5 - v16;
                    MapRegistersAtHighLevel = HalpDmaAllocateMapRegistersAtHighLevel(v9, (ULONG *)&v42);
                    v29 = MapRegistersAtHighLevel;
                    if ( MapRegistersAtHighLevel )
                    {
                      v30 = v42;
                      if ( v42 == (_DWORD)v5 - v16 )
                      {
                        if ( *(_QWORD *)(v13 + 8 * v15 + 256) )
                        {
                          _mm_lfence();
                          v31 = *(_DWORD *)(v13 + 4 * v15 + 272);
                          v32 = 1;
                          for ( k = *(_QWORD *)(v13 + 8 * v15 + 256); v32 < v31; ++v32 )
                          {
                            k = *(_QWORD *)(k + 8);
                          }
                          *(_QWORD *)(k + 8) = v29;
                          *(_DWORD *)(v13 + 4 * v15 + 272) += v30;
                          *(_DWORD *)(v13 + 248) = v5;
                        }
                        else
                        {
                          *(_QWORD *)(v13 + 240) = MapRegistersAtHighLevel;
                          *(_DWORD *)(v13 + 248) = v5;
                          *(_QWORD *)(v13 + 8 * v15 + 256) = MapRegistersAtHighLevel;
                          *(_DWORD *)(v13 + 4 * v15 + 272) = v5;
                        }
                        *MapRegisterBase = *(PVOID *)(v13 + 8 * v15 + 256);
                        *v14 = v5;
                        goto LABEL_44;
                      }
                      *MapRegisterBase = 0LL;
                      *v14 = v30 + v16;
                      HalpDmaFreeMapRegisters(v13, MapRegistersAtHighLevel, v30);
                    }
                    else
                    {
                      *MapRegisterBase = 0LL;
                      *v14 = v16;
                    }
                    return STATUS_INSUFFICIENT_RESOURCES;
                  }
                  v27 = STATUS_NOT_SUPPORTED;
                }
                else
                {
                  v27 = STATUS_INSUFFICIENT_RESOURCES;
                }
                *v12 = 0LL;
                *v14 = *(_DWORD *)(v9 + 4LL * v11 + 272);
                return v27;
              }
              MapRegisters = HalpDmaAllocateMapRegisters(v9, v5);
              v18 = MapRegisters;
              if ( !MapRegisters )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              *(_QWORD *)(v13 + 8 * v15 + 256) = MapRegisters;
              *(_DWORD *)(v13 + 4 * v15 + 272) = v5;
              if ( *(_DWORD *)(v13 + 520) == 3 )
              {
                v42 = guard_dispatch_icall_no_overrides(
                        *(_QWORD *)(*(_QWORD *)(v13 + 512) + 40LL),
                        v5 << 12,
                        0LL,
                        0LL,
                        0LL,
                        MapRegisters + 24);
                if ( v42 < 0 )
                {
                  goto LABEL_27;
                }
                if ( HalpIsHvPresent() )
                {
                  LODWORD(v40) = 2;
                  v41 = v5;
                  v21 = HalpMmAllocCtxAlloc(v20, 8 * v5);
                  v22 = v21;
                  if ( v21 )
                  {
                    *((_QWORD *)&v40 + 1) = v21;
                    v23 = 0LL;
                    v24 = (_QWORD *)v18;
                    do
                    {
                      *(_QWORD *)(v21 + 8 * v23) = *v24 >> 12;
                      v23 = (unsigned int)(v23 + 1);
                      v24 = (_QWORD *)v24[1];
                    }
                    while ( v24 );
                    v42 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v18 + 24), 0LL, 3LL, &v40, v18 + 24);
                    HalpMmAllocCtxFree(v25, v22);
                    v26 = v42;
                    if ( v42 < 0 )
                    {
                      HalpDmaFreeMapRegisters(v13, v18, v5);
                      return v26;
                    }
                    *(_BYTE *)(v18 + 64) = 1;
                    goto LABEL_26;
                  }
LABEL_27:
                  HalpDmaFreeMapRegisters(v13, v18, v5);
                  return v42;
                }
              }
LABEL_26:
              *v14 = v5;
              *MapRegisterBase = *(PVOID *)(v13 + 8 * v15 + 256);
              goto LABEL_44;
            }
          }
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
