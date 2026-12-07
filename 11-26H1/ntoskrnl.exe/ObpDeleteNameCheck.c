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
  unsigned __int64 result; // rax
  __int64 v3; // rdx
  char **v4; // rdi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbp
  char *v9; // rbp
  unsigned __int64 v10; // rax
  signed __int64 v11; // r8
  __int64 v12; // rtt
  unsigned __int64 v13; // rax
  signed __int64 v14; // r8
  __int64 v15; // rtt
  struct _KTHREAD *v16; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  _QWORD *v19; // r8
  _QWORD *v20; // rdi
  unsigned __int64 v21; // rax
  signed __int64 v22; // r8
  __int64 v23; // rtt
  char *v24; // rbx
  unsigned __int64 v25; // rax
  signed __int64 v26; // r8
  __int64 v27; // rtt
  struct _KTHREAD *v28; // rax
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // r14
  struct _KTHREAD *v32; // rax
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // r14
  unsigned __int64 v36; // rax
  signed __int64 v37; // r8
  __int64 v38; // rtt
  PVOID Object[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v40; // [rsp+30h] [rbp-28h]

  result = *(unsigned __int8 *)(a1 + 26);
  if ( (result & 2) != 0 )
  {
    result &= 3u;
    v3 = (unsigned __int8)ObpInfoMaskToOffset[result];
    v4 = (char **)(a1 - v3);
    if ( a1 != v3 )
    {
      while ( 1 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 16), 0LL);
        v8 = v6;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v6, (struct _KTHREAD *)(a1 + 16));
        }
        if ( v8 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v8, v7);
          }
          else
          {
            *((_BYTE *)v8 + 10) = 1;
          }
        }
        v9 = *v4;
        if ( !*v4 )
        {
          _m_prefetchw((const void *)(a1 + 16));
          v13 = *(_QWORD *)(a1 + 16);
          v14 = v13 - 16;
          if ( v13 >> 4 <= 1 )
          {
            v14 = 0LL;
          }
          if ( (v13 & 2) == 0 )
          {
            v15 = *(_QWORD *)(a1 + 16);
            if ( v15 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v14, v13) )
            {
              goto LABEL_16;
            }
          }
LABEL_22:
          ExfReleasePushLock((_QWORD *)(a1 + 16));
LABEL_16:
          KeAbPostRelease(a1 + 16);
          return (unsigned __int64)KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        }
        if ( (*(_BYTE *)(a1 + 27) & 0x10) != 0 || *(_QWORD *)(a1 + 8) )
        {
          _m_prefetchw((const void *)(a1 + 16));
          v10 = *(_QWORD *)(a1 + 16);
          v11 = v10 - 16;
          if ( v10 >> 4 <= 1 )
          {
            v11 = 0LL;
          }
          if ( (v10 & 2) == 0 )
          {
            v12 = *(_QWORD *)(a1 + 16);
            if ( v12 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v11, v10) )
            {
              goto LABEL_16;
            }
          }
          goto LABEL_22;
        }
        v40 = 0x10000000000LL;
        v16 = KeGetCurrentThread();
        Object[1] = 0LL;
        Object[0] = v9;
        --v16->KernelApcDisable;
        v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v9 + 296), 0LL);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v9 + 74, 0LL) )
        {
          break;
        }
        if ( v17 )
        {
          KeAbPostReleaseEx((struct _KTHREAD *)(v9 + 296), (unsigned __int64)v17);
        }
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        PsReferenceSiloContext(v9);
        _m_prefetchw((const void *)(a1 + 16));
        v25 = *(_QWORD *)(a1 + 16);
        v26 = v25 - 16;
        if ( v25 >> 4 <= 1 )
        {
          v26 = 0LL;
        }
        if ( (v25 & 2) != 0
          || (v27 = *(_QWORD *)(a1 + 16),
              v27 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v26, v25)) )
        {
          ExfReleasePushLock((_QWORD *)(a1 + 16));
        }
        KeAbPostRelease(a1 + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v28 = KeGetCurrentThread();
        --v28->KernelApcDisable;
        v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v9 + 296), 0LL);
        v31 = v29;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v9 + 74, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9 + 37, v29, (struct _KTHREAD *)(v9 + 296));
        }
        if ( v31 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v31, v30);
          }
          else
          {
            *((_BYTE *)v31 + 10) = 1;
          }
        }
        v32 = KeGetCurrentThread();
        --v32->KernelApcDisable;
        v33 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 16), 0LL);
        v35 = v33;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v33, (struct _KTHREAD *)(a1 + 16));
        }
        if ( v35 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v35, v34);
          }
          else
          {
            *((_BYTE *)v35 + 10) = 1;
          }
        }
        if ( *v4 == v9 && (*(_BYTE *)(a1 + 27) & 0x10) == 0 && !*(_QWORD *)(a1 + 8) )
        {
          ObfDereferenceObject(v9);
          goto LABEL_27;
        }
        ObpReleaseLookupContext((__int64)Object);
        _m_prefetchw((const void *)(a1 + 16));
        v36 = *(_QWORD *)(a1 + 16);
        v37 = v36 - 16;
        if ( v36 >> 4 <= 1 )
        {
          v37 = 0LL;
        }
        if ( (v36 & 2) != 0
          || (v38 = *(_QWORD *)(a1 + 16),
              v38 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v37, v36)) )
        {
          ExfReleasePushLock((_QWORD *)(a1 + 16));
        }
        KeAbPostRelease(a1 + 16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        ObfDereferenceObject(v9);
      }
      if ( v17 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v17, v18);
        }
        else
        {
          *((_BYTE *)v17 + 10) = 1;
        }
      }
LABEL_27:
      if ( *((_DWORD *)v4 + 6) )
      {
        v20 = 0LL;
      }
      else
      {
        if ( (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))] == ObpSymbolicLinkObjectType )
        {
          ObpDeleteSymbolicLinkName(a1 + 48);
        }
        ObpLookupDirectoryEntry((unsigned __int16 *)v4 + 4, 0, (__int64)Object);
        v19 = Object[1];
        v9 = (char *)Object[0];
        v20 = *(_QWORD **)Object[1];
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL)
                  - 48LL
                  - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(*(_QWORD *)(*(_QWORD *)Object[1] + 8LL) - 22LL) & 3]) = 0LL;
        *v19 = *v20;
        *v20 = 0LL;
      }
      _m_prefetchw((const void *)(a1 + 16));
      v21 = *(_QWORD *)(a1 + 16);
      v22 = v21 - 16;
      if ( v21 >> 4 <= 1 )
      {
        v22 = 0LL;
      }
      if ( (v21 & 2) != 0
        || (v23 = *(_QWORD *)(a1 + 16),
            v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v22, v21)) )
      {
        ExfReleasePushLock((_QWORD *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v20 )
      {
        v24 = (char *)v20[1];
        ObpUnlockDirectory((__int64)Object);
        ExFreePoolWithTag(v20, 0);
        ObfDereferenceObjectWithTag(v9, 'iDbO');
        if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(v24 - 24) ^ ((unsigned __int16)((_WORD)v24 - 48) >> 8))) == ObpDirectoryObjectType->Index )
        {
          ObpDeleteDirectoryName(v24);
          return (unsigned __int64)ObpReleaseLookupContext((__int64)Object);
        }
        ObfDereferenceObjectWithTag(v24, 'iDbO');
      }
      return (unsigned __int64)ObpReleaseLookupContext((__int64)Object);
    }
  }
  return result;
}
