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
  _BOOL8 v8; // rbx
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rax
  ULONG_PTR Process; // r15
  int CurrentProcessorColor; // eax
  char *PoolMm; // rdi
  _DWORD *v16; // r14
  __int64 v17; // rax
  int inserted; // ebx
  int v19; // eax
  PVOID v20; // rax
  unsigned int v21; // ecx
  void *v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 UserReservationHighestAddress; // rax
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // r11
  __int64 v29; // rcx
  unsigned __int64 *v30; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  CurrentThread = KeGetCurrentThread();
  v32 = 0LL;
  v30 = 0LL;
  v6 = a4;
  v7 = a3;
  v8 = (unsigned int)(a1 - 16) <= 1;
  if ( a2 >= 0xFFFFFFFFFFFFF000uLL || a2 == 0 )
  {
    return 3221225485LL;
  }
  if ( (unsigned int)(a1 - 16) > 1 )
  {
    if ( ((a2 - 1) & a2) != 0 )
    {
      v11 = a2 & ~(a2 - 1);
    }
    else
    {
      v11 = a2;
    }
    v10 = 0x10000LL;
    if ( v11 >= 0x10000 )
    {
      v10 = v11;
      if ( v11 >= 0x7FFFFFFF0000LL )
      {
        return 3221225485LL;
      }
    }
  }
  else
  {
    v10 = 0x200000LL;
  }
  if ( a2 >= 0x7FFFFFFF0000LL
    || a3 && (a3 > 0x7FFFFFFEFFFFLL || 0x7FFFFFFF0000LL - a3 < a2 || ((v10 - 1) & a3) != 0 || a4) )
  {
    return 3221225485LL;
  }
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (char *)ExAllocatePoolMm(64LL, 152LL, 1164206422LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  PoolMm[68] = (unsigned __int8)Process >> 4;
  *((_QWORD *)PoolMm + 2) = -2LL;
  if ( !v8 )
  {
    v16 = PoolMm + 72;
    *((_DWORD *)PoolMm + 18) |= 1u;
    v17 = MiReservePtes((__int64)&qword_140E369E8, 1u);
    *((_QWORD *)PoolMm + 11) = v17;
    if ( !v17
      || a1 == 2
      && (*((_DWORD *)PoolMm + 20) |= 1u,
          v19 = MmGetCurrentProcessorColor(),
          v20 = ExAllocatePoolMm(64LL, 4096LL, 1850042701LL, v19 | 0x80000000),
          (*((_QWORD *)PoolMm + 12) = v20) == 0LL) )
    {
      inserted = -1073741670;
LABEL_26:
      if ( (*v16 & 1) != 0 )
      {
        v22 = (void *)*((_QWORD *)PoolMm + 12);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        v23 = *((_QWORD *)PoolMm + 11);
        if ( v23 )
        {
          MiReleasePtes((__int64)&qword_140E369E8, v23, 1u);
        }
      }
      ExFreePoolWithTag(PoolMm, 0);
      return (unsigned int)inserted;
    }
    v6 = v33;
    *((_DWORD *)PoolMm + 12) = *((_DWORD *)PoolMm + 12) & 0xFFFFFFE3 | 0xC;
    *((_QWORD *)PoolMm + 17) = 0LL;
  }
  v21 = *((_DWORD *)PoolMm + 12) & 0xFFFFFC9F;
  *((_QWORD *)PoolMm + 5) = 0LL;
  *((_DWORD *)PoolMm + 12) = v21 | 0x880080;
  LOCK_ADDRESS_SPACE((__int64)CurrentThread, Process);
  if ( (*(_DWORD *)(Process + 500) & 0x20) != 0 )
  {
    inserted = -1073741558;
LABEL_25:
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
    v16 = PoolMm + 72;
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
    inserted = MiSelectUserAddress(0LL, 0LL, UserReservationHighestAddress, a2, v10, 0LL, 6, 0, &v30, &v32);
    if ( inserted < 0 )
    {
      goto LABEL_25;
    }
    v7 = v32;
    v25 = a2 + v32 - 1;
  }
  v26 = v7 >> 12;
  v27 = v25 >> 12;
  MiUpdateVadStartVpn((__int64)PoolMm, v26);
  *((_DWORD *)PoolMm + 7) = v27;
  PoolMm[33] = v28 >> 44;
  inserted = MiInsertVadCharges(v29, Process);
  if ( inserted < 0 )
  {
    goto LABEL_25;
  }
  MiLockVad((__int64)CurrentThread, (__int64)PoolMm);
  MiInsertVad((ULONG_PTR)PoolMm, Process, 0);
  if ( v30 )
  {
    MiAdvanceVadHint(v26, v27, v30);
  }
  MiReferenceVad((ULONG_PTR)PoolMm);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, Process);
  *a5 = PoolMm;
  return 0LL;
}
