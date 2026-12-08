/*
 * XREFs of MiUpdateImportRelocationsOnDriverPrivatePages
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCaptureDirtyBitToPfn
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateImagePfnImportRelocations
 *     MmAccessFault
 */

__int64 __fastcall MiUpdateImportRelocationsOnDriverPrivatePages(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rbp
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  char v9; // r12
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdx
  int v16; // edx
  int updated; // ebx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v19; // rbx
  __int64 v20; // r14
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+80h] [rbp+8h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h]
  unsigned __int64 v24; // [rsp+90h] [rbp+18h]
  unsigned __int64 v25; // [rsp+98h] [rbp+20h]

  v24 = a3;
  v23 = a2;
  v3 = a3;
  v4 = 0LL;
  v5 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = v5;
  v7 = v5 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 64) >> 12);
  v25 = v7;
  v9 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
  while ( v6 < v7 )
  {
    if ( !v4 )
    {
      goto LABEL_6;
    }
    if ( (v6 & 0xFFF) == 0 )
    {
      MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
LABEL_6:
      v4 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&unk_140E371C0, v4, 0);
    }
    v10 = *(_QWORD *)v6;
    if ( !*(_QWORD *)v6 )
    {
      goto LABEL_8;
    }
    if ( (v10 & 1) != 0 )
    {
      v13 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      v14 = 48 * v13 - 0x220000000000LL;
      if ( *(__int64 *)(v14 + 40) >= 0 )
      {
        v22.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(__int64 *)(v14 + 24) < 0 );
        }
        MiReferenceDriverPage(48 * v13 - 0x220000000000LL);
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
        LOBYTE(v15) = v9;
        v4 = 0LL;
        MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v15);
        updated = MiUpdateImagePfnImportRelocations(v23, v3, (__int64)(v6 - v5) >> 3, v13);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v16);
        }
        v22.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(__int64 *)(v14 + 24) < 0 );
        }
        if ( updated == 1 )
        {
          v19 = 0LL;
          v20 = 0LL;
        }
        else
        {
          v19 = MiCaptureDirtyBitToPfn(v14);
          v20 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v14 + 40) >> 43) & 0x3FFLL));
        }
        MiRemoveLockedPageChargeAndDecRef(v14);
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v19 )
        {
          MiReleasePageFileInfo(v20, v19, 1);
        }
        MiLockWorkingSetSharedAtDpc((__int64)&unk_140E371C0);
        v3 = v24;
      }
      v6 += 8LL;
LABEL_33:
      v7 = v25;
    }
    else
    {
      if ( (v10 & 0x400) == 0 )
      {
        MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
        LOBYTE(v11) = v9;
        MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v11);
        v12 = MmAccessFault(0LL, (__int64)(v6 << 25) >> 16, 0, 0LL);
        if ( v12 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x1081uLL, (__int64)(v6 << 25) >> 16, v10, v12);
        }
        v4 = 0LL;
        MiLockWorkingSetShared((_KPROCESS *)&unk_140E371C0);
        goto LABEL_33;
      }
LABEL_8:
      v7 = v25;
      v6 += 8LL;
    }
  }
  if ( v4 )
  {
    MiUnlockPageTableInternal((__int64)&unk_140E371C0, v4);
  }
  LOBYTE(v8) = v9;
  MiUnlockWorkingSetShared((__int64)&unk_140E371C0, v8);
  return result;
}
