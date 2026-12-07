/*
 * XREFs of EtwpCoverageSamplerSetBloomFilter
 * Callers:
 *     EtwpSetCoverageSamplerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     MiRemoveFromSystemSpace
 *     MmMapViewInSessionSpace
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwpCoverageSamplerSetBloomFilter(
        __int64 BugCheckParameter2,
        __int64 a2,
        KPROCESSOR_MODE a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  PVOID v5; // rbp
  void *v8; // r10
  unsigned int v9; // ecx
  NTSTATUS v10; // eax
  PVOID v11; // r14
  unsigned int v12; // ebx
  NTSTATUS v13; // eax
  PVOID v14; // rax
  int v15; // r12d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbx
  void *v20; // rcx
  PVOID MappedBase; // [rsp+60h] [rbp+8h] BYREF
  PVOID Section; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(BugCheckParameter2 + 28);
  v5 = 0LL;
  LOBYTE(a4) = a3;
  MappedBase = 0LL;
  if ( *(_DWORD *)(a2 + 12) != v4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(void **)a2;
  v9 = *(_DWORD *)(a2 + 8);
  if ( !*(_QWORD *)a2 )
  {
    if ( !v9 && !*(_DWORD *)(a2 + 16) )
    {
      v11 = 0LL;
      v15 = 0;
      goto LABEL_15;
    }
    return (unsigned int)-1073741811;
  }
  if ( !v9 || ((v9 - 1) & v9) != 0 || v9 > 0x8000000 || (unsigned int)(*(_DWORD *)(a2 + 16) - 1) > 9 )
  {
    return (unsigned int)-1073741811;
  }
  Section = 0LL;
  v10 = ObReferenceObjectByHandle(v8, 4u, MmSectionObjectType, a3, &Section, 0LL);
  v11 = Section;
  v12 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_24;
  }
  Section = (PVOID)*(unsigned int *)(a2 + 8);
  v13 = MmMapViewInSessionSpace(v11, &MappedBase, (PSIZE_T)&Section);
  v5 = MappedBase;
  v12 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_24;
  }
  v14 = (PVOID)*(unsigned int *)(a2 + 8);
  if ( Section == v14 )
  {
    v15 = 8 * (_DWORD)v14 - 1;
LABEL_15:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v17, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
    v20 = *(void **)(BugCheckParameter2 + 1704);
    *(_QWORD *)(BugCheckParameter2 + 1704) = v5;
    v5 = v20;
    *(_DWORD *)(BugCheckParameter2 + 1712) = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(BugCheckParameter2 + 1716) = v15;
    *(_DWORD *)(BugCheckParameter2 + 1720) = *(_DWORD *)(a2 + 16);
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    v12 = 0;
    goto LABEL_24;
  }
  v12 = -1073741811;
LABEL_24:
  if ( v5 )
  {
    MiRemoveFromSystemSpace((ULONG_PTR)v5);
  }
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  return v12;
}
