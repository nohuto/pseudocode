/*
 * XREFs of IvtAttachDeviceDomainInternal
 * Callers:
 *     IvtAttachDeviceDomain
 *     IvtDetachDeviceDomain
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     IvtAllocateTranslationStructures
 *     IvtBuildDefaultDomain
 *     IvtFlushTbInternal
 *     IvtFreeScalableModePasidTables
 *     IvtGetDomainId
 *     IvtUpdateTranslationStructures
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall IvtAttachDeviceDomainInternal(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  char v6; // r12
  __int64 result; // rax
  int v8; // edx
  unsigned __int8 CurrentIrql; // si
  ULONG_PTR BugCheckParameter4; // rax
  __int64 v11; // r8
  __int64 v12; // r15
  ULONG_PTR v13; // r9
  __int64 v14; // rax
  bool v15; // r13
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rdx
  _QWORD *v19; // rax
  unsigned __int64 **v20; // rcx
  unsigned __int8 v21; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v23[48]; // [rsp+70h] [rbp-128h] BYREF
  int v24; // [rsp+A0h] [rbp-F8h]
  unsigned __int64 v25[23]; // [rsp+E0h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+1B8h] [rbp+20h]

  memset_0(v25, 0, 0x70uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset_0(v23, 0, 0x70uLL);
  if ( a3 )
  {
    v6 = 1;
  }
  else
  {
    result = IvtBuildDefaultDomain(a1, v25, *(_BYTE *)(a2 + 48));
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = 0;
    a3 = v25;
  }
  result = IvtAllocateTranslationStructures(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    BugCheckParameter4 = IvtGetDomainId(a1, a2);
    v12 = BugCheckParameter4;
    if ( !v6 )
    {
      v13 = *(_QWORD *)(a2 + 24);
      if ( BugCheckParameter4 != v13 )
      {
        KeBugCheckEx(0x1D9u, 2uLL, 0xFFFFFFFFC00000DDuLL, v13, BugCheckParameter4);
      }
    }
    v14 = *(_QWORD *)(a2 + 88);
    v15 = 0;
    v16 = *(_QWORD *)(a2 + 80);
    v26 = v16;
    if ( v14 )
    {
      if ( v16 )
      {
        v15 = v14 != v16;
      }
      *(_QWORD *)(a2 + 80) = v14;
    }
    *(_QWORD *)(a2 + 88) = 0LL;
    IvtUpdateTranslationStructures(a1, a2, v11, 0LL, (__int64)a3, 0, v12);
    *(_QWORD *)(a2 + 24) = *((unsigned int *)a3 + 12);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    v17 = *(_QWORD *)(a2 + 16);
    if ( v17 )
    {
      *(_BYTE *)(v17 + 96) = HalpAcquireHighLevelLock((PKSPIN_LOCK)(v17 + 88));
      v18 = *(_QWORD *)(a2 + 56);
      if ( *(_QWORD *)(v18 + 8) != a2 + 56 || (v19 = *(_QWORD **)(a2 + 64), *v19 != a2 + 56) )
      {
LABEL_25:
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      HalpReleaseHighLevelLock((KSPIN_LOCK *)(*(_QWORD *)(a2 + 16) + 88LL), *(_BYTE *)(*(_QWORD *)(a2 + 16) + 96LL));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 16) + 52LL));
    }
    if ( v6 )
    {
      *((_BYTE *)a3 + 96) = HalpAcquireHighLevelLock(a3 + 11);
      v20 = (unsigned __int64 **)a3[8];
      if ( *v20 != a3 + 7 )
      {
        goto LABEL_25;
      }
      *(_QWORD *)(a2 + 64) = v20;
      *(_QWORD *)(a2 + 56) = a3 + 7;
      *v20 = (unsigned __int64 *)(a2 + 56);
      a3[8] = a2 + 56;
      HalpReleaseHighLevelLock(a3 + 11, *((_BYTE *)a3 + 96));
      _InterlockedAdd((volatile signed __int32 *)a3 + 13, 1u);
    }
    memset_0(v23, 0, 0x70uLL);
    v24 = v12;
    v21 = KeGetCurrentIrql();
    if ( v21 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v21, 15);
    }
    if ( v12 == 0x10000 )
    {
      a3 = 0LL;
    }
    else
    {
      IvtFlushTbInternal(a1, 0LL, 0, (__int64)v23, 1, *(_EX_RUNDOWN_REF **)a2, 0LL, 0, 0LL);
    }
    IvtFlushTbInternal(a1, 0LL, 0, (__int64)a3, 1, *(_EX_RUNDOWN_REF **)a2, 0LL, 0, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
    }
    __writecr8(v21);
    if ( v15 )
    {
      IvtFreeScalableModePasidTables(a1, v26);
    }
    return 0LL;
  }
  return result;
}
