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
  unsigned int v4; // r13d
  __int64 v6; // rax
  __int64 v7; // rdi
  signed __int64 v8; // rsi
  char v9; // bp
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v11; // r12
  __int64 v12; // rdx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  __int64 v17; // r8
  int v18; // edx
  unsigned __int64 v19; // rax
  signed __int64 v20; // r8
  __int64 v21; // rtt
  int v22; // ecx
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-70h] BYREF

  v4 = 0;
  v6 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a2 + 24) ^ BYTE1(a2));
  memset(&ApcState, 0, sizeof(ApcState));
  v7 = ObTypeIndexTable[v6];
  if ( (*(_BYTE *)(v7 + 66) & 0x10) != 0 || (*(_BYTE *)(a2 + 27) & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 16), 0LL);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a2 + 16), v14, (struct _KTHREAD *)(a2 + 16));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v8 = *(_QWORD *)(a2 + 8);
    if ( !_InterlockedDecrement64((volatile signed __int64 *)(a2 + 8)) && (*(_BYTE *)(a2 + 27) & 8) != 0 )
    {
      *(_QWORD *)(a2 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a2 + 26) & 0x1F]) = 0LL;
    }
    if ( (*(_BYTE *)(v7 + 66) & 0x10) != 0 )
    {
      if ( (*(_BYTE *)(a2 + 26) & 4) != 0 )
      {
        v17 = a2 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a2 + 26) & 7];
      }
      else
      {
        v17 = 0LL;
      }
      if ( (*(_BYTE *)(a2 + 27) & 0x40) != 0 )
      {
        v18 = *(_DWORD *)(v17 + 8);
        v4 = v18 & 0xFFFFFF;
LABEL_28:
        *(_DWORD *)(v17 + 8) = v18 ^ ((v18 - 1) ^ v18) & 0xFFFFFF;
      }
      else
      {
        v22 = **(_DWORD **)v17;
        v17 = *(_QWORD *)v17 + 8LL;
        while ( v22 )
        {
          v18 = *(_DWORD *)(v17 + 8);
          if ( (v18 & 0xFFFFFF) != 0 && *(PRKPROCESS *)v17 == PROCESS )
          {
            v4 = *(_DWORD *)(v17 + 8) & 0xFFFFFF;
            goto LABEL_28;
          }
          v17 += 16LL;
          --v22;
        }
      }
      if ( !*(_BYTE *)(v17 + 11) && (*(_DWORD *)(v17 + 8) & 0xFFFFFF) == 0 )
      {
        *(_QWORD *)v17 = 0LL;
      }
    }
    _m_prefetchw((const void *)(a2 + 16));
    v19 = *(_QWORD *)(a2 + 16);
    v20 = v19 - 16;
    if ( v19 >> 4 <= 1 )
    {
      v20 = 0LL;
    }
    if ( (v19 & 2) != 0
      || (v21 = *(_QWORD *)(a2 + 16),
          v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 16), v20, v19)) )
    {
      ExfReleasePushLock((_QWORD *)(a2 + 16));
    }
    KeAbPostRelease(a2 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  else
  {
    v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( *(_QWORD *)(v7 + 128) )
  {
    if ( KeGetCurrentThread()->ApcState.Process == PROCESS )
    {
      v9 = 0;
      v11 = 0LL;
    }
    else
    {
      v9 = 1;
      ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)PROCESS);
      v11 = PsAttachSiloToCurrentThread(ProcessServerSilo);
      KeStackAttachProcess(PROCESS, &ApcState);
    }
    v12 = a2 + 48;
    if ( (*(_BYTE *)(v7 + 67) & 4) != 0 )
    {
      guard_dispatch_icall_no_overrides((__int64)PROCESS, v12, v4, v8, a3);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)PROCESS, v12, v4, v8);
    }
    if ( v9 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      PsDetachSiloFromCurrentThread(v11);
    }
  }
  if ( v8 == 1 )
  {
    ObpDeleteNameCheck(a2);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 48));
}
