/*
 * XREFs of NtMakePermanentObject
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtMakePermanentObject(HANDLE Handle)
{
  KPROCESSOR_MODE PreviousMode; // bl
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v4; // r9
  NTSTATUS v5; // esi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbp
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  unsigned __int64 v11; // rax
  signed __int64 v12; // r8
  __int64 v13; // rtt
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, 0, 0LL, PreviousMode, &Object, 0LL);
  v5 = result;
  if ( result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = (unsigned __int64 *)Object;
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)(v7 - 4), 0LL, 0LL, v4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7 - 8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7 - 4, v8, (struct _KTHREAD *)(v7 - 4));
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
    *((_BYTE *)v7 - 21) |= 0x10u;
    _m_prefetchw(v7 - 4);
    v11 = *(v7 - 4);
    v12 = v11 - 16;
    if ( v11 >> 4 <= 1 )
    {
      v12 = 0LL;
    }
    if ( (v11 & 2) != 0
      || (v13 = *(v7 - 4), v13 != _InterlockedCompareExchange64((volatile signed __int64 *)v7 - 4, v12, v11)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v7 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v7 - 4));
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v7);
    return v5;
  }
  return result;
}
