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
  __int64 v4; // rbp
  char *v5; // r15
  _QWORD *v6; // rbx
  __int64 v8; // rdi
  char v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r14
  char *v16; // rsi
  unsigned __int64 v17; // rax
  signed __int64 v18; // r8
  __int64 v19; // rtt
  __int128 v20; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h]
  _QWORD *v23; // [rsp+98h] [rbp+10h]
  __int64 v24; // [rsp+A0h] [rbp+18h]
  struct _OBJECT_TYPE *v25; // [rsp+A8h] [rbp+20h]

  v23 = a2;
  v2 = a2;
  v3 = a1;
  v20 = 0LL;
  v21 = 0LL;
  ObpLockDirectoryExclusive((__int64)&v20, (__int64)a1);
  v4 = 0LL;
  v24 = 0LL;
  do
  {
    v5 = &v3[8 * v4];
    v6 = *(_QWORD **)v5;
    if ( *(_QWORD *)v5 )
    {
      do
      {
        v8 = v6[1];
        v9 = 0;
        v10 = v8 - 48;
        if ( (*(_BYTE *)(v8 - 22) & 2) != 0 )
        {
          v11 = v10 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v8 - 22) & 3];
        }
        else
        {
          v11 = 0LL;
        }
        v25 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v8 - 24) ^ BYTE1(v10))];
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v8 - 32), 0LL);
        v15 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 - 32), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 - 32), v13, (struct _KTHREAD *)(v8 - 32));
        }
        if ( v15 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v15, v14);
          }
          else
          {
            *((_BYTE *)v15 + 10) = 1;
          }
        }
        *(_BYTE *)(v8 - 21) &= ~0x10u;
        if ( *(_QWORD *)(v8 - 40) || *(_DWORD *)(v11 + 24) )
        {
          v2 = v23;
        }
        else
        {
          if ( v25 == ObpSymbolicLinkObjectType )
          {
            ObpDeleteSymbolicLinkName(v8);
          }
          *(_QWORD *)v5 = *v6;
          v2 = v6;
          v6 = (_QWORD *)*v6;
          *(_QWORD *)v11 = 0LL;
          *v2 = v23;
          v23 = v2;
          ObfDereferenceObjectWithTag(a1, 'iDbO');
          v9 = 1;
        }
        v16 = (char *)v6;
        _m_prefetchw((const void *)(v8 - 32));
        v17 = *(_QWORD *)(v8 - 32);
        v18 = v17 - 16;
        if ( v17 >> 4 <= 1 )
        {
          v18 = 0LL;
        }
        if ( (v17 & 2) != 0
          || (v19 = *(_QWORD *)(v8 - 32),
              v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 - 32), v18, v17)) )
        {
          ExfReleasePushLock((_QWORD *)(v8 - 32));
        }
        KeAbPostRelease(v8 - 32);
        KeLeaveCriticalRegion();
        if ( v9 )
        {
          v16 = v5;
        }
        else
        {
          v6 = (_QWORD *)*v6;
        }
        v5 = v16;
      }
      while ( v6 );
      v4 = v24;
    }
    v3 = a1;
    v24 = ++v4;
  }
  while ( v4 != 37 );
  ObpUnlockDirectory((__int64)&v20);
  return v2;
}
