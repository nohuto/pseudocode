/*
 * XREFs of ExpSaPageGroupDescriptorAllocate
 * Callers:
 *     ExpSaAllocatorAllocate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExAllocatePool3
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpSaBinaryArrayInsert
 *     ExpSaBinaryArrayRemove
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memset_0
 */

PVOID __fastcall ExpSaPageGroupDescriptorAllocate(__int64 a1, char a2)
{
  ULONG MaximumProcessorCount; // r15d
  POOL_FLAGS v5; // r14
  PVOID result; // rax
  unsigned __int64 v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  int v11; // eax
  unsigned int v12; // edx
  char v13; // r12
  __int64 v14; // rsi
  __int64 v15; // r13
  struct _KPRCB *v16; // rax
  int v17; // r15d
  PVOID Pool2; // rbx
  char v19; // r14
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rbx
  unsigned int v23; // edx
  ULONG v25; // [rsp+34h] [rbp-35h]
  unsigned int v26; // [rsp+38h] [rbp-31h]
  _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-29h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+50h] [rbp-19h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+60h] [rbp-9h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  ExtendedParameters = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v25 = MaximumProcessorCount;
  v5 = a2 != 0 ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED;
  result = ExAllocatePool2(v5, 0x80uLL, 'aSxE');
  v7 = (unsigned __int64)result;
  if ( !result )
  {
    return result;
  }
  memset_0(result, 0, 0x80uLL);
  *(_QWORD *)(v7 + 48) = 512LL;
  *(_QWORD *)(v7 + 56) = v7 + 64;
  *(_DWORD *)(v7 + 36) = 512;
  *(_QWORD *)(v7 + 16) = a1;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExSaPageGroupDescriptorArrayLock, 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExSaPageGroupDescriptorArrayLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      &ExSaPageGroupDescriptorArrayLock,
      v8,
      (struct _KTHREAD *)&ExSaPageGroupDescriptorArrayLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = ExpSaBinaryArrayInsert(
          ExSaPageGroupDescriptorArray,
          v7,
          KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
  *(_DWORD *)(v7 + 32) = v11;
  if ( v11 == -1 )
  {
    LODWORD(v14) = 0;
    goto LABEL_28;
  }
  v12 = KeNumberProcessors_0;
  v13 = 0;
  v14 = 0LL;
  v26 = KeNumberProcessors_0;
  while ( 1 )
  {
    if ( (unsigned int)v14 >= MaximumProcessorCount )
    {
      Pool2 = 0LL;
      v19 = 1;
      goto LABEL_18;
    }
    v15 = *(_QWORD *)(ExSaPageArrays + 8 * v14);
    v16 = (unsigned int)v14 >= v12 ? KeGetCurrentPrcb() : (struct _KPRCB *)KeGetPrcb(v14);
    v17 = v16->SchedulerSubNode->Affinity.Reserved[0];
    if ( a2 )
    {
      break;
    }
    *(_BYTE *)&ExtendedParameters.0 = 3;
    ExtendedParameters.PreferredNode = v17 | 0x80000000;
    Pool2 = ExAllocatePool3(v5, 0x1000uLL, 'aSxE', &ExtendedParameters, 1u);
    if ( !Pool2 )
    {
      goto LABEL_32;
    }
LABEL_14:
    if ( (unsigned int)ExpSaBinaryArrayInsert(v15, (unsigned __int64)Pool2, v17) == -1 )
    {
      goto LABEL_32;
    }
    v12 = v26;
    v14 = (unsigned int)(v14 + 1);
    MaximumProcessorCount = v25;
  }
  KeQueryNodeActiveAffinity(v17, &Affinity, 0LL);
  if ( v13 )
  {
    p_PreviousAffinity = 0LL;
  }
  else
  {
    v13 = 1;
    p_PreviousAffinity = &PreviousAffinity;
  }
  KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
  Pool2 = ExAllocatePool2(v5, 0x1000uLL, 'aSxE');
  if ( Pool2 )
  {
    goto LABEL_14;
  }
LABEL_32:
  v19 = 0;
LABEL_18:
  if ( v13 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( !v19 )
  {
LABEL_28:
    if ( *(_DWORD *)(v7 + 32) != -1 )
    {
      while ( 1 )
      {
        v23 = *(_DWORD *)(v7 + 32);
        if ( !(_DWORD)v14 )
        {
          break;
        }
        v14 = (unsigned int)(v14 - 1);
        _BitScanReverse(&v21, v23);
        v22 = *(_QWORD *)(ExSaPageArrays + 8 * v14);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(v22 + 8LL * (v21 - 2)) + 8LL * (v23 ^ (1 << v21)) + 8), 0);
        ExpSaBinaryArrayRemove(v22, *(_DWORD *)(v7 + 32));
      }
      ExpSaBinaryArrayRemove(ExSaPageGroupDescriptorArray, v23);
    }
    ExFreePoolWithTag((PVOID)v7, 0);
    v7 = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExSaPageGroupDescriptorArrayLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExSaPageGroupDescriptorArrayLock);
  return (PVOID)v7;
}
