/*
 * XREFs of ObpDeleteNameCheck
 * Callers:
 *     ObCloseHandleTableEntry2
 *     ObMakeTemporaryObject
 *     ObOpenObjectByNameEx
 *     ObpDecrementHandleCount2
 *     ObpDereferenceNamedObject
 *     ObpIncrementHandleCountEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDeleteDirectoryName
 *     ObpDeleteSymbolicLinkName
 *     ObpLookupDirectoryEntry
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     PsReferenceSiloContext
 */

unsigned __int64 __fastcall ObpDeleteNameCheck(__int64 a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  unsigned __int64 result; // rax
  __int64 v4; // rdx
  char **v5; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rbp
  char *v11; // rbp
  unsigned __int64 v12; // rax
  signed __int64 v13; // r8
  __int64 v14; // rtt
  unsigned __int64 v15; // rax
  signed __int64 v16; // r8
  __int64 v17; // rtt
  struct _KTHREAD *v18; // rax
  AutoBoost *v19; // rax
  void *v20; // rdx
  _QWORD *v21; // r8
  _QWORD *v22; // rdi
  unsigned __int64 v23; // rax
  signed __int64 v24; // r8
  __int64 v25; // rtt
  char *v26; // rbx
  unsigned __int64 v27; // rax
  signed __int64 v28; // r8
  __int64 v29; // rtt
  struct _KTHREAD *v30; // rax
  struct _KLOCK_ENTRIES *v31; // r9
  AutoBoost *v32; // rax
  void *v33; // rdx
  struct _KLOCK_ENTRIES *v34; // r9
  AutoBoost *v35; // r14
  struct _KTHREAD *v36; // rax
  AutoBoost *v37; // rax
  void *v38; // rdx
  AutoBoost *v39; // r14
  unsigned __int64 v40; // rax
  signed __int64 v41; // r8
  __int64 v42; // rtt
  PVOID Object[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v44; // [rsp+30h] [rbp-28h]

  result = *(unsigned __int8 *)(a1 + 26);
  if ( (result & 2) != 0 )
  {
    result &= 3u;
    v4 = (unsigned __int8)ObpInfoMaskToOffset[result];
    v5 = (char **)(a1 - v4);
    if ( a1 != v4 )
    {
      while ( 1 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v7 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v1);
        v10 = v7;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v7, (struct _KTHREAD *)(a1 + 16));
        }
        if ( v10 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v10, v8);
          }
          else
          {
            *((_BYTE *)v10 + 10) = 1;
          }
        }
        v11 = *v5;
        if ( !*v5 )
        {
          _m_prefetchw((const void *)(a1 + 16));
          v15 = *(_QWORD *)(a1 + 16);
          v16 = v15 - 16;
          if ( v15 >> 4 <= 1 )
          {
            v16 = 0LL;
          }
          if ( (v15 & 2) == 0 )
          {
            v17 = *(_QWORD *)(a1 + 16);
            if ( v17 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v16, v15) )
            {
              goto LABEL_16;
            }
          }
LABEL_22:
          ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
LABEL_16:
          KeAbPostRelease(a1 + 16);
          return (unsigned __int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        if ( (*(_BYTE *)(a1 + 27) & 0x10) != 0 || *(_QWORD *)(a1 + 8) )
        {
          _m_prefetchw((const void *)(a1 + 16));
          v12 = *(_QWORD *)(a1 + 16);
          v13 = v12 - 16;
          if ( v12 >> 4 <= 1 )
          {
            v13 = 0LL;
          }
          if ( (v12 & 2) == 0 )
          {
            v14 = *(_QWORD *)(a1 + 16);
            if ( v14 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v13, v12) )
            {
              goto LABEL_16;
            }
          }
          goto LABEL_22;
        }
        v44 = 0x10000000000LL;
        v18 = KeGetCurrentThread();
        Object[1] = 0LL;
        Object[0] = v11;
        --v18->KernelApcDisable;
        v19 = (AutoBoost *)KeAbPreAcquire((__int64)(v11 + 296), 0LL, 1LL, v9);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v11 + 74, 0LL) )
        {
          break;
        }
        if ( v19 )
        {
          KeAbPostReleaseEx((struct _KTHREAD *)(v11 + 296), (unsigned __int64)v19);
        }
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        PsReferenceSiloContext(v11);
        _m_prefetchw((const void *)(a1 + 16));
        v27 = *(_QWORD *)(a1 + 16);
        v28 = v27 - 16;
        if ( v27 >> 4 <= 1 )
        {
          v28 = 0LL;
        }
        if ( (v27 & 2) != 0
          || (v29 = *(_QWORD *)(a1 + 16),
              v29 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v28, v27)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
        }
        KeAbPostRelease(a1 + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v30 = KeGetCurrentThread();
        --v30->KernelApcDisable;
        v32 = (AutoBoost *)KeAbPreAcquire((__int64)(v11 + 296), 0LL, 0LL, v31);
        v35 = v32;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v11 + 74, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11 + 37, v32, (struct _KTHREAD *)(v11 + 296));
        }
        if ( v35 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v35, v33);
          }
          else
          {
            *((_BYTE *)v35 + 10) = 1;
          }
        }
        v36 = KeGetCurrentThread();
        --v36->KernelApcDisable;
        v37 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v34);
        v39 = v37;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v37, (struct _KTHREAD *)(a1 + 16));
        }
        if ( v39 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v39, v38);
          }
          else
          {
            *((_BYTE *)v39 + 10) = 1;
          }
        }
        if ( *v5 == v11 && (*(_BYTE *)(a1 + 27) & 0x10) == 0 && !*(_QWORD *)(a1 + 8) )
        {
          ObfDereferenceObject(v11);
          goto LABEL_27;
        }
        ObpReleaseLookupContext((__int64)Object);
        _m_prefetchw((const void *)(a1 + 16));
        v40 = *(_QWORD *)(a1 + 16);
        v41 = v40 - 16;
        if ( v40 >> 4 <= 1 )
        {
          v41 = 0LL;
        }
        if ( (v40 & 2) != 0
          || (v42 = *(_QWORD *)(a1 + 16),
              v42 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v41, v40)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
        }
        KeAbPostRelease(a1 + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        ObfDereferenceObject(v11);
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v19, v20);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
LABEL_27:
      if ( *((_DWORD *)v5 + 6) )
      {
        v22 = 0LL;
      }
      else
      {
        if ( (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))] == ObpSymbolicLinkObjectType )
        {
          ObpDeleteSymbolicLinkName(a1 + 48);
        }
        ObpLookupDirectoryEntry((unsigned __int16 *)v5 + 4, 0, (__int64)Object);
        v21 = Object[1];
        v11 = (char *)Object[0];
        v22 = *(_QWORD **)Object[1];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL)
                  - 48LL
                  - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL) - 22LL) & 3]) = 0LL;
        *v21 = *v22;
        *v22 = 0LL;
      }
      _m_prefetchw((const void *)(a1 + 16));
      v23 = *(_QWORD *)(a1 + 16);
      v24 = v23 - 16;
      if ( v23 >> 4 <= 1 )
      {
        v24 = 0LL;
      }
      if ( (v23 & 2) != 0
        || (v25 = *(_QWORD *)(a1 + 16),
            v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v24, v23)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v22 )
      {
        v26 = (char *)v22[1];
        ObpUnlockDirectory((__int64)Object);
        ExFreePoolWithTag(v22, 0);
        ObfDereferenceObjectWithTag(v11, 'iDbO');
        if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(v26 - 24) ^ ((unsigned __int16)((_WORD)v26 - 48) >> 8))) == ObpDirectoryObjectType->Index )
        {
          ObpDeleteDirectoryName(v26);
          return (unsigned __int64)ObpReleaseLookupContext((__int64)Object);
        }
        ObfDereferenceObjectWithTag(v26, 'iDbO');
      }
      return (unsigned __int64)ObpReleaseLookupContext((__int64)Object);
    }
  }
  return result;
}
