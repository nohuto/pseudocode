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
  unsigned __int64 v8; // rdx
  struct _KLOCK_ENTRIES *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  struct _KTHREAD *CurrentThread; // rbx
  PEPROCESS v13; // r14
  struct _KPROCESS *Process; // r12
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  bool v18; // zf
  __int128 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  _BYTE v21[72]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[24]; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+C8h] [rbp-38h]
  int v25; // [rsp+D0h] [rbp-30h]
  _BYTE v26[40]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v27[3]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v28[8]; // [rsp+140h] [rbp+40h] BYREF

  v2 = a2 - 1;
  v20 = 0LL;
  v19 = 0LL;
  memset(v27, 0, sizeof(v27));
  memset_0(v21, 0, 0xB8uLL);
  v4 = PteAddress + v2;
  MiInitializeLargePfnList((__int64)v21);
  v24 = 11;
  v23 = &MiSystemPartition;
  v25 = 1;
  MiInitializeColorBase(PteAddress, 0, (__int64)v26);
  v5 = MiPageTablesNeeded(PteAddress, v4);
  if ( (int)MiGetPageTablePages((__int64)v21, v5, 0, (__int64 *)&v19) < 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v7 = MiUnlinkPageChainHead((__int64)&v19);
    if ( !v7 )
    {
      break;
    }
    MiSimpleInsertPage((__int64)v22, (__int64)(v7 + 0x44000000000LL) / 48, 2);
  }
  v8 = 0LL;
  do
  {
    PteAddress = MiGetPteAddress(PteAddress, v8);
    v4 = MiGetPteAddress(v4);
    v11 = 2 * v10;
    v8 = v10 + 1;
    v28[v11] = PteAddress;
    v28[v11 + 1] = v4;
  }
  while ( v8 < 4 );
  CurrentThread = KeGetCurrentThread();
  v13 = PsInitialSystemProcess;
  Process = CurrentThread->ApcState.Process;
  if ( Process != PsInitialSystemProcess )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v27);
  }
  --CurrentThread->SpecialApcDisable;
  v15 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2DCF0, 0LL, 0LL, v9);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2DCF0, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E2DCF0, v15, (struct _KTHREAD *)&qword_140E2DCF0);
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v17, v16);
    }
    else
    {
      *((_BYTE *)v17 + 10) = 1;
    }
  }
  MiMakeShadowPageTableRange(PteAddress, v4, (__int64)v28, 3, (__int64)v21);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2DCF0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2DCF0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2DCF0);
  v18 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Process != v13 )
  {
    KiUnstackDetachProcess((__int64)v27, 0);
  }
  MiCleanupPageTablePages((__int64)v21);
  return 1LL;
}
