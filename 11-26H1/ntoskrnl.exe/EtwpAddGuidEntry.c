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
  struct _KLOCK_ENTRIES *v7; // r9
  char *v8; // r13
  unsigned int v9; // edi
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  struct _KTHREAD *v13; // rax
  __int64 v14; // rcx
  char **v15; // rdi
  unsigned __int64 *v16; // rbp
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbx
  char *i; // rbx
  char *v21; // rax
  unsigned __int64 *v22; // rsi
  __int64 v23; // rax
  char **v24; // rcx
  unsigned __int64 v25; // rax
  signed __int64 v26; // r8
  unsigned __int64 v27; // rtt
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v29; // rax
  void *v30; // rdx
  unsigned __int64 *v31; // rcx
  AutoBoost *v32; // r13
  unsigned __int64 *v33; // rcx
  unsigned __int64 v34; // rdx
  char *v35; // [rsp+20h] [rbp-38h]
  unsigned __int64 *BugCheckParameter2; // [rsp+78h] [rbp+20h]

  v3 = a3;
  result = EtwpAllocGuidEntry(a1, a2);
  v35 = result;
  v8 = result;
  if ( result )
  {
    BugCheckParameter2 = 0LL;
    if ( a1 != EtwpHostSiloState )
    {
      BugCheckParameter2 = EtwpFindGuidEntryByGuid(EtwpHostSiloState, (GUID *)a2, v3);
      if ( !BugCheckParameter2 )
      {
        BugCheckParameter2 = (unsigned __int64 *)EtwpAddGuidEntry(EtwpHostSiloState, a2, v3);
        if ( !BugCheckParameter2 )
        {
          --*((_QWORD *)v8 + 4);
          EtwpFreeGuidEntry(v8);
          return 0LL;
        }
      }
    }
    v9 = a2[3];
    v10 = *a2;
    v11 = a2[2];
    v12 = a2[1];
    if ( BugCheckParameter2 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v29 = (AutoBoost *)KeAbPreAcquire((__int64)(BugCheckParameter2 + 83), 0LL, 0LL, v7);
      v31 = BugCheckParameter2;
      v32 = v29;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2 + 166, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(BugCheckParameter2 + 83, v29, (struct _KTHREAD *)(BugCheckParameter2 + 83));
        v31 = BugCheckParameter2;
      }
      if ( v32 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v32, v30);
          v31 = BugCheckParameter2;
        }
        else
        {
          *((_BYTE *)v32 + 10) = 1;
        }
      }
      v8 = v35;
      v31[84] = (unsigned __int64)KeGetCurrentThread();
      *((_QWORD *)v35 + 82) = v31;
      v33 = v31 + 2;
      v34 = *v33;
      if ( *(unsigned __int64 **)(*v33 + 8) != v33 )
      {
        goto LABEL_14;
      }
      *((_QWORD *)v35 + 3) = v33;
      *((_QWORD *)v35 + 2) = v34;
      *(_QWORD *)(v34 + 8) = v35 + 16;
      *v33 = (unsigned __int64)(v35 + 16);
    }
    v13 = KeGetCurrentThread();
    v14 = a1 + 56LL * (((unsigned __int8)(v12 ^ v11 ^ v9) ^ (unsigned __int8)v10) & 0x3F);
    v15 = (char **)(v14 + 16 * (v3 + 45));
    --v13->KernelApcDisable;
    v16 = (unsigned __int64 *)(v14 + 768);
    v17 = (AutoBoost *)KeAbPreAcquire(v14 + 768, 0LL, 0LL, v7);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v16, v17, (struct _KTHREAD *)v16);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    for ( i = *v15; ; i = *(char **)i )
    {
      if ( i == (char *)v15 )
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
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v16);
      }
      KeAbPostRelease((ULONG_PTR)v16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v22 = BugCheckParameter2;
      if ( !BugCheckParameter2 )
      {
        goto LABEL_34;
      }
      v23 = *((_QWORD *)v8 + 2);
      if ( *(char **)(v23 + 8) == v8 + 16 )
      {
        v24 = (char **)*((_QWORD *)v8 + 3);
        if ( *v24 == v8 + 16 )
        {
          *v24 = (char *)v23;
          *(_QWORD *)(v23 + 8) = v24;
          *((_QWORD *)v8 + 82) = 0LL;
LABEL_27:
          v22[84] = 0LL;
          _m_prefetchw(v22 + 83);
          v25 = v22[83];
          v26 = v25 - 16;
          if ( v25 >> 4 <= 1 )
          {
            v26 = 0LL;
          }
          if ( (v25 & 2) != 0
            || (v27 = v22[83], v27 != _InterlockedCompareExchange64((volatile signed __int64 *)v22 + 83, v26, v25)) )
          {
            ExfReleasePushLock((struct _LIST_ENTRY *)(v22 + 83));
          }
          KeAbPostRelease((ULONG_PTR)(v22 + 83));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( !v8 )
          {
            return i;
          }
          EtwpUnreferenceGuidEntry(v22);
LABEL_34:
          --*((_QWORD *)v8 + 4);
          EtwpFreeGuidEntry(v8);
          return i;
        }
      }
    }
    else
    {
LABEL_13:
      v21 = *v15;
      if ( *((char ***)*v15 + 1) == v15 )
      {
        *(_QWORD *)v8 = v21;
        i = v8;
        *((_QWORD *)v8 + 1) = v15;
        *((_QWORD *)v21 + 1) = v8;
        *v15 = v8;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v22 = BugCheckParameter2;
        if ( !BugCheckParameter2 )
        {
          return i;
        }
        v8 = 0LL;
        goto LABEL_27;
      }
    }
LABEL_14:
    __fastfail(3u);
  }
  return result;
}
