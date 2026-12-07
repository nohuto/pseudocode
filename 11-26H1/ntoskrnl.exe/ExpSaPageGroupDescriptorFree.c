/*
 * XREFs of ExpSaPageGroupDescriptorFree
 * Callers:
 *     ExpSaAllocatorOptimizeList
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpSaBinaryArrayRemove
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeQueryMaximumProcessorCountEx
 */

void __fastcall ExpSaPageGroupDescriptorFree(_DWORD *P)
{
  ULONG MaximumProcessorCount; // ebp
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  __int64 i; // rsi
  unsigned int v8; // edx
  unsigned int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  void *v13; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExSaPageGroupDescriptorArrayLock, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&ExSaPageGroupDescriptorArrayLock, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExSaPageGroupDescriptorArrayLock,
      v3,
      (struct _KTHREAD *)&ExSaPageGroupDescriptorArrayLock);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  for ( i = 0LL; (unsigned int)i < MaximumProcessorCount; i = (unsigned int)(i + 1) )
  {
    v8 = P[8];
    _BitScanReverse(&v9, v8);
    v10 = v8 ^ (1 << v9);
    v11 = v9 - 2;
    v12 = *(_QWORD *)(ExSaPageArrays + 8 * i);
    v13 = *(void **)(*(_QWORD *)(v12 + 8 * v11) + 8 * v10 + 8);
    ExpSaBinaryArrayRemove(v12, v8);
    ExFreePoolWithTag(v13, 0);
  }
  ExpSaBinaryArrayRemove(ExSaPageGroupDescriptorArray, P[8]);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExSaPageGroupDescriptorArrayLock);
  ExFreePoolWithTag(P, 0);
}
