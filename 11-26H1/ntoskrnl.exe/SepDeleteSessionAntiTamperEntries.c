/*
 * XREFs of SepDeleteSessionAntiTamperEntries
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlDeleteHashTable
 */

void SepDeleteSessionAntiTamperEntries()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  volatile unsigned __int8 *v2; // rdx
  signed __int8 v3; // cf
  AutoBoost *v4; // rbx
  volatile signed __int64 *v5; // rdi
  struct _KTHREAD *v6; // rax
  volatile signed __int64 *v7; // rbx
  volatile signed __int64 *v8; // r14
  AutoBoost *v9; // rax
  volatile unsigned __int8 *v10; // rdx
  AutoBoost *v11; // rbp
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // r8d
  _QWORD *v15; // r9
  unsigned int v16; // r11d
  _QWORD *v17; // rcx
  __int64 i; // rdx
  volatile signed __int64 v19; // rcx
  volatile signed __int64 **v20; // rax

  if ( g_SessionAntiTamperMap )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AntiTamperSessionMapLock, 0LL);
    v3 = _interlockedbittestandset64((volatile signed __int32 *)&AntiTamperSessionMapLock, 0LL);
    v4 = v1;
    if ( v3 )
    {
      ExfAcquirePushLockExclusiveEx(&AntiTamperSessionMapLock, v1, (struct _KTHREAD *)&AntiTamperSessionMapLock);
    }
    if ( v4 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v2) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v4 + 33), v2, 1);
      }
      else
      {
        *((_BYTE *)v4 + 10) = 1;
      }
    }
    v5 = *(volatile signed __int64 **)g_SessionAntiTamperMap;
    if ( *(_QWORD *)g_SessionAntiTamperMap != g_SessionAntiTamperMap )
    {
      do
      {
        v6 = KeGetCurrentThread();
        v7 = v5 + 3;
        v8 = (volatile signed __int64 *)*v5;
        --v6->KernelApcDisable;
        v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v5 + 3), 0LL);
        v11 = v9;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v5 + 6, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v5 + 3, v9, (struct _KTHREAD *)(v5 + 3));
        }
        if ( v11 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v10) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v11 + 33), v10, 1);
          }
          else
          {
            *((_BYTE *)v11 + 10) = 1;
          }
        }
        if ( !*((_BYTE *)v5 + 56) )
        {
          goto LABEL_24;
        }
        v12 = *((_DWORD *)v5 + 8);
        v13 = v5[5] & 4;
        v14 = (unsigned int)v13 != 0LL ? 0x20 : 0;
        if ( !v12 )
        {
          goto LABEL_27;
        }
        v15 = (_QWORD *)(*((_QWORD *)v5 + 5) - 4LL * ((_DWORD)v13 != 0));
        v16 = v14 + v12 - 1;
        v17 = v15;
        for ( i = ~*v15 | (unsigned int)-(v13 != 0); i == -1; i = ~*v17 )
        {
          if ( ++v17 > &v15[(unsigned __int64)v16 >> 6] )
          {
            goto LABEL_27;
          }
        }
        _BitScanForward64((unsigned __int64 *)&i, ~i);
        LODWORD(i) = ((unsigned int)(v17 - v15) << 6) + i;
        if ( (unsigned int)i > v16 || (_DWORD)i == -1 || (_DWORD)i - v14 == -1 )
        {
LABEL_27:
          RtlDeleteHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v5 + 6));
          ExFreePoolWithTag(*((PVOID *)v5 + 5), 0);
          v19 = *v5;
          if ( *(volatile signed __int64 **)(*v5 + 8) != v5
            || (v20 = (volatile signed __int64 **)*((_QWORD *)v5 + 1), *v20 != v5) )
          {
            __fastfail(3u);
          }
          *v20 = (volatile signed __int64 *)v19;
          *(_QWORD *)(v19 + 8) = v20;
          if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v5 + 3);
          }
          KeAbPostRelease((ULONG_PTR)(v5 + 3));
          KeLeaveCriticalRegion();
          ExFreePoolWithTag((PVOID)v5, 0);
        }
        else
        {
LABEL_24:
          if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v5 + 3);
          }
          KeAbPostRelease((ULONG_PTR)(v5 + 3));
          KeLeaveCriticalRegion();
        }
        v5 = v8;
      }
      while ( v8 != (volatile signed __int64 *)g_SessionAntiTamperMap );
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&AntiTamperSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
  }
}
