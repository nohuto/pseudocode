/*
 * XREFs of MmCreateShadowMapping
 * Callers:
 *     KeAllocateProcessorProfileStructures
 *     KiShadowKernelSectionByAddress
 *     KiShadowProcessorAllocation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCleanupPageTablePages
 *     MiGetPageTablePages
 *     MiGetPteAddress
 *     MiInitializeColorBase
 *     MiInitializeLargePfnList
 *     MiMakeShadowPageTableRange
 *     MiPageTablesNeeded
 *     MiSimpleInsertPage
 *     MiUnlinkPageChainHead
 */

__int64 __fastcall MmCreateShadowMapping(unsigned __int64 PteAddress, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int64 v4; // r13
  unsigned __int64 v5; // rax
  __int64 *v7; // rax
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  struct _KTHREAD *CurrentThread; // rbx
  PEPROCESS v12; // r14
  struct _KPROCESS *Process; // r12
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  bool v17; // zf
  __int128 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  _BYTE v20[72]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[24]; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+C8h] [rbp-38h]
  int v24; // [rsp+D0h] [rbp-30h]
  _BYTE v25[40]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v26[3]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v27[8]; // [rsp+140h] [rbp+40h] BYREF

  v2 = a2 - 1;
  v19 = 0LL;
  v18 = 0LL;
  memset(v26, 0, sizeof(v26));
  memset_0(v20, 0, 0xB8uLL);
  v4 = PteAddress + v2;
  MiInitializeLargePfnList((__int64)v20);
  v23 = 11;
  v22 = &MiSystemPartition;
  v24 = 1;
  MiInitializeColorBase(PteAddress, 0, (__int64)v25);
  v5 = MiPageTablesNeeded(PteAddress, v4);
  if ( (int)MiGetPageTablePages((__int64)v20, v5, 0, (__int64 *)&v18) < 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v7 = MiUnlinkPageChainHead((__int64)&v18);
    if ( !v7 )
    {
      break;
    }
    MiSimpleInsertPage((__int64)v21, (__int64)(v7 + 0x44000000000LL) / 48, 2);
  }
  do
  {
    PteAddress = MiGetPteAddress(PteAddress);
    v4 = MiGetPteAddress(v4);
    v10 = 2 * v9;
    v27[v10] = PteAddress;
    v27[v10 + 1] = v4;
  }
  while ( (unsigned __int64)(v9 + 1) < 4 );
  CurrentThread = KeGetCurrentThread();
  v12 = PsInitialSystemProcess;
  Process = CurrentThread->ApcState.Process;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v26);
  }
  --CurrentThread->SpecialApcDisable;
  v14 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2DCF0, 0LL, 0LL, v8);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2DCF0, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2DCF0, v14, (struct _KTHREAD *)&qword_140E2DCF0);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v16, v15);
    }
    else
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  MiMakeShadowPageTableRange(PteAddress, v4, (__int64)v27, 3, (__int64)v20);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2DCF0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2DCF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2DCF0);
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Process != v12 )
  {
    KiUnstackDetachProcess((__int64)v26, 0);
  }
  MiCleanupPageTablePages((__int64)v20);
  return 1LL;
}
