/*
 * XREFs of ObpMarkDirectoryObjectsTemporary
 * Callers:
 *     ObpDeleteDirectoryName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObpDeleteSymbolicLinkName
 *     ObpLockDirectoryExclusive
 *     ObpUnlockDirectory
 */

_QWORD *__fastcall ObpMarkDirectoryObjectsTemporary(char *a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  char *v3; // rbx
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 v5; // rbp
  char *v6; // r15
  _QWORD *v7; // rbx
  __int64 v9; // rdi
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // r14
  char *v17; // rsi
  unsigned __int64 v18; // rax
  signed __int64 v19; // r8
  __int64 v20; // rtt
  __int128 v21; // [rsp+20h] [rbp-68h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h]
  _QWORD *v24; // [rsp+98h] [rbp+10h]
  __int64 v25; // [rsp+A0h] [rbp+18h]
  struct _OBJECT_TYPE *v26; // [rsp+A8h] [rbp+20h]

  v24 = a2;
  v2 = a2;
  v3 = a1;
  v21 = 0LL;
  v22 = 0LL;
  ObpLockDirectoryExclusive((__int64)&v21, (__int64)a1);
  v5 = 0LL;
  v25 = 0LL;
  do
  {
    v6 = &v3[8 * v5];
    v7 = *(_QWORD **)v6;
    if ( *(_QWORD *)v6 )
    {
      do
      {
        v9 = v7[1];
        v10 = 0;
        v11 = v9 - 48;
        if ( (*(_BYTE *)(v9 - 22) & 2) != 0 )
        {
          v12 = v11 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v9 - 22) & 3];
        }
        else
        {
          v12 = 0LL;
        }
        v26 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v9 - 24) ^ BYTE1(v11))];
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v14 = (AutoBoost *)KeAbPreAcquire(v9 - 32, 0LL, 0LL, v4);
        v16 = v14;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 32), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 - 32), v14, (struct _KTHREAD *)(v9 - 32));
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
        *(_BYTE *)(v9 - 21) &= ~0x10u;
        if ( *(_QWORD *)(v9 - 40) || *(_DWORD *)(v12 + 24) )
        {
          v2 = v24;
        }
        else
        {
          if ( v26 == ObpSymbolicLinkObjectType )
          {
            ObpDeleteSymbolicLinkName(v9);
          }
          *(_QWORD *)v6 = *v7;
          v2 = v7;
          v7 = (_QWORD *)*v7;
          *(_QWORD *)v12 = 0LL;
          *v2 = v24;
          v24 = v2;
          ObfDereferenceObjectWithTag(a1, 'iDbO');
          v10 = 1;
        }
        v17 = (char *)v7;
        _m_prefetchw((const void *)(v9 - 32));
        v18 = *(_QWORD *)(v9 - 32);
        v19 = v18 - 16;
        if ( v18 >> 4 <= 1 )
        {
          v19 = 0LL;
        }
        if ( (v18 & 2) != 0
          || (v20 = *(_QWORD *)(v9 - 32),
              v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 - 32), v19, v18)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)(v9 - 32));
        }
        KeAbPostRelease(v9 - 32);
        KeLeaveCriticalRegion();
        if ( v10 )
        {
          v17 = v6;
        }
        else
        {
          v7 = (_QWORD *)*v7;
        }
        v6 = v17;
      }
      while ( v7 );
      v5 = v25;
    }
    v3 = a1;
    v25 = ++v5;
  }
  while ( v5 != 37 );
  ObpUnlockDirectory((__int64)&v21);
  return v2;
}
