/*
 * XREFs of MiSwapStackPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGenericCallDpcEx
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAddLockedPageCharge
 *     MiCanStealKernelStack
 *     MiCheckSameSlabType
 *     MiFinalizePageAttribute
 *     MiGetLeafPfnBuddy
 *     MiGetPage
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiLockWorkingSetShared
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSetPfnTbFlushStamp
 *     MiTradeIsolatedThreadStackPage
 *     MiTradeStackPageFast
 *     MiTryLockPageTableUnordered
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiSwapStackPage(_WORD *a1, __m128i *a2, int a3, int a4, __int64 *a5, _DWORD *a6)
{
  _WORD *v8; // r14
  unsigned __int64 v9; // r15
  unsigned int SystemRegionType; // eax
  _KPROCESS *v11; // r13
  _QWORD *PoolMm; // rsi
  __int64 v13; // r12
  __int64 v14; // r14
  int v15; // ebp
  int v16; // eax
  unsigned int v17; // r8d
  __int64 Page; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  int v22; // eax
  unsigned __int8 v23; // r11
  int PfnSlabType; // eax
  int v25; // r9d
  int v26; // r11d
  unsigned __int64 LeafPfnBuddy; // rbp
  signed int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // r8
  unsigned __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rdi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v35; // bl
  char v36; // [rsp+30h] [rbp-58h]
  char v37; // [rsp+31h] [rbp-57h]
  int v38; // [rsp+34h] [rbp-54h] BYREF
  __int64 v39; // [rsp+38h] [rbp-50h] BYREF
  __int64 v40; // [rsp+40h] [rbp-48h]
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-40h]

  v8 = a1;
  if ( !byte_140E3699C )
  {
    return 0LL;
  }
  v37 = byte_140E2DA49 & 1;
  v9 = a2->m128i_i64[1] | 0x8000000000000000uLL;
  SystemRegionType = MiGetSystemRegionType((__int64)(v9 << 25) >> 16);
  LODWORD(v39) = SystemRegionType;
  if ( SystemRegionType == 13 )
  {
    v11 = (_KPROCESS *)&unk_140E376C0;
  }
  else
  {
    if ( SystemRegionType != 11 )
    {
      return 0LL;
    }
    v11 = (_KPROCESS *)&unk_140E371C0;
  }
  PoolMm = ExAllocatePoolMm(
             64LL,
             64LL,
             1934321997LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  PoolMm[3] = v8;
  PoolMm[5] = (__int64)(v9 << 25) >> 16;
  PoolMm[7] = v11;
  v13 = (__int64)a2[0x22000000000LL].m128i_i64 / 48;
  if ( a5 )
  {
    v14 = *a5;
    if ( *a5 != -1 )
    {
      MiFinalizePageAttribute(48 * v14 - 0x220000000000LL, 1u, 8);
      v15 = a4;
      Page = v14;
      goto LABEL_12;
    }
    v8 = a1;
  }
  v15 = a4;
  if ( (a4 & 0x4000) != 0 )
  {
    v17 = 12288;
    v16 = a3 ^ (unsigned __int8)(v13 ^ a3);
  }
  else
  {
    v16 = MI_PAGE_TO_FULL_COLOR((__int64)a2[0x22000000000LL].m128i_i64 / 48);
    v17 = (a4 & 0x1000000) != 0 ? 0x8000 : 0;
    if ( (a4 & 0x2000000) != 0 )
    {
      v17 = (a4 & 0x1000000) != 0 ? 34816 : 2048;
    }
  }
  Page = MiGetPage((__int64)v8, v16 & 0xFFF3FFFF | 0x40000, v17);
  v14 = Page;
  if ( Page == -1 )
  {
    goto LABEL_19;
  }
LABEL_12:
  v19 = 48 * Page - 0x220000000000LL;
  v40 = v19;
  MiSetPfnTbFlushStamp(v19, 0LL, 0);
  PoolMm[6] = 0LL;
  v36 = MiLockWorkingSetShared(v11);
  v38 = 0;
  while ( _interlockedbittestandset64(&a2[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v38);
    }
    while ( a2[1].m128i_i64[1] < 0 );
  }
  if ( (((unsigned __int64)a2[2].m128i_i64[1] >> 43) & 0x3FF) != *a1
    || v9 != (a2->m128i_i64[1] | 0x8000000000000000uLL)
    || (v22 = MiGetSystemRegionType(PoolMm[5]), (_DWORD)v39 != v22)
    || !MiCanStealKernelStack(a2, 1)
    || (((unsigned __int32)a2[2].m128i_i32[0] >> 30) & v23) != 0 && (v15 & 0x10000000) == 0
    || (MiGetPfnSlabType(v19),
        PfnSlabType = MiGetPfnSlabType((__int64)a2),
        !MiCheckSameSlabType((__int64)a2, PfnSlabType, v19, v25, v26))
    || (v39 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        !(unsigned int)MiTryLockPageTableUnordered((__int64)v11, v39)) )
  {
    _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v20) = v36;
    MiUnlockWorkingSetShared((__int64)v11, v20);
LABEL_18:
    if ( v19 && (!a5 || *a5 == -1) )
    {
      MiReleaseFreshPage(v19);
    }
LABEL_19:
    ExFreePoolWithTag(PoolMm, 0);
    return 0LL;
  }
  if ( v37 && (unsigned int)MiTradeStackPageFast(a2, v19) )
  {
    LeafPfnBuddy = 0LL;
    a2[2].m128i_i32[0] &= 0xFFFF0000;
    v28 = 0;
    goto LABEL_30;
  }
  LeafPfnBuddy = MiGetLeafPfnBuddy(a2, 1LL);
  if ( ((LeafPfnBuddy + 32) & 0xFFFFFFFFFFFFFFDFuLL) == 0 )
  {
    goto LABEL_38;
  }
  if ( LeafPfnBuddy == -16LL || (struct _KTHREAD *)LeafPfnBuddy == CurrentThread )
  {
    if ( !(unsigned int)MiAddLockedPageCharge((__int64)a2, 0, v30, v31) )
    {
LABEL_38:
      v28 = -1073741823;
      goto LABEL_30;
    }
    PoolMm[6] = a2;
    v28 = -1073741267;
  }
  else
  {
    v28 = (unsigned int)MiTradeIsolatedThreadStackPage(LeafPfnBuddy, v14, (__int64)a2[0x22000000000LL].m128i_i64 / 48) == 0
        ? 0xC000022D
        : 0;
  }
LABEL_30:
  _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTableInternal((__int64)v11, v39);
  LOBYTE(v29) = v36;
  MiUnlockWorkingSetShared((__int64)v11, v29);
  *((_DWORD *)PoolMm + 8) = v28;
  if ( v28 < 0 )
  {
    if ( v28 == -1073741267 )
    {
      *PoolMm = v13;
      PoolMm[1] = v14;
      PoolMm[2] = 0LL;
      *((_DWORD *)PoolMm + 8) = 0;
      if ( (struct _KTHREAD *)LeafPfnBuddy == CurrentThread || LeafPfnBuddy == -16LL )
      {
        v32 = KeExpandKernelStackAndCalloutInternal(
                (ULONG_PTR)MiJumpStack,
                (ULONG_PTR)PoolMm,
                (unsigned int)KeKernelStackSize,
                1,
                0LL);
        if ( v32 < 0 )
        {
          *((_DWORD *)PoolMm + 8) = v32;
        }
      }
      else
      {
        KeGenericCallDpcEx((__int64)MiDoStackCopy, (__int64)PoolMm);
      }
      if ( *((int *)PoolMm + 8) < 0 )
      {
        goto LABEL_47;
      }
      *a6 = 0;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LODWORD(v39) = 0;
      while ( _interlockedbittestandset64(&a2[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v39);
        }
        while ( a2[1].m128i_i64[1] < 0 );
      }
      a2[1].m128i_i64[1] &= 0xC000000000000000uLL;
      a2[2].m128i_i32[0] &= 0xFFFF0000;
      _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
  else
  {
    *a6 = 1;
  }
  if ( *((int *)PoolMm + 8) < 0 )
  {
LABEL_47:
    v33 = PoolMm[6];
    if ( v33 )
    {
      v35 = KeGetCurrentIrql();
      if ( v35 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v35, 2);
      }
      LODWORD(v39) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v39);
        }
        while ( *(__int64 *)(v33 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(PoolMm[6]);
      _InterlockedAnd64((volatile signed __int64 *)(PoolMm[6] + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v35 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
        }
        __writecr8(v35);
      }
    }
    v19 = v40;
    goto LABEL_18;
  }
  if ( a5 )
  {
    *a5 = v14;
  }
  ExFreePoolWithTag(PoolMm, 0);
  return 1LL;
}
