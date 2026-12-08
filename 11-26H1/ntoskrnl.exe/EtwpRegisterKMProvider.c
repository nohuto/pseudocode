/*
 * XREFs of EtwpRegisterKMProvider
 * Callers:
 *     EtwRegister
 *     EtwRegisterClassicProvider
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAddKmRegEntry
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwWrite
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpRegisterKMProvider(
        __int64 a1,
        ULONGLONG a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  ULONGLONG v7; // r12
  bool v10; // zf
  __int64 v11; // rax
  int GuidEntry; // eax
  struct _KLOCK_ENTRIES *v13; // r9
  ULONG_PTR v14; // rbx
  int v15; // r13d
  struct _KTHREAD *v16; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rdi
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rcx
  ULONG v23; // r9d
  unsigned __int64 v24; // rax
  signed __int64 v25; // r8
  __int64 v26; // rtt
  __int64 v27; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v30; // rsi
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // rdi
  struct _LIST_ENTRY *v34; // rdi
  signed __int64 Flink; // rax
  signed __int64 v36; // r8
  struct _LIST_ENTRY *v37; // rtt
  unsigned __int8 v38; // cl
  __int64 v39; // rdx
  unsigned int v40; // r8d
  char *v41; // rsi
  __int128 *v42; // r12
  unsigned int SchematizedFilterSize; // eax
  __int64 v44; // r8
  unsigned int v45; // r14d
  char *Pool2; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-61h] BYREF
  __int64 v48; // [rsp+48h] [rbp-59h] BYREF
  __int64 v49; // [rsp+50h] [rbp-51h]
  ULONGLONG v50; // [rsp+58h] [rbp-49h]
  __int128 v51; // [rsp+60h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-31h] BYREF
  __int128 v53; // [rsp+80h] [rbp-21h]

  v7 = a2;
  *(_QWORD *)&v51 = a7;
  v50 = a2;
  *a7 = 0LL;
  v11 = *(_QWORD *)a2 - *(_QWORD *)&SecurityProviderGuid.Data1;
  v10 = *(_QWORD *)a2 == *(_QWORD *)&SecurityProviderGuid.Data1;
  v49 = a5;
  BugCheckParameter2 = 0LL;
  v48 = 0LL;
  UserData = 0LL;
  v53 = 0LL;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 8) - *(_QWORD *)SecurityProviderGuid.Data4;
  }
  if ( !v11 )
  {
    return 3221225506LL;
  }
  if ( !a4 && a5 || a3 != 3 && (a3 != 2 || !a4) )
  {
    return 3221225485LL;
  }
  GuidEntry = EtwpFindOrCreateGuidEntry(a1, (unsigned int *)a2, 0, 0, (char **)&BugCheckParameter2);
  v14 = BugCheckParameter2;
  v15 = GuidEntry;
  if ( !GuidEntry )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 656) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v30 = (unsigned __int64 *)(*(_QWORD *)(v14 + 656) + 664LL);
      v31 = (AutoBoost *)KeAbPreAcquire((__int64)v30, 0LL, 0LL, v13);
      v33 = v31;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v30, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v30, v31, (struct _KTHREAD *)v30);
      }
      if ( v33 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v33, v32);
        }
        else
        {
          *((_BYTE *)v33 + 10) = 1;
        }
      }
      *(_QWORD *)(*(_QWORD *)(v14 + 656) + 672LL) = KeGetCurrentThread();
    }
    v16 = KeGetCurrentThread();
    --v16->KernelApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire(v14 + 664, 0LL, 0LL, v13);
    v19 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 664), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v14 + 664), v17, (struct _KTHREAD *)(v14 + 664));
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
    v20 = v49;
    *(_QWORD *)(v14 + 672) = KeGetCurrentThread();
    v15 = EtwpAddKmRegEntry(v14, a3, a4, v20, &v48);
    if ( v15 >= 0 )
    {
      v21 = v48;
      *(_QWORD *)(v48 + 48) = a6;
      *(_QWORD *)v51 = v21;
      if ( *(_DWORD *)(v14 + 96) )
      {
        EtwpUpdateEnableMask(v14, (*(_BYTE *)(v21 + 98) & 8) != 0, 0, 0, (_WORD *)(v21 + 100));
      }
      v22 = *(_QWORD *)(v14 + 656);
      if ( v22 && *(_DWORD *)(v22 + 96) )
      {
        EtwpUpdateEnableMask(v22, (*(_BYTE *)(v21 + 98) & 8) != 0, 1, 0, (_WORD *)(v21 + 104));
      }
      EtwpComputeRegEntryEnableInfo(v21, (__int64)&UserData);
      EtwpTrackProviderRegistration(v21);
      if ( a4 )
      {
        if ( (*(_BYTE *)(v21 + 98) & 8) != 0 )
        {
          if ( (*(_BYTE *)(v14 + 91) & 1) != 0 )
          {
            v38 = *(_BYTE *)(v14 + 90);
            v39 = *(unsigned int *)(v14 + 80);
            v40 = *(_DWORD *)(v14 + 84);
            LOWORD(v51) = *(_WORD *)(v14 + 88);
            WORD1(v51) = v38;
            DWORD1(v51) = v39;
            LOBYTE(v39) = 1;
            *((_QWORD *)&v51 + 1) = v40;
            guard_dispatch_icall_no_overrides(v14 + 40, v39, &v51, v20);
          }
        }
        else if ( LODWORD(UserData.Ptr) )
        {
          v51 = 0LL;
          v41 = 0LL;
          v42 = 0LL;
          SchematizedFilterSize = EtwpGetSchematizedFilterSize(v14, *(_WORD *)(v21 + 100));
          v45 = SchematizedFilterSize;
          if ( SchematizedFilterSize )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, SchematizedFilterSize, 'FwtE');
            v41 = Pool2;
            if ( Pool2 )
            {
              *(_QWORD *)&v51 = Pool2;
              v42 = &v51;
              *((_QWORD *)&v51 + 1) = v45 | 0x8000000000000000uLL;
              EtwpCopySchematizedFilters(Pool2, v14, *(_WORD *)(v21 + 100));
            }
          }
          LOBYTE(v44) = BYTE4(UserData.Ptr);
          guard_dispatch_icall_no_overrides((__int64)&NullGuid, 1LL, v44, v53, v42, v49);
          if ( v41 )
          {
            ExFreePoolWithTag(v41, 0);
          }
          v7 = v50;
        }
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        v23 = 0;
        if ( v7 )
        {
          UserData.Ptr = v7;
          v23 = 1;
          *(_QWORD *)&UserData.Size = 16LL;
        }
        EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER, 0LL, v23, &UserData);
      }
    }
    *(_QWORD *)(v14 + 672) = 0LL;
    _m_prefetchw((const void *)(v14 + 664));
    v24 = *(_QWORD *)(v14 + 664);
    v25 = v24 - 16;
    if ( v24 >> 4 <= 1 )
    {
      v25 = 0LL;
    }
    if ( (v24 & 2) != 0
      || (v26 = *(_QWORD *)(v14 + 664),
          v26 != _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 664), v25, v24)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v14 + 664));
    }
    KeAbPostRelease(v14 + 664);
    KeLeaveCriticalRegion();
    v27 = *(_QWORD *)(v14 + 656);
    if ( v27 )
    {
      *(_QWORD *)(v27 + 672) = 0LL;
      v34 = (struct _LIST_ENTRY *)(*(_QWORD *)(v14 + 656) + 664LL);
      _m_prefetchw(v34);
      Flink = (signed __int64)v34->Flink;
      v36 = (signed __int64)&v34->Flink[-1];
      if ( (unsigned __int64)v34->Flink >> 4 <= 1 )
      {
        v36 = 0LL;
      }
      if ( (Flink & 2) != 0
        || (v37 = v34->Flink,
            v37 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v34, v36, Flink)) )
      {
        ExfReleasePushLock(v34);
      }
      KeAbPostRelease((ULONG_PTR)v34);
      KeLeaveCriticalRegion();
    }
  }
  if ( v14 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v14);
  }
  return (unsigned int)v15;
}
