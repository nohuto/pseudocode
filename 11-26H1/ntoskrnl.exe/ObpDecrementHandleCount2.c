/*
 * XREFs of ObpDecrementHandleCount2
 * Callers:
 *     ObCompleteObjectDuplication
 *     ObDuplicateObject
 *     ObpCreateHandle
 *     ObpInsertOrLocateNamedObject
 *     ObReleaseDuplicateInfo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObpDeleteNameCheck
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetProcessServerSilo
 */

void __fastcall ObpDecrementHandleCount2(PRKPROCESS PROCESS, __int64 a2, __int64 a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned int v5; // r13d
  __int64 v7; // rax
  __int64 v8; // rdi
  signed __int64 v9; // rsi
  char v10; // bp
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v12; // r12
  __int64 v13; // rdx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  __int64 v18; // r8
  int v19; // edx
  unsigned __int64 v20; // rax
  signed __int64 v21; // r8
  __int64 v22; // rtt
  int v23; // ecx
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-70h] BYREF

  v5 = 0;
  v7 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2));
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = ObTypeIndexTable[v7];
  if ( (*(_BYTE *)(v8 + 66) & 0x10) != 0 || (*(_BYTE *)(a2 + 27) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v15 = (AutoBoost *)KeAbPreAcquire(a2 + 16, 0LL, 0LL, v3);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 16), v15, (struct _KTHREAD *)(a2 + 16));
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    v9 = *(_QWORD *)(a2 + 8);
    if ( !_InterlockedDecrement64((volatile signed __int64 *)(a2 + 8)) && (*(_BYTE *)(a2 + 27) & 8) != 0 )
    {
      *(_QWORD *)(a2 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a2 + 26) & 0x1F]) = 0LL;
    }
    if ( (*(_BYTE *)(v8 + 66) & 0x10) != 0 )
    {
      if ( (*(_BYTE *)(a2 + 26) & 4) != 0 )
      {
        v18 = a2 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a2 + 26) & 7];
      }
      else
      {
        v18 = 0LL;
      }
      if ( (*(_BYTE *)(a2 + 27) & 0x40) != 0 )
      {
        v19 = *(_DWORD *)(v18 + 8);
        v5 = v19 & 0xFFFFFF;
LABEL_28:
        *(_DWORD *)(v18 + 8) = v19 ^ ((v19 - 1) ^ v19) & 0xFFFFFF;
      }
      else
      {
        v23 = **(_DWORD **)v18;
        v18 = *(_QWORD *)v18 + 8LL;
        while ( v23 )
        {
          v19 = *(_DWORD *)(v18 + 8);
          if ( (v19 & 0xFFFFFF) != 0 && *(PRKPROCESS *)v18 == PROCESS )
          {
            v5 = *(_DWORD *)(v18 + 8) & 0xFFFFFF;
            goto LABEL_28;
          }
          v18 += 16LL;
          --v23;
        }
      }
      if ( !*(_BYTE *)(v18 + 11) && (*(_DWORD *)(v18 + 8) & 0xFFFFFF) == 0 )
      {
        *(_QWORD *)v18 = 0LL;
      }
    }
    _m_prefetchw((const void *)(a2 + 16));
    v20 = *(_QWORD *)(a2 + 16);
    v21 = v20 - 16;
    if ( v20 >> 4 <= 1 )
    {
      v21 = 0LL;
    }
    if ( (v20 & 2) != 0
      || (v22 = *(_QWORD *)(a2 + 16),
          v22 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v21, v20)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(a2 + 16));
    }
    KeAbPostRelease(a2 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  else
  {
    v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( *(_QWORD *)(v8 + 128) )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PROCESS )
    {
      v10 = 0;
      v12 = 0LL;
    }
    else
    {
      v10 = 1;
      ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
      v12 = PsAttachSiloToCurrentThread(ProcessServerSilo);
      KeStackAttachProcess(PROCESS, &ApcState);
    }
    v13 = a2 + 48;
    if ( (*(_BYTE *)(v8 + 67) & 4) != 0 )
    {
      guard_dispatch_icall_no_overrides((__int64)PROCESS, v13, v5, v9, a3);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)PROCESS, v13, v5, v9);
    }
    if ( v10 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      PsDetachSiloFromCurrentThread(v12);
    }
  }
  if ( v9 == 1 )
  {
    ObpDeleteNameCheck(a2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 48));
}
