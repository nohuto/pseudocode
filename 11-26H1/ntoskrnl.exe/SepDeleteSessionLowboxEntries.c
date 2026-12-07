/*
 * XREFs of SepDeleteSessionLowboxEntries
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlDeleteHashTable
 */

void SepDeleteSessionLowboxEntries()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rbx
  volatile signed __int64 *i; // rdi
  struct _KTHREAD *v6; // rax
  volatile signed __int64 *v7; // rbx
  volatile signed __int64 *v8; // r14
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r8d
  _QWORD *v15; // r9
  unsigned int v16; // r11d
  _QWORD *v17; // rcx
  __int64 j; // rdx
  volatile signed __int64 v19; // rcx
  volatile signed __int64 **v20; // rax

  if ( g_SessionLowboxMap )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&LowboxSessionMapLock, 0LL);
    v3 = _interlockedbittestandset64((volatile signed __int32 *)&LowboxSessionMapLock, 0LL);
    v4 = v1;
    if ( v3 )
    {
      ExfAcquirePushLockExclusiveEx(&LowboxSessionMapLock, v1, (struct _KTHREAD *)&LowboxSessionMapLock);
    }
    if ( v4 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v4, v2);
      }
      else
      {
        *((_BYTE *)v4 + 10) = 1;
      }
    }
    for ( i = *(volatile signed __int64 **)g_SessionLowboxMap; i != (volatile signed __int64 *)g_SessionLowboxMap; i = v8 )
    {
      v6 = KeGetCurrentThread();
      v7 = i + 3;
      v8 = (volatile signed __int64 *)*i;
      --v6->KernelApcDisable;
      v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(i + 3), 0LL);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)i + 6, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)i + 3, v9, (struct _KTHREAD *)(i + 3));
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      v12 = *((_DWORD *)i + 8);
      v13 = i[5] & 4;
      v14 = (unsigned int)v13 != 0LL ? 0x20 : 0;
      if ( !v12 )
      {
        goto LABEL_29;
      }
      v15 = (_QWORD *)(*((_QWORD *)i + 5) - 4LL * ((_DWORD)v13 != 0));
      v16 = v14 + v12 - 1;
      v17 = v15;
      for ( j = ~*v15 | (unsigned int)-(v13 != 0); j == -1; j = ~*v17 )
      {
        if ( ++v17 > &v15[(unsigned __int64)v16 >> 6] )
        {
          goto LABEL_29;
        }
      }
      _BitScanForward64((unsigned __int64 *)&j, ~j);
      LODWORD(j) = ((unsigned int)(v17 - v15) << 6) + j;
      if ( (unsigned int)j > v16 || (_DWORD)j == -1 || (_DWORD)j - v14 == -1 )
      {
LABEL_29:
        RtlDeleteHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)i + 6));
        ExFreePoolWithTag(*((PVOID *)i + 5), 0);
        v19 = *i;
        if ( *(volatile signed __int64 **)(*i + 8) != i
          || (v20 = (volatile signed __int64 **)*((_QWORD *)i + 1), *v20 != i) )
        {
          __fastfail(3u);
        }
        *v20 = (volatile signed __int64 *)v19;
        *(_QWORD *)(v19 + 8) = v20;
        if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(i + 3);
        }
        KeAbPostRelease((ULONG_PTR)(i + 3));
        KeLeaveCriticalRegion();
        ExFreePoolWithTag((PVOID)i, 0);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(i + 3);
        }
        KeAbPostRelease((ULONG_PTR)(i + 3));
        KeLeaveCriticalRegion();
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&LowboxSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&LowboxSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&LowboxSessionMapLock);
    KeLeaveCriticalRegion();
  }
}
