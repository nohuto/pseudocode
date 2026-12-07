/*
 * XREFs of KeDisableTimer2
 * Callers:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ExDeleteTimer
 *     ExpDeleteTimer2
 *     ExpShutdownWorkerFactory
 *     MiStoreEvictThread
 *     PopPowerButtonWorkCallback
 *     PopThermalZoneRemove
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KeAddProcessorAffinityEx
 *     KeGenericProcessorCallback
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveTimer2
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 *     memset_0
 */

char __fastcall KeDisableTimer2(__int64 a1, char a2, char a3, __int64 *a4)
{
  int v6; // edx
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rdi
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r15
  unsigned __int8 CurrentIrql; // r14
  __int64 v14; // rdx
  char v15; // r12
  int v16; // r15d
  char v17; // si
  __int64 v18; // rdx
  char updated; // si
  char v20; // r15
  unsigned __int64 v22; // rdi
  char v23; // al
  char v24; // [rsp+30h] [rbp-D0h]
  bool v27; // [rsp+33h] [rbp-CDh]
  __int128 v28; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v29; // [rsp+48h] [rbp-B8h]
  _OWORD v30[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[264]; // [rsp+88h] [rbp-78h] BYREF

  memset_0(&v31, 0, 0x108uLL);
  v24 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(v30, 0, sizeof(v30));
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    v10 = 1;
  }
  else
  {
    v9 = 0LL;
    v10 = 0;
  }
  if ( a4 )
  {
    v11 = *a4;
    v12 = a4[1];
    if ( v10 && v11 )
    {
      BYTE8(v29) = 8;
      *((_QWORD *)&v28 + 1) = v11;
      *(_QWORD *)&v29 = 0x7E35C6C7F3DD7277LL
                      * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v12), KiWaitNever));
    }
    v6 = KiWaitNever;
    v7 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v11), KiWaitNever);
    v8 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v12), KiWaitNever);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  v27 = KiAcquireTimer2LockUnlessDisabled(a1);
  if ( !v27 )
  {
    if ( a4 )
    {
      *(_QWORD *)(a1 + 112) = v7;
      *(_QWORD *)(a1 + 120) = v8;
    }
    v15 = a2;
    if ( !a2 )
    {
      goto LABEL_16;
    }
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      KxReleaseSpinLock(&KiTimer2CollectionLock);
      v16 = 32;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 1) & 0xA) == 0 )
      {
LABEL_16:
        v16 = 32;
        v17 = 6;
LABEL_17:
        if ( v10 )
        {
          EtwGetKernelTraceTimestamp((unsigned __int64 *)v30, 0x40020000u);
        }
        updated = KiUpdateTimer2Flags((volatile signed __int32 *)a1, v16, v17);
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        __writecr8(CurrentIrql);
        v20 = a3;
        if ( a3 && !updated )
        {
          v31 = 2097153LL;
          memset_0(v32, 0, 0x100uLL);
          KeAddProcessorAffinityEx((unsigned __int16 *)&v31, KiClockTimerOwner);
          KeGenericProcessorCallback(&v31, (__int64)xHalTimerWatchdogStop, 0LL, 2);
        }
        goto LABEL_24;
      }
      v16 = 36;
    }
    v17 = 4;
    v24 = 1;
    goto LABEL_17;
  }
  updated = 0;
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8(CurrentIrql);
  v20 = a3;
  v15 = a2;
LABEL_24:
  if ( v10 && !v27 )
  {
    v22 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v9, KiWaitNever));
    if ( v24 )
    {
      KiTraceCancelTimer2(a1, v22);
    }
    v23 = BYTE8(v29);
    *(_QWORD *)&v28 = 0x7E35C6C7F3DD7277LL
                    * (KiWaitNever ^ __ROR8__(v22 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
    if ( v15 )
    {
      v23 = BYTE8(v29) | 1;
      BYTE8(v29) |= 1u;
    }
    if ( v20 )
    {
      v23 |= 2u;
      BYTE8(v29) = v23;
    }
    if ( updated )
    {
      EtwTraceTimedEvent(3947, 0x40020000u, (__int64)&v28, 32, 5246466, (__int64)v30);
    }
    else
    {
      BYTE8(v29) = v23 | 4;
      EtwTraceTimedEvent(3947, 0x40020000u, (__int64)&v28, 32, 1538, (__int64)v30);
    }
  }
  return v24;
}
