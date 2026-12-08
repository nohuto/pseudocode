/*
 * XREFs of EtwpGetGuidList
 * Callers:
 *     EtwpGetTraceGuidList
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpGetNextGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpGetGuidList(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned int *a5)
{
  __int64 v5; // rbp
  unsigned int v6; // edi
  unsigned int v7; // r15d
  unsigned int v8; // esi
  __int64 v9; // r13
  _QWORD *NextGuidEntry; // rbx
  struct _KLOCK_ENTRIES *v11; // r9
  _OWORD *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edx
  _QWORD *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r13
  _QWORD *i; // rsi
  struct _KTHREAD *CurrentThread; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  _QWORD *v23; // r8
  signed __int64 j; // rdx
  signed __int64 v25; // rax
  char v26; // di
  __int64 v27; // rsi
  unsigned int v28; // ecx
  char v30; // [rsp+30h] [rbp-58h]
  unsigned int v31; // [rsp+34h] [rbp-54h]
  unsigned int v35; // [rsp+A8h] [rbp+20h]

  v35 = (unsigned int)a4;
  v5 = a3;
  v6 = a2;
  v7 = 0;
  v31 = 0;
  v8 = (unsigned int)a4;
  v9 = a1;
  NextGuidEntry = EtwpGetNextGuidEntry(a1, 0LL, a2, a4);
  while ( NextGuidEntry )
  {
    if ( v6 )
    {
      goto LABEL_7;
    }
    v12 = NextGuidEntry + 5;
    v13 = NextGuidEntry[5] - *(_QWORD *)&PrivateLoggerNotificationGuid.Data1;
    if ( !v13 )
    {
      v13 = NextGuidEntry[6] - *(_QWORD *)PrivateLoggerNotificationGuid.Data4;
    }
    if ( v13 )
    {
LABEL_7:
      v14 = v7 + 1;
      if ( v7 + 1 > 0xFFFFFFF )
      {
        v28 = -2147483643;
        *a5 = v14;
        return v28;
      }
      v12 = NextGuidEntry + 5;
      v31 = v7 + 1;
      if ( v14 <= v8 )
      {
        *(_OWORD *)(v5 + 16LL * v7) = *v12;
      }
    }
    v15 = 0LL;
    v7 = v31;
    v16 = 56LL
        * ((*(_DWORD *)v12 ^ *((_DWORD *)NextGuidEntry + 11) ^ *((_DWORD *)NextGuidEntry + 12) ^ *((_DWORD *)NextGuidEntry
                                                                                                 + 13)) & 0x3F);
    v17 = 16LL * a2;
    v18 = v16 + v9 + 720;
    v30 = 0;
    for ( i = (_QWORD *)(v16 + v17 + a1 + 720); ; i = (_QWORD *)(v17 + v27 + 56) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v22 = (AutoBoost *)KeAbPreAcquire(v18 + 48, 0LL, 0LL, v11);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 48), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v18 + 48), 0, v22, (struct _KLOCK_ENTRIES *)(v18 + 48));
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v22, v21);
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      v23 = i;
      if ( NextGuidEntry )
      {
        v23 = NextGuidEntry;
      }
      while ( 1 )
      {
        v23 = (_QWORD *)*v23;
        if ( v23 == i )
        {
          break;
        }
        v15 = v23;
        _m_prefetchw(v23 + 4);
        for ( j = v23[4]; j; j = v25 )
        {
          v25 = _InterlockedCompareExchange64(v23 + 4, j + 1, j);
          if ( j == v25 )
          {
            if ( j < 0 )
            {
              KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)v23, 0LL, 0LL);
            }
            v26 = 1;
            v30 = 1;
            goto LABEL_27;
          }
        }
      }
      v26 = v30;
LABEL_27:
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 48), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v18 + 48));
      }
      KeAbPostRelease(v18 + 48);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( NextGuidEntry )
      {
        EtwpUnreferenceGuidEntry(NextGuidEntry);
      }
      if ( v26 )
      {
        break;
      }
      NextGuidEntry = 0LL;
      if ( v18 == a1 + 4248 )
      {
        goto LABEL_33;
      }
      v27 = v18;
      v18 += 56LL;
    }
    NextGuidEntry = v15;
LABEL_33:
    v6 = a2;
    v8 = v35;
    v5 = a3;
    v9 = a1;
  }
  v28 = 0;
  *a5 = v7;
  if ( v7 > v8 )
  {
    return (unsigned int)-1073741789;
  }
  return v28;
}
