/*
 * XREFs of MiFinishLastForkPageTable
 * Callers:
 *     MiDoneWithThisPageGetAnother
 *     MiFreeForkMaps
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAllocateWsle
 *     MiBadShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiFinishLastForkPageTable(_KPROCESS *BugCheckParameter1, __int64 a2)
{
  BOOL v4; // ebx
  const __m128i *v5; // r14
  int v6; // edx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v17; // rdi
  char v18; // si
  __int64 v19; // rdx
  _KSCHEDULING_GROUP_POLICY v20; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v21[3]; // [rsp+48h] [rbp-60h] BYREF

  memset(v21, 0, sizeof(v21));
  v4 = 1;
  v5 = (const __m128i *)(48 * a2 - 0x220000000000LL);
  v6 = 0;
  v7 = v5->m128i_i64[1] | 0x8000000000000000uLL;
  v8 = (__int64)(v7 << 25) >> 16 << 25 >> 16;
  if ( v8 >= 0xFFFFF68000000000uLL )
  {
    v4 = v8 > 0xFFFFF6FFFFFFFFFFuLL;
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
  v20.Value = 0;
  while ( _interlockedbittestandset64(&v5[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v20);
    }
    while ( v5[1].m128i_i64[1] < 0 );
  }
  MiRemoveLockedPageChargeAndDecRef((__int64)v5);
  if ( !v4 )
  {
    goto LABEL_17;
  }
  if ( (v5[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFuLL) <= 1 )
  {
    if ( (v5[2].m128i_i8[2] & 7) != 6 )
    {
      MiBadShareCount((__int64)v5);
    }
    v10 = v5[1].m128i_i64[1];
    v5[1].m128i_i64[1] = ((v10 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v10 ^ ((v10 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
    if ( (v10 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
    {
      MiPfnShareCountIsZero((unsigned __int64)v5, 0LL);
    }
LABEL_17:
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64(&v5[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
    return result;
  }
  v12 = MiMapPageInHyperSpaceWorker(v5[2].m128i_i64[1] & 0xFFFFFFFFFFLL, 0LL, 0x80000000)
      + 8LL * (((unsigned int)v7 >> 3) & 0x1FF);
  v13 = *(_QWORD *)v12;
  v14 = (_QWORD *)((((v12 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v15 = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v14++ = 0LL;
    --v15;
  }
  while ( v15 );
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64(&v5[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( (v13 & 1) == 0 )
  {
    ValidPte = MiMakeValidPte(v7, a2, -2147483644);
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v21);
    v17 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v18 = MiLockWorkingSetShared((_KPROCESS *)((char *)BugCheckParameter1 + 1024));
    MiLockPageTableInternal((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v17, 0);
    MiAllocateWsle((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v7, v5, 0, ValidPte, 0, 0LL);
    MiUnlockPageTableInternal((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v17);
    LOBYTE(v19) = v18;
    MiUnlockWorkingSetShared((__int64)&BugCheckParameter1[2].ReadyListHead.Blink, v19);
    return KiUnstackDetachProcess((__int64)v21, 0);
  }
  return result;
}
