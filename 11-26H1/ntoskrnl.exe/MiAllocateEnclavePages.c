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
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 *result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r12
  LONG *v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 *i; // r8
  unsigned int *v21; // [rsp+20h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+88h] [rbp+10h] BYREF
  int v24; // [rsp+90h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v5 = a5;
  v6 = (unsigned __int16)KeNumberNodes;
  v7 = (unsigned int)(unsigned __int16)KeNumberNodes * a2;
  v8 = a4;
  *(_OWORD *)a5 = 0LL;
  v5[2] = 0LL;
  v9 = (unsigned int *)(qword_140E2DA50 + 4 * v7);
  if ( (a3 & 2) != 0 )
  {
    v10 = 1LL;
  }
  else
  {
    v10 = v6;
  }
  v21 = &v9[v10];
  v11 = 0LL;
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
    if ( v11 == v8 )
    {
      break;
    }
    v14 = 56320LL * *v9;
    v15 = *(_QWORD *)(a1 + 16);
    v16 = v14 + v15;
    v17 = (LONG *)(v14 + v15 + 56160);
    while ( 1 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v17);
      v18 = *(_QWORD *)(v16 + 56128);
      if ( v18 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v19 = 48 * v18 - 0x220000000000LL;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
      {
        goto LABEL_20;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v17);
      v23.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v23);
        }
        while ( *(__int64 *)(v19 + 24) < 0 );
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v17);
      if ( *(_QWORD *)(v16 + 56128) == v18 )
      {
LABEL_20:
        MiSimpleUnlinkPageEx(v16 + 56128, v18);
        ExReleaseSpinLockExclusiveFromDpcLevel(v17);
        *(_DWORD *)(v19 + 32) &= ~0x10000000u;
        MiInsertPageChainHead(v5, (__int64 *)(48 * v18 - 0x220000000000LL));
        ++v11;
      }
      else
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v17);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v8 = v25;
      if ( v11 == v25 )
      {
        goto LABEL_22;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v17);
LABEL_22:
    ++v9;
  }
  while ( v9 != v21 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = (__int64 *)CurrentIrql;
  __writecr8(CurrentIrql);
  if ( v11 != v8 && (v24 & 1) != 0 )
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
