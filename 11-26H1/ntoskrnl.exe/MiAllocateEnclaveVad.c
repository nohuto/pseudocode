/*
 * XREFs of MiAllocateEnclaveVad
 * Callers:
 *     MiCreateEnclave
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     LOCK_ADDRESS_SPACE
 *     MiAdvanceVadHint
 *     MiGetUserReservationHighestAddress
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiIsVaRangeAvailable
 *     MiLockVad
 *     MiReferenceVad
 *     MiReleasePtes
 *     MiReservePtes
 *     MiSelectUserAddress
 *     MiUpdateVadStartVpn
 *     MmGetCurrentProcessorColor
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiAllocateEnclaveVad(int a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4, _QWORD *a5)
{
  struct _KTHREAD *CurrentThread; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  BOOL v8; // ebx
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rax
  ULONG_PTR Process; // r15
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  _DWORD *v17; // r14
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int inserted; // ebx
  int v21; // eax
  PVOID v22; // rax
  unsigned int v23; // ecx
  void *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 UserReservationHighestAddress; // rax
  unsigned __int64 v27; // r11
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // r11
  __int64 v31; // rcx
  unsigned __int64 *v32; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v34; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+20h]

  v35 = a4;
  CurrentThread = KeGetCurrentThread();
  v34 = 0LL;
  v32 = 0LL;
  v6 = a4;
  v7 = a3;
  v8 = (unsigned int)(a1 - 16) <= 1;
  if ( a2 >= 0xFFFFFFFFFFFFF000uLL || a2 == 0 )
  {
    return 3221225485LL;
  }
  v10 = 0x7FFFFFFF0000LL;
  if ( v8 )
  {
    v11 = 0x200000LL;
  }
  else
  {
    if ( ((a2 - 1) & a2) != 0 )
    {
      v12 = a2 & ~(a2 - 1);
    }
    else
    {
      v12 = a2;
    }
    v11 = 0x10000LL;
    if ( v12 >= 0x10000 )
    {
      v11 = v12;
      if ( v12 >= 0x7FFFFFFF0000LL )
      {
        return 3221225485LL;
      }
    }
  }
  if ( a2 >= 0x7FFFFFFF0000LL )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    if ( a3 > 0x7FFFFFFEFFFFLL )
    {
      return 3221225485LL;
    }
    v10 = 0x7FFFFFFF0000LL - a3;
    if ( 0x7FFFFFFF0000LL - a3 < a2 || ((v11 - 1) & a3) != 0 || a4 )
    {
      return 3221225485LL;
    }
  }
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
  PoolMm = (char *)ExAllocatePoolMm(64LL, 152LL, 1164206422LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  PoolMm[68] = (unsigned __int8)Process >> 4;
  *((_QWORD *)PoolMm + 2) = -2LL;
  if ( !v8 )
  {
    v17 = PoolMm + 72;
    *((_DWORD *)PoolMm + 18) |= 1u;
    v18 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    *((_QWORD *)PoolMm + 11) = v18;
    if ( !v18
      || a1 == 2
      && (*((_DWORD *)PoolMm + 20) |= 1u,
          v21 = MmGetCurrentProcessorColor(v19),
          v22 = ExAllocatePoolMm(64LL, 4096LL, 1850042701LL, v21 | 0x80000000),
          (*((_QWORD *)PoolMm + 12) = v22) == 0LL) )
    {
      inserted = -1073741670;
LABEL_26:
      if ( (*v17 & 1) != 0 )
      {
        v24 = (void *)*((_QWORD *)PoolMm + 12);
        if ( v24 )
        {
          ExFreePoolWithTag(v24, 0);
        }
        v25 = *((_QWORD *)PoolMm + 11);
        if ( v25 )
        {
          MiReleasePtes((__int64)&qword_140E369E8, v25, 1u);
        }
      }
      ExFreePoolWithTag(PoolMm, 0);
      return (unsigned int)inserted;
    }
    v6 = v35;
    *((_DWORD *)PoolMm + 12) = *((_DWORD *)PoolMm + 12) & 0xFFFFFFE3 | 0xC;
    *((_QWORD *)PoolMm + 17) = 0LL;
  }
  v23 = *((_DWORD *)PoolMm + 12) & 0xFFFFFC9F;
  *((_QWORD *)PoolMm + 5) = 0LL;
  *((_DWORD *)PoolMm + 12) = v23 | 0x880080;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
LABEL_25:
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    v17 = PoolMm + 72;
    goto LABEL_26;
  }
  UserReservationHighestAddress = MiGetUserReservationHighestAddress(Process, v6);
  if ( v7 )
  {
    if ( !MiIsVaRangeAvailable(Process, v7, ((v7 + a2 - 1) | 0xFFF) - v7 + 1, 0LL, UserReservationHighestAddress) )
    {
      inserted = -1073741800;
      goto LABEL_25;
    }
  }
  else
  {
    inserted = MiSelectUserAddress(0LL, 0LL, UserReservationHighestAddress, a2, v11, 0LL, 6, 0, &v32, &v34);
    if ( inserted < 0 )
    {
      goto LABEL_25;
    }
    v7 = v34;
    v27 = a2 + v34 - 1;
  }
  v28 = v7 >> 12;
  v29 = v27 >> 12;
  MiUpdateVadStartVpn((__int64)PoolMm, v28);
  *((_DWORD *)PoolMm + 7) = v29;
  PoolMm[33] = v30 >> 44;
  inserted = MiInsertVadCharges(v31, Process);
  if ( inserted < 0 )
  {
    goto LABEL_25;
  }
  MiLockVad((__int64)CurrentThread, (__int64)PoolMm);
  MiInsertVad((ULONG_PTR)PoolMm, Process, 0);
  if ( v32 )
  {
    MiAdvanceVadHint(v28, v29, v32);
  }
  MiReferenceVad((ULONG_PTR)PoolMm);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  *a5 = PoolMm;
  return 0LL;
}
