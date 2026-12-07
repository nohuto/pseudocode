/*
 * XREFs of AlpcViewDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpDestroyBlob
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRestoreWriteAccess
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiRemoveFromSystemSpace
 *     MiUnmapViewOfSection
 *     MmUnsecureVirtualMemory
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall AlpcViewDestroyProcedure(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v3; // rdi
  _KPROCESS *Process; // r15
  ULONG_PTR v5; // rsi
  int v6; // ecx
  int v7; // eax
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // rbp
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  _KPROCESS *v16; // rcx
  void *v17; // rcx
  struct _KLOCK_ENTRIES *v18; // r9
  signed __int64 v19; // rax
  bool v20; // cc
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v22; // r8
  signed __int64 v23; // rax
  ULONG_PTR v24; // rax
  unsigned __int64 *v25; // rsi
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // rdi
  __int64 v29; // rdi
  _OWORD v31[3]; // [rsp+30h] [rbp-78h] BYREF

  memset(v31, 0, sizeof(v31));
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    Process = CurrentThread->ApcState.Process;
    v5 = 0LL;
    AlpcpLockForCachedReferenceBlob(*(_QWORD *)(a1 + 16));
    **(_QWORD **)(a1 + 8) = *(_QWORD *)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)(a1 + 8);
    v6 = --*(_DWORD *)(v3 + 52);
    if ( (*(_DWORD *)(a1 + 72) & 4) == 0 )
    {
      v7 = *(_DWORD *)(v3 + 48);
      if ( (v7 & 1) != 0 )
      {
        *(_QWORD *)(v3 + 80) = 0LL;
        v5 = *(_QWORD *)(v3 + 72);
        if ( v5 )
        {
          AlpcpRestoreWriteAccess(*(_QWORD *)(v3 + 72));
        }
        else if ( !v6 )
        {
          *(_DWORD *)(v3 + 48) = v7 & 0xFFFFFFFE;
        }
      }
    }
    AlpcpUnlockBlob(v3);
    v8 = (_QWORD *)(a1 - 48);
    v9 = (unsigned __int64 *)(*(_QWORD *)(a1 + 24) + 328LL);
    v11 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, v10);
    v13 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v9, v11, (struct _KTHREAD *)v9);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    v14 = (_QWORD *)*v8;
    if ( (_QWORD *)*v8 != v8 )
    {
      if ( (_QWORD *)v14[1] != v8 || (v15 = *(_QWORD **)(a1 - 40), (_QWORD *)*v15 != v8) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      v14[1] = v15;
      *(_QWORD *)(a1 - 40) = v8;
      *v8 = v8;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    ObfDereferenceObject(*(PVOID *)(a1 + 24));
    if ( (*(_DWORD *)(a1 + 72) & 8) != 0 )
    {
      MiRemoveFromSystemSpace(*(_QWORD *)(a1 + 40));
    }
    else
    {
      v16 = *(_KPROCESS **)(a1 + 32);
      if ( Process != v16 )
      {
        KiStackAttachProcess(v16, 0, (__int64)v31);
      }
      v17 = *(void **)(a1 + 56);
      if ( v17 )
      {
        MmUnsecureVirtualMemory(v17);
      }
      MiUnmapViewOfSection(*(_KPROCESS **)(a1 + 32), *(_QWORD *)(a1 + 40), 0, 0);
      if ( Process != *(_KPROCESS **)(a1 + 32) )
      {
        KiUnstackDetachProcess((__int64)v31, 0);
      }
    }
    if ( v5 )
    {
      v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 - 24), 0xFFFFFFFFFFFFFFFFuLL);
      v20 = v19 <= 1;
      BugCheckParameter4 = v19 - 1;
      if ( v20 )
      {
        if ( BugCheckParameter4 )
        {
          KeBugCheckEx(0x18u, 0LL, v5, 0x21uLL, BugCheckParameter4);
        }
        AlpcpDestroyBlob(v5, 0);
      }
    }
    v22 = *(_QWORD *)(a1 + 16);
    v23 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 - 24), 0xFFFFFFFFFFFFFFFFuLL);
    v20 = v23 <= 1;
    v24 = v23 - 1;
    if ( v20 )
    {
      if ( v24 )
      {
        KeBugCheckEx(0x18u, 0LL, v22, 0x21uLL, v24);
      }
      AlpcpDestroyBlob(v22, 0);
    }
    v25 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 1408LL);
    v26 = (AutoBoost *)KeAbPreAcquire((__int64)v25, 0LL, 0LL, v18);
    v28 = v26;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v25, v26, (struct _KTHREAD *)v25);
    }
    if ( v28 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v28, v27);
      }
      else
      {
        *((_BYTE *)v28 + 10) = 1;
      }
    }
    **(_QWORD **)(a1 + 88) = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL) = *(_QWORD *)(a1 + 88);
    v29 = *(_QWORD *)(a1 + 32);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 1408), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v29 + 1408));
    }
    KeAbPostRelease(v29 + 1408);
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 32), 'cplA');
  }
  return 0LL;
}
