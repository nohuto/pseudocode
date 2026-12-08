/*
 * XREFs of KeQueryTotalCycleTimeThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     __security_check_cookie
 *     KeFlushProcessWriteBuffers
 *     KeUpdateTotalCyclesCurrentThread
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

ULONG64 __stdcall KeQueryTotalCycleTimeThread(PKTHREAD Thread, PULONG64 CycleTimeStamp)
{
  unsigned __int64 v5; // rcx
  int v6; // eax
  struct _KPRCB *v7; // r14
  int v8; // edi
  __int64 v9; // rdi
  struct _KPRCB *v10; // r14
  char v11; // al
  volatile unsigned __int64 CycleTime; // rdi
  unsigned __int64 v13; // rbx
  __int64 NextProcessor; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  volatile __int64 *v17; // rdi
  struct _KLOCK_ENTRY *v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  __int64 v21; // r15
  __int64 v22; // rdi
  _QWORD *v23; // rdx
  unsigned int v24; // r8d
  __int64 v25; // rcx
  unsigned __int8 CurrentIrql; // cl
  __int64 v27; // rcx
  struct _KPRCB *v28; // rdi
  unsigned __int8 v29[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int64 *v32; // [rsp+58h] [rbp-A8h]
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h]
  void (*v36)(__int64, __int64, __int64, __int64, __int64); // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v38[33]; // [rsp+98h] [rbp-68h] BYREF

  memset_0(&v37, 0, 0x108uLL);
  v29[0] = 0;
  v32 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( Thread == KeGetCurrentThread() )
  {
    return KeUpdateTotalCyclesCurrentThread((__int64)Thread, CycleTimeStamp);
  }
  KiAcquireThreadLockRaiseToDpc((__int64)Thread, v29);
  do
  {
    while ( 1 )
    {
      v6 = Thread->WaitBlockFill6[68];
      v7 = 0LL;
      v8 = v6;
      if ( (_BYTE)v6 == 5 )
      {
        break;
      }
      v5 = (unsigned int)(v6 - 1);
      if ( v6 == 1 )
      {
        NextProcessor = Thread->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v28 = (struct _KPRCB *)KiProcessorBlock[NextProcessor];
          KiAcquirePrcbLocksForIsolationUnit(v28, 0, (_QWORD *)&v30 + 1);
          if ( Thread->WaitBlockFill6[68] == 1 && Thread->NextProcessor == (_DWORD)NextProcessor )
          {
            *(_QWORD *)&v30 = v28;
            *(_QWORD *)&v31 = 0LL;
            goto LABEL_15;
          }
LABEL_42:
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v30 + 1);
        }
        else
        {
          v15 = (unsigned int)NextProcessor;
          LODWORD(v15) = NextProcessor & 0x7FFFFFFF;
          v16 = KiProcessorBlock[v15];
          v17 = *(volatile __int64 **)(v16 + 36616);
          if ( (KiVelocityFlags & 0x200000) != 0 )
          {
            v32 = *(volatile signed __int64 **)(v16 + 36616);
            *((_QWORD *)&v31 + 1) = 0LL;
            v18 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v17, (__int64)&v31 + 8);
            if ( v18 )
            {
              KxWaitForLockOwnerShip((__int64)&v31 + 8, v18);
            }
          }
          else
          {
            v33.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v33);
              }
              while ( *v17 );
            }
          }
          if ( Thread->WaitBlockFill6[68] == 1 && Thread->NextProcessor == (_DWORD)NextProcessor )
          {
            *(_QWORD *)&v30 = 0LL;
            *(_QWORD *)&v31 = v17;
            goto LABEL_15;
          }
          if ( (KiVelocityFlags & 0x200000) != 0 )
          {
            _m_prefetchw((char *)&v31 + 8);
            v19 = *((_QWORD *)&v31 + 1);
            if ( *((_QWORD *)&v31 + 1) )
            {
LABEL_30:
              *((_QWORD *)&v31 + 1) = 0LL;
              v5 = v19 + 8;
              v20 = (unsigned __int8)v32;
              if ( ((v20 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)v5, (__int64)v32)) & 4) != 0 )
              {
                KeWakeAddressAll(v5);
              }
            }
            else
            {
              v5 = (unsigned __int64)&v31 + 8;
              if ( (__int128 *)_InterlockedCompareExchange64(v32, 0LL, (signed __int64)&v31 + 8) != (__int128 *)((char *)&v31 + 8) )
              {
                v19 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)((char *)&v31 + 8));
                goto LABEL_30;
              }
            }
          }
          else
          {
            _InterlockedAnd64(v17, 0LL);
          }
        }
      }
      else
      {
        v5 = (unsigned int)(v6 - 2);
        if ( v6 == 2 )
        {
          goto LABEL_39;
        }
        if ( v6 != 3 )
        {
          goto LABEL_14;
        }
        v9 = Thread->NextProcessor;
        if ( (int)v9 >= 0 )
        {
          v10 = (struct _KPRCB *)KiProcessorBlock[v9];
          KiAcquirePrcbLocksForIsolationUnit(v10, 0, (_QWORD *)&v30 + 1);
          if ( Thread == v10->NextThread )
          {
            *(_QWORD *)&v30 = v10;
            *(_QWORD *)&v31 = 0LL;
            goto LABEL_15;
          }
          if ( Thread->WaitBlockFill6[68] == 3 && Thread->NextProcessor == (_DWORD)v9 )
          {
            __fastfail(0x1Eu);
          }
          goto LABEL_42;
        }
      }
    }
    v11 = Thread->WaitRegister.Flags & 7;
    if ( v11 == 1 )
    {
      goto LABEL_14;
    }
    if ( (unsigned __int8)(v11 - 3) <= 3u )
    {
      *(_QWORD *)&v30 = 0LL;
      *(_QWORD *)&v31 = 0LL;
      goto LABEL_15;
    }
    v8 = 2;
LABEL_39:
    v21 = Thread->NextProcessor;
  }
  while ( (int)v21 < 0 );
  v7 = (struct _KPRCB *)KiProcessorBlock[v21];
  KiAcquirePrcbLocksForIsolationUnit(v7, 0, (_QWORD *)&v30 + 1);
  if ( Thread != v7->CurrentThread )
  {
    if ( Thread->WaitBlockFill6[68] == 2 && Thread->NextProcessor == (_DWORD)v21 )
    {
      __fastfail(0x4Au);
    }
    goto LABEL_42;
  }
LABEL_14:
  *(_QWORD *)&v30 = v7;
  *(_QWORD *)&v31 = 0LL;
  if ( v8 != 2 )
  {
LABEL_15:
    if ( Thread->Running )
    {
      KeFlushProcessWriteBuffers(1);
    }
    *CycleTimeStamp = __rdtsc();
    CycleTime = Thread->CycleTime;
    KiReleaseThreadStateLock(v5, (__int64)&v30);
    Thread->ThreadLock = 0LL;
    goto LABEL_18;
  }
  v22 = Thread->NextProcessor;
  KiReleaseThreadStateLock(v5, (__int64)&v30);
  Thread->ThreadLock = 0LL;
  v37 = 2097153LL;
  memset_0(v38, 0, 0x100uLL);
  v24 = *((_DWORD *)KiGlobalState + v22);
  v25 = v24 >> 6;
  if ( (unsigned __int16)v37 <= (unsigned int)v25 )
  {
    if ( WORD1(v37) > (unsigned int)v25 )
    {
      LOWORD(v37) = v25 + 1;
      goto LABEL_44;
    }
  }
  else
  {
LABEL_44:
    v23 = &v38[v25];
    *v23 |= 1LL << (v24 & 0x3F);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v23) = 12;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v23);
  }
  v35 = 0LL;
  v34 = 0LL;
  v36 = xHalTimerWatchdogStop;
  KiIpiSendRequest(KeGetCurrentPrcb(), 0, (unsigned __int16 *)&v37, &v34, 5LL);
  KiIpiStallOnPacketTargetsPrcb(v27, KeGetCurrentPrcb());
  *CycleTimeStamp = __rdtsc();
  CycleTime = Thread->CycleTime;
LABEL_18:
  v13 = v29[0];
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29[0]);
  }
  __writecr8(v13);
  return CycleTime;
}
