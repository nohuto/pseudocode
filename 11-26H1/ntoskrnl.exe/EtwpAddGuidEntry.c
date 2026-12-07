/*
 * XREFs of EtwpAddGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpRegisterUMProvider
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAddGuidEntry
 *     EtwpAllocGuidEntry
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeGuidEntry
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memcmp
 */

char *__fastcall EtwpAddGuidEntry(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 v3; // rbp
  char *result; // rax
  char *v7; // r13
  unsigned int v8; // edi
  unsigned int v9; // r12d
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  struct _KTHREAD *v12; // rax
  __int64 v13; // rcx
  char **v14; // rdi
  unsigned __int64 *v15; // rbp
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  char *i; // rbx
  char *v20; // rax
  _QWORD *v21; // rsi
  __int64 v22; // rax
  char **v23; // rcx
  unsigned __int64 v24; // rax
  signed __int64 v25; // r8
  __int64 v26; // rtt
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v28; // rax
  void *v29; // rdx
  _QWORD *v30; // rcx
  AutoBoost *v31; // r13
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  char *v34; // [rsp+20h] [rbp-38h]
  _QWORD *BugCheckParameter2; // [rsp+78h] [rbp+20h]

  v3 = a3;
  result = EtwpAllocGuidEntry(a1, a2);
  v34 = result;
  v7 = result;
  if ( result )
  {
    BugCheckParameter2 = 0LL;
    if ( a1 != EtwpHostSiloState )
    {
      BugCheckParameter2 = EtwpFindGuidEntryByGuid(EtwpHostSiloState, a2, v3);
      if ( !BugCheckParameter2 )
      {
        BugCheckParameter2 = (_QWORD *)EtwpAddGuidEntry(EtwpHostSiloState, a2, (unsigned int)v3);
        if ( !BugCheckParameter2 )
        {
          --*((_QWORD *)v7 + 4);
          EtwpFreeGuidEntry(v7);
          return 0LL;
        }
      }
    }
    v8 = a2[3];
    v9 = *a2;
    v10 = a2[2];
    v11 = a2[1];
    if ( BugCheckParameter2 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v28 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(BugCheckParameter2 + 83), 0LL);
      v30 = BugCheckParameter2;
      v31 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2 + 166, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(BugCheckParameter2 + 83, v28, (struct _KTHREAD *)(BugCheckParameter2 + 83));
        v30 = BugCheckParameter2;
      }
      if ( v31 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v31, v29);
          v30 = BugCheckParameter2;
        }
        else
        {
          *((_BYTE *)v31 + 10) = 1;
        }
      }
      v7 = v34;
      v30[84] = KeGetCurrentThread();
      *((_QWORD *)v34 + 82) = v30;
      v32 = v30 + 2;
      v33 = *v32;
      if ( *(_QWORD **)(*v32 + 8LL) != v32 )
      {
        goto LABEL_14;
      }
      *((_QWORD *)v34 + 3) = v32;
      *((_QWORD *)v34 + 2) = v33;
      *(_QWORD *)(v33 + 8) = v34 + 16;
      *v32 = v34 + 16;
    }
    v12 = KeGetCurrentThread();
    v13 = a1 + 56LL * (((unsigned __int8)(v11 ^ v10 ^ v8) ^ (unsigned __int8)v9) & 0x3F);
    v14 = (char **)(v13 + 16 * (v3 + 45));
    --v12->KernelApcDisable;
    v15 = (unsigned __int64 *)(v13 + 768);
    v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v13 + 768), 0LL);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v15, v16, (struct _KTHREAD *)v15);
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, v17);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    for ( i = *v14; ; i = *(char **)i )
    {
      if ( i == (char *)v14 )
      {
        goto LABEL_13;
      }
      if ( !memcmp(a2, i + 40, 0x10uLL) && EtwpReferenceGuidEntry((ULONG_PTR)i) )
      {
        break;
      }
    }
    if ( i )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v15);
      }
      KeAbPostRelease((ULONG_PTR)v15);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v21 = BugCheckParameter2;
      if ( !BugCheckParameter2 )
      {
        goto LABEL_34;
      }
      v22 = *((_QWORD *)v7 + 2);
      if ( *(char **)(v22 + 8) == v7 + 16 )
      {
        v23 = (char **)*((_QWORD *)v7 + 3);
        if ( *v23 == v7 + 16 )
        {
          *v23 = (char *)v22;
          *(_QWORD *)(v22 + 8) = v23;
          *((_QWORD *)v7 + 82) = 0LL;
LABEL_27:
          v21[84] = 0LL;
          _m_prefetchw(v21 + 83);
          v24 = v21[83];
          v25 = v24 - 16;
          if ( v24 >> 4 <= 1 )
          {
            v25 = 0LL;
          }
          if ( (v24 & 2) != 0 || (v26 = v21[83], v26 != _InterlockedCompareExchange64(v21 + 83, v25, v24)) )
          {
            ExfReleasePushLock(v21 + 83);
          }
          KeAbPostRelease((ULONG_PTR)(v21 + 83));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( !v7 )
          {
            return i;
          }
          EtwpUnreferenceGuidEntry(v21);
LABEL_34:
          --*((_QWORD *)v7 + 4);
          EtwpFreeGuidEntry(v7);
          return i;
        }
      }
    }
    else
    {
LABEL_13:
      v20 = *v14;
      if ( *((char ***)*v14 + 1) == v14 )
      {
        *(_QWORD *)v7 = v20;
        i = v7;
        *((_QWORD *)v7 + 1) = v14;
        *((_QWORD *)v20 + 1) = v7;
        *v14 = v7;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v15);
        }
        KeAbPostRelease((ULONG_PTR)v15);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v21 = BugCheckParameter2;
        if ( !BugCheckParameter2 )
        {
          return i;
        }
        v7 = 0LL;
        goto LABEL_27;
      }
    }
LABEL_14:
    __fastfail(3u);
  }
  return result;
}
