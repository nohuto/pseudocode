/*
 * XREFs of StorPortUnitIdleState
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuuqq_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidIsUnitControlSupported
 *     RaidUnitSendPoFxIdleStateToMiniport
 *     StorUpdateCrashDumpPowerReady
 */

void __fastcall StorPortUnitIdleState(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edx
  __int64 *v13; // r15
  unsigned int v14; // r15d
  int *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  KSPIN_LOCK *v20; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  const EVENT_DESCRIPTOR *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+40h] [rbp-48h]
  __int64 v31; // [rsp+48h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0pquuuqq_EtwWriteTransfer(
        *(_QWORD *)(a1 + 24),
        &EventUnitIdleStateStart,
        v6,
        **(_QWORD **)(a1 + 1872),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        v4,
        a3);
    }
    v7 = a1 + 1872;
    if ( a3 )
    {
      v10 = *(_QWORD *)v7;
      *(_QWORD *)(a1 + 2136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v11 = *(_DWORD *)(v10 + 32);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 108LL) & 1) != 0 )
      {
        v12 = v11 | 0x40;
      }
      else
      {
        v12 = v11 & 0xFFFFFFBF;
      }
      *(_DWORD *)(v10 + 32) = v12;
    }
    else
    {
      ++*(_DWORD *)(a1 + 2188);
      v8 = *(_QWORD *)(a1 + 2136);
      if ( v8 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x40) != 0 || (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 108LL) & 1) != 0 )
        {
          v9 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v8) / 0x2710uLL;
          *(_QWORD *)(a1 + 2144) += v9;
          if ( v9 >= 0x2710 )
          {
            ++*(_DWORD *)(a1 + 2196);
          }
        }
        *(_QWORD *)(a1 + 2136) = 0LL;
      }
    }
    v13 = (__int64 *)(a1 + 24);
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = a3;
    if ( *(_DWORD *)(a1 + 1040) && a3 )
    {
      StorUpdateCrashDumpPowerReady(*v13);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 4) == 0 || !RaidIsUnitControlSupported(a1, 7) )
    {
      if ( (*(_BYTE *)(*v13 + 110) & 0x40) == 0
        || (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x1000) == 0
        || !*(_QWORD *)(*v13 + 5024) )
      {
        goto LABEL_59;
      }
      if ( !a3 )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3616), 1, 0) )
        {
          RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 0);
        }
        goto LABEL_59;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3616), 0, 1) != 1 )
      {
        goto LABEL_59;
      }
      goto LABEL_50;
    }
    v14 = 1;
    v15 = *(int **)(*(_QWORD *)v7 + 8LL);
    v16 = *v15;
    if ( *v15 == 1 )
    {
      if ( (unsigned int)v4 >= v15[2] )
      {
        goto LABEL_32;
      }
      v17 = (v4 << 6) + 16;
    }
    else
    {
      if ( v16 != 2 && v16 != 3 || (unsigned int)v4 >= v15[2] )
      {
        goto LABEL_32;
      }
      v17 = (v4 << 6) + 24;
    }
    v18 = (int *)((char *)v15 + v17);
    if ( v18 && *v18 == 2 )
    {
      v14 = v18[8];
    }
LABEL_32:
    v19 = *(_QWORD *)(a1 + 24);
    if ( (*(_BYTE *)(v19 + 112) & 0x40) != 0 )
    {
      v14 = 1;
    }
    if ( a3 <= v14 )
    {
      if ( !*(_QWORD *)(v19 + 5024) )
      {
        RaidUnitSendPoFxIdleStateToMiniport(a1, v4, a3);
        goto LABEL_59;
      }
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3616), 1, 0)
        && !RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 0) )
      {
        v20 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 24) + 80LL);
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock(v20, &LockHandle);
        IsEnabledDeviceUsageNoInline = Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline();
        v22 = *(_QWORD *)(a1 + 24);
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( *(int *)(v22 + 348) > 1 || (*(_BYTE *)(v22 + 107) & 4) != 0 )
          {
            goto LABEL_41;
          }
        }
        else if ( *(int *)(v22 + 348) > 1 )
        {
LABEL_41:
          *(_BYTE *)(a1 + 2040) = 1;
          *(_DWORD *)(a1 + 2044) = a3;
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v22 + 5008), (PSLIST_ENTRY)(a1 + 2064));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( !StorEtwLoggingEnabled || (byte_1401784B2 & 0x10) == 0 )
          {
            goto LABEL_66;
          }
          v24 = (const EVENT_DESCRIPTOR *)&EventUnitIdleStateQueued;
LABEL_65:
          v25 = *(_QWORD *)(a1 + 24);
          LODWORD(v31) = a3;
          LODWORD(v30) = v4;
          LOBYTE(v29) = *(_BYTE *)(a1 + 106);
          LOBYTE(v28) = *(_BYTE *)(a1 + 105);
          LOBYTE(v27) = *(_BYTE *)(a1 + 104);
          LODWORD(v26) = *(_DWORD *)(v25 + 56);
          McTemplateK0pquuuqq_EtwWriteTransfer(v25, v24, v23, **(_QWORD **)(a1 + 1872), v26, v27, v28, v29, v30, v31);
LABEL_66:
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
          return;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        RaidUnitSendPoFxIdleStateToMiniport(a1, v4, a3);
LABEL_59:
        if ( *(_DWORD *)(a1 + 1040) && !a3 )
        {
          StorUpdateCrashDumpPowerReady(*(_QWORD *)(a1 + 24));
        }
        PoFxCompleteIdleState(**(POHANDLE **)(a1 + 1872), v4);
        if ( !StorEtwLoggingEnabled || (byte_1401784B2 & 0x10) == 0 )
        {
          goto LABEL_66;
        }
        v24 = (const EVENT_DESCRIPTOR *)&EventUnitIdleStateStop;
        goto LABEL_65;
      }
    }
    RaidUnitSendPoFxIdleStateToMiniport(a1, v4, a3);
    if ( a3 <= v14
      || !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 5024LL)
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3616), 0, 1) != 1 )
    {
      goto LABEL_59;
    }
LABEL_50:
    RaidAdapterPoFxIdleComponent(*(_QWORD *)(a1 + 24), 0, 0);
    goto LABEL_59;
  }
}
