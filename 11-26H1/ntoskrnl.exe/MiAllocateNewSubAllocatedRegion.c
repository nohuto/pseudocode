/*
 * XREFs of MiAllocateNewSubAllocatedRegion
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExGenRandom
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiAdvanceVadHint
 *     MiCreateVadEvent
 *     MiGetUserReservationHighestAddress
 *     MiInitializeQuotaTracker
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiInsertVadEvent
 *     MiLocateExclusiveSecure
 *     MiLockVad
 *     MiReadVadFlags
 *     MiReleaseVadEventBlocks
 *     MiSelectUserAddress
 *     MiUnlockVad
 *     MiUpdateVadStartVpn
 *     MiWriteSecureFlags
 *     MmGetCurrentProcessorColor
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiAllocateNewSubAllocatedRegion(__int64 a1, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  ULONG_PTR Process; // rdi
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  ULONG_PTR v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r15
  unsigned __int64 UserReservationHighestAddress; // r13
  unsigned __int64 v11; // r14
  int inserted; // esi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  __int64 v15; // r13
  unsigned int v16; // eax
  _QWORD *v17; // r14
  __int64 v18; // rcx
  int v19; // eax
  _WORD *v20; // rax
  unsigned __int64 v21; // rdx
  _KPROCESS *v22; // rcx
  __int64 v23; // r9
  _QWORD *v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // [rsp+50h] [rbp-58h]
  unsigned __int64 v30; // [rsp+58h] [rbp-50h]
  __int64 v31; // [rsp+60h] [rbp-48h]
  unsigned __int64 v32; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  unsigned __int64 *v34; // [rsp+C8h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v33 = 0LL;
  v32 = 0LL;
  if ( a2 > 0x10 )
  {
    return 3221225495LL;
  }
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v31 = *(_QWORD *)(Process + 1040);
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v6 = (ULONG_PTR)PoolMm;
  if ( !PoolMm )
  {
    return 3221225495LL;
  }
  MiInitializeQuotaTracker(PoolMm + 68, Process, 0);
  v8 = *(_DWORD *)(v7 + 48) & 0xFFFFFC1F;
  *(_QWORD *)(v7 + 16) = -2LL;
  *(_QWORD *)(v7 + 40) = 0LL;
  *(_DWORD *)(v7 + 48) = v8 | 0x80080;
  v9 = 512LL;
  UserReservationHighestAddress = MiGetUserReservationHighestAddress(Process, 0LL);
  v11 = 0x200000LL;
  while ( 1 )
  {
    v34 = 0LL;
    inserted = MiSelectUserAddress(
                 0LL,
                 0LL,
                 UserReservationHighestAddress,
                 v9 << 12,
                 v11,
                 0LL,
                 4,
                 0x80000000,
                 &v34,
                 &v32);
    if ( inserted >= 0 )
    {
      break;
    }
    v27 = v11;
    if ( v11 != 0x10000 )
    {
      v11 = 0x10000LL;
    }
    v28 = v9 >> 1;
    if ( v27 != 0x10000 )
    {
      v28 = v9;
    }
    v9 = v28;
    if ( v28 < 0x10 )
    {
      goto LABEL_14;
    }
  }
  v13 = v32 >> 12;
  v29 = (v9 << 12) + v32 - 1;
  MiUpdateVadStartVpn(v6, v32 >> 12);
  *(_DWORD *)(v6 + 28) = v14 >> 12;
  v30 = v14 >> 12;
  *(_BYTE *)(v6 + 33) = v14 >> 44;
  inserted = MiCreateVadEvent(
               (ULONG_PTR)KeGetCurrentThread()->ApcState.Process,
               v6,
               v9,
               64,
               (__int64)xHalTimerWatchdogStop,
               &v33);
  if ( inserted < 0 )
  {
    goto LABEL_14;
  }
  v15 = v33;
  v16 = ExGenRandom(1);
  v17 = (_QWORD *)(v15 + 40);
  *(_QWORD *)(v15 + 56) = v6;
  *(_DWORD *)(v15 + 68) = v9;
  *(_DWORD *)(v15 + 72) = 4 * (v16 % v9);
  *(_QWORD *)(v15 + 40) = 0LL;
  *(_QWORD *)(v15 + 48) = 0LL;
  *(_DWORD *)(v15 + 64) = 0;
  if ( (MiReadVadFlags(v6) & 2) != 0 && MiLocateExclusiveSecure(v18)
    || (v19 = MmGetCurrentProcessorColor(v18),
        (v20 = ExAllocatePoolMm(64LL, 104LL, 1699966285LL, v19 | 0x80000000)) == 0LL) )
  {
    inserted = -1073741670;
    goto LABEL_14;
  }
  v21 = v32;
  v20[4] = 2;
  v22 = KeGetCurrentThread()->ApcState.Process;
  *((_BYTE *)v20 + 11) = (unsigned __int8)v22 >> 4;
  *((_QWORD *)v20 + 5) = v22;
  *((_QWORD *)v20 + 4) = v29;
  *((_QWORD *)v20 + 6) = v6;
  MiWriteSecureFlags((_QWORD *)v20 + 3, v21 | 0xC);
  MiInsertVadEvent(v6, v23, 1);
  inserted = MiInsertVadCharges(v6, Process);
  if ( inserted < 0 )
  {
LABEL_14:
    MiReleaseVadEventBlocks(v6);
    ExFreePoolWithTag((PVOID)v6, 0);
    return (unsigned int)inserted;
  }
  MiLockVad((__int64)CurrentThread, v6);
  MiInsertVad(v6, Process, 0);
  MiUnlockVad((__int64)CurrentThread, v6);
  if ( v34 )
  {
    MiAdvanceVadHint(v13, v30, v34);
  }
  LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  v24 = (_QWORD *)(v31 + 1160);
  v25 = *(_QWORD *)(v31 + 1160);
  if ( *(_QWORD *)(v25 + 8) != v31 + 1160 )
  {
    __fastfail(3u);
  }
  *v17 = v25;
  *(_QWORD *)(v15 + 48) = v24;
  *(_QWORD *)(v25 + 8) = v17;
  *v24 = v17;
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  return (unsigned int)inserted;
}
