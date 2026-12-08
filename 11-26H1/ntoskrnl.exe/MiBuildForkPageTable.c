/*
 * XREFs of MiBuildForkPageTable
 * Callers:
 *     MiUpdateForkMaps
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiAddLockedPageCharge
 *     MiAllocateWsle
 *     MiCanPfnOriginalPteBeLost
 *     MiChangePageAttribute
 *     MiGetSubsectionFromPte
 *     MiIncreaseUsedPtesInPfn
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiSetSubsectionModified
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiBuildForkPageTable(ULONG_PTR a1, __int64 a2, ULONG_PTR a3, __int64 *a4, __int64 a5, int a6)
{
  const __m128i *v7; // r14
  __int64 DemandZeroPte; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // r9
  unsigned __int8 CurrentIrql; // r12
  __int32 v12; // ebp
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rcx
  ULONG_PTR v16; // rbp
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 TransitionPte; // rbx
  _KPROCESS *v22; // rsi
  __int64 v23; // rdx
  __int64 result; // rax
  unsigned __int64 ValidPte; // rax
  _KPROCESS *v26; // rbp
  ULONG_PTR v27; // r12
  unsigned __int64 v28; // rdi
  char v29; // si
  __int64 v30; // rdx
  __int64 v31; // rax
  _DWORD *SubsectionFromPte; // rax
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+40h] [rbp-B8h] BYREF
  ULONG_PTR v34; // [rsp+48h] [rbp-B0h]
  __int64 v35; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+58h] [rbp-A0h]
  _KPROCESS *v37; // [rsp+60h] [rbp-98h]
  __int64 *v38; // [rsp+68h] [rbp-90h]
  ULONG_PTR BugCheckParameter1; // [rsp+70h] [rbp-88h]
  __int64 v40; // [rsp+78h] [rbp-80h]
  _OWORD v41[3]; // [rsp+80h] [rbp-78h] BYREF

  BugCheckParameter1 = a1;
  v40 = 48 * a2;
  v38 = a4;
  v34 = a3;
  v35 = a2;
  v7 = (const __m128i *)(48 * a2 - 0x220000000000LL);
  DemandZeroPte = MiMakeDemandZeroPte(4);
  v7[1].m128i_i64[0] = DemandZeroPte;
  v9 = DemandZeroPte;
  MiSetPfnContainingFrame((__int64)v7, a5);
  if ( a6 == 3 )
  {
    v37 = 0LL;
    v36 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  else
  {
    v37 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
    v36 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    CurrentIrql = MiLockWorkingSetShared(v37);
    MiMakeSystemAddressValid(v34, 0, CurrentIrql, 0);
  }
  v33.Value = 0;
  while ( _interlockedbittestandset64(&v7[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v33);
    }
    while ( v7[1].m128i_i64[1] < 0 );
  }
  v12 = v7[2].m128i_i32[0];
  v13 = 1024LL;
  if ( v7[2].m128i_i64[1] < 0 && (v7[1].m128i_i64[0] & 0x400000000000400LL) == 0x400 )
  {
    SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(v7[1].m128i_u64[0]);
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x8840uLL, (ULONG_PTR)v7, 0LL, 1uLL);
    }
  }
  v14 = 48 * a5 - 0x220000000000LL;
  if ( v7[2].m128i_i64[1] < 0
    && (v7[1].m128i_i32[0] & (unsigned int)v13) != 0
    && (v7[1].m128i_i64[1] & 0x4000000000000000LL) == 0 )
  {
    v31 = MiGetSubsectionFromPte(v7[1].m128i_u64[0]);
    if ( (*(_DWORD *)(*(_QWORD *)v31 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v31 + 152) & 1) == 0 )
    {
      MiSetSubsectionModified((__int64 *)v31, 0);
    }
  }
  if ( (v12 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost((__int64)v7)
    && (v12 & 0x100000) == 0
    && (v7[1].m128i_i64[0] & 8) != 0 )
  {
    v7[1].m128i_i64[0] &= ~8uLL;
  }
  v7[2].m128i_i32[0] = v12 | 0x100000;
  if ( (v7[2].m128i_i32[0] & 0xC00000) != 0x400000 )
  {
    MiChangePageAttribute((unsigned __int64)v7, 1u, 1);
  }
  v15 = v40 | 8;
  v7[1].m128i_i64[1] = v7[1].m128i_i64[1] & 0xC000000000000000uLL | 1;
  v7[2].m128i_i32[0] = v7[2].m128i_i32[0] & 0xFFFF0000 | 1;
  v16 = v34;
  *(_QWORD *)(v15 - 0x220000000000LL) = v34;
  v7[2].m128i_i32[0] = v7[2].m128i_i32[0] & 0xFFF8FFFF | 0x60000;
  MiAddLockedPageCharge((__int64)v7, 1, v13, v10);
  _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  v33.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v33);
    }
    while ( *(__int64 *)(v14 + 24) < 0 );
  }
  v17 = *(_QWORD *)(v14 + 24);
  v18 = v17 + 1;
  v19 = (v17 ^ (v17 + 1)) & 0xC000000000000000uLL;
  v20 = v38;
  *(_QWORD *)(v14 + 24) = v18 ^ v19;
  *v20 = v9;
  if ( a6 == 3 || (MiIncreaseUsedPtesInPfn(v14, 1), a6 != 1) )
  {
    ValidPte = MiMakeValidPte(v16, v35, -2147483644);
    TransitionPte = ValidPte | 4;
    if ( a6 == 3 && (((unsigned __int64)MiFlags >> 23) & 3) != 0 && *(_BYTE *)(BugCheckParameter1 + 352) != 1 )
    {
      *(_QWORD *)((v16 & 0xFFF) + *(_QWORD *)(BugCheckParameter1 + 1288)) = TransitionPte;
      if ( !HIBYTE(word_140E2DD04) )
      {
        TransitionPte = ValidPte | 0x8000000000000004uLL;
      }
    }
  }
  else
  {
    TransitionPte = MiMakeTransitionPte(v35, 4);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a6 == 3 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    v22 = v37;
    MiUnlockPageTableInternal((__int64)v37, v36);
    LOBYTE(v23) = CurrentIrql;
    MiUnlockWorkingSetShared((__int64)v22, v23);
    if ( a6 == 1 )
    {
      result = (__int64)v38;
      *v38 = TransitionPte;
      return result;
    }
  }
  memset(v41, 0, sizeof(v41));
  v26 = (_KPROCESS *)(BugCheckParameter1 + 1024);
  KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v41);
  v27 = v34;
  v28 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v29 = MiLockWorkingSetShared(v26);
  MiLockPageTableInternal((__int64)v26, v28, 0);
  MiAllocateWsle((__int64)v26, v27, v7, 0, TransitionPte, 0, 0LL);
  MiUnlockPageTableInternal((__int64)v26, v28);
  LOBYTE(v30) = v29;
  MiUnlockWorkingSetShared((__int64)v26, v30);
  return KiUnstackDetachProcess((__int64)v41, 0);
}
