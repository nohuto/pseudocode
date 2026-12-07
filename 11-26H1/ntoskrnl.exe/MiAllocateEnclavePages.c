/*
 * XREFs of MiAllocateEnclavePages
 * Callers:
 *     MiAllocateEnclavePagesForMdl
 *     MiCreateHardwareEnclave
 *     MiGetPageForEnclave
 *     MiPrepareEnclaveMetadataPage
 *     MiReserveEnclavePages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageChainHead
 *     MiReturnEnclavePage
 *     MiSimpleUnlinkPageEx
 *     MiUnlinkPageChainHead
 */

__int64 *__fastcall MiAllocateEnclavePages(__int64 a1, int a2, int a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r13
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned int *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 *result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r12
  LONG *v18; // rdi
  __int64 v19; // r15
  __int64 v20; // rbx
  __int64 *i; // r8
  unsigned int *v22; // [rsp+20h] [rbp-58h]
  unsigned int v24; // [rsp+88h] [rbp+10h] BYREF
  int v25; // [rsp+90h] [rbp+18h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v5 = a5;
  v6 = (unsigned __int16)KeNumberNodes;
  v7 = (unsigned int)(unsigned __int16)KeNumberNodes * a2;
  v8 = a4;
  *(_OWORD *)a5 = 0LL;
  v5[2] = 0LL;
  v9 = (unsigned int *)(qword_140E2DA50 + 4 * v7);
  v10 = 2LL;
  if ( (a3 & 2) != 0 )
  {
    v11 = 1LL;
  }
  else
  {
    v11 = v6;
  }
  v22 = &v9[v11];
  v12 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  do
  {
    if ( v12 == v8 )
    {
      break;
    }
    v15 = 56320LL * *v9;
    v16 = *(_QWORD *)(a1 + 16);
    v17 = v15 + v16;
    v18 = (LONG *)(v15 + v16 + 56160);
    while ( 1 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v18);
      v19 = *(_QWORD *)(v17 + 56128);
      if ( v19 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v20 = 48 * v19 - 0x220000000000LL;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
      {
        goto LABEL_20;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
      v24 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v24);
        }
        while ( *(__int64 *)(v20 + 24) < 0 );
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v18);
      if ( *(_QWORD *)(v17 + 56128) == v19 )
      {
LABEL_20:
        MiSimpleUnlinkPageEx(v17 + 56128, v19);
        ExReleaseSpinLockExclusiveFromDpcLevel(v18);
        *(_DWORD *)(v20 + 32) &= ~0x10000000u;
        MiInsertPageChainHead(v5, (__int64 *)(48 * v19 - 0x220000000000LL));
        ++v12;
      }
      else
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v18);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v8 = v26;
      if ( v12 == v26 )
      {
        goto LABEL_22;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v18);
LABEL_22:
    ++v9;
  }
  while ( v9 != v22 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = (__int64 *)CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v12 != v8 && (v25 & 1) != 0 )
  {
    result = MiUnlinkPageChainHead((__int64)v5);
    for ( i = result; result; i = result )
    {
      MiReturnEnclavePage((__int64)(i + 0x44000000000LL) / 48);
      result = MiUnlinkPageChainHead((__int64)v5);
    }
  }
  return result;
}
