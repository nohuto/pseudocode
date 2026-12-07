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
  ULONG_PTR v13; // rbx
  int v14; // r13d
  struct _KTHREAD *v15; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rcx
  ULONG v22; // r9d
  unsigned __int64 v23; // rax
  signed __int64 v24; // r8
  __int64 v25; // rtt
  __int64 v26; // rax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v29; // rsi
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rdi
  signed __int64 *v33; // rdi
  signed __int64 v34; // rax
  signed __int64 v35; // r8
  signed __int64 v36; // rtt
  unsigned __int8 v37; // cl
  __int64 v38; // rdx
  unsigned int v39; // r8d
  char *v40; // rsi
  __int128 *v41; // r12
  unsigned int SchematizedFilterSize; // eax
  __int64 v43; // r8
  unsigned int v44; // r14d
  char *Pool2; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-61h] BYREF
  __int64 v47; // [rsp+48h] [rbp-59h] BYREF
  __int64 v48; // [rsp+50h] [rbp-51h]
  ULONGLONG v49; // [rsp+58h] [rbp-49h]
  __int128 v50; // [rsp+60h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-31h] BYREF
  __int128 v52; // [rsp+80h] [rbp-21h]

  v7 = a2;
  *(_QWORD *)&v50 = a7;
  v49 = a2;
  *a7 = 0LL;
  v11 = *(_QWORD *)a2 - SecurityProviderGuid;
  v10 = *(_QWORD *)a2 == (_QWORD)SecurityProviderGuid;
  v48 = a5;
  BugCheckParameter2 = 0LL;
  v47 = 0LL;
  UserData = 0LL;
  v52 = 0LL;
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 8) - *((_QWORD *)&SecurityProviderGuid + 1);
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
  v13 = BugCheckParameter2;
  v14 = GuidEntry;
  if ( !GuidEntry )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 656) )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v29 = (struct _KTHREAD *)(*(_QWORD *)(v13 + 656) + 664LL);
      v30 = (AutoBoost *)KeAbPreAcquire(v29, 0LL);
      v32 = v30;
      if ( _interlockedbittestandset64(&v29->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v29, v30, v29);
      }
      if ( v32 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v32, v31);
        }
        else
        {
          *((_BYTE *)v32 + 10) = 1;
        }
      }
      *(_QWORD *)(*(_QWORD *)(v13 + 656) + 672LL) = KeGetCurrentThread();
    }
    v15 = KeGetCurrentThread();
    --v15->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v13 + 664), 0LL);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 664), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 664), v16, (struct _KTHREAD *)(v13 + 664));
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
    v19 = v48;
    *(_QWORD *)(v13 + 672) = KeGetCurrentThread();
    v14 = EtwpAddKmRegEntry(v13, a3, a4, v19, &v47);
    if ( v14 >= 0 )
    {
      v20 = v47;
      *(_QWORD *)(v47 + 48) = a6;
      *(_QWORD *)v50 = v20;
      if ( *(_DWORD *)(v13 + 96) )
      {
        EtwpUpdateEnableMask(v13, (*(_BYTE *)(v20 + 98) & 8) != 0, 0, 0, (_WORD *)(v20 + 100));
      }
      v21 = *(_QWORD *)(v13 + 656);
      if ( v21 && *(_DWORD *)(v21 + 96) )
      {
        EtwpUpdateEnableMask(v21, (*(_BYTE *)(v20 + 98) & 8) != 0, 1, 0, (_WORD *)(v20 + 104));
      }
      EtwpComputeRegEntryEnableInfo(v20, (__int64)&UserData);
      EtwpTrackProviderRegistration(v20);
      if ( a4 )
      {
        if ( (*(_BYTE *)(v20 + 98) & 8) != 0 )
        {
          if ( (*(_BYTE *)(v13 + 91) & 1) != 0 )
          {
            v37 = *(_BYTE *)(v13 + 90);
            v38 = *(unsigned int *)(v13 + 80);
            v39 = *(_DWORD *)(v13 + 84);
            LOWORD(v50) = *(_WORD *)(v13 + 88);
            WORD1(v50) = v37;
            DWORD1(v50) = v38;
            LOBYTE(v38) = 1;
            *((_QWORD *)&v50 + 1) = v39;
            guard_dispatch_icall_no_overrides(v13 + 40, v38, &v50, v19);
          }
        }
        else if ( LODWORD(UserData.Ptr) )
        {
          v50 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          SchematizedFilterSize = EtwpGetSchematizedFilterSize(v13, *(_WORD *)(v20 + 100));
          v44 = SchematizedFilterSize;
          if ( SchematizedFilterSize )
          {
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, SchematizedFilterSize, 'FwtE');
            v40 = Pool2;
            if ( Pool2 )
            {
              *(_QWORD *)&v50 = Pool2;
              v41 = &v50;
              *((_QWORD *)&v50 + 1) = v44 | 0x8000000000000000uLL;
              EtwpCopySchematizedFilters(Pool2, v13, *(_WORD *)(v20 + 100));
            }
          }
          LOBYTE(v43) = BYTE4(UserData.Ptr);
          guard_dispatch_icall_no_overrides((__int64)&NullGuid, 1LL, v43, v52, v41, v48);
          if ( v40 )
          {
            ExFreePoolWithTag(v40, 0);
          }
          v7 = v49;
        }
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        v22 = 0;
        if ( v7 )
        {
          UserData.Ptr = v7;
          v22 = 1;
          *(_QWORD *)&UserData.Size = 16LL;
        }
        EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER, 0LL, v22, &UserData);
      }
    }
    *(_QWORD *)(v13 + 672) = 0LL;
    _m_prefetchw((const void *)(v13 + 664));
    v23 = *(_QWORD *)(v13 + 664);
    v24 = v23 - 16;
    if ( v23 >> 4 <= 1 )
    {
      v24 = 0LL;
    }
    if ( (v23 & 2) != 0
      || (v25 = *(_QWORD *)(v13 + 664),
          v25 != _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 664), v24, v23)) )
    {
      ExfReleasePushLock((_QWORD *)(v13 + 664));
    }
    KeAbPostRelease(v13 + 664);
    KeLeaveCriticalRegion();
    v26 = *(_QWORD *)(v13 + 656);
    if ( v26 )
    {
      *(_QWORD *)(v26 + 672) = 0LL;
      v33 = (signed __int64 *)(*(_QWORD *)(v13 + 656) + 664LL);
      _m_prefetchw(v33);
      v34 = *v33;
      v35 = *v33 - 16;
      if ( (unsigned __int64)*v33 >> 4 <= 1 )
      {
        v35 = 0LL;
      }
      if ( (v34 & 2) != 0 || (v36 = *v33, v36 != _InterlockedCompareExchange64(v33, v35, v34)) )
      {
        ExfReleasePushLock(v33);
      }
      KeAbPostRelease((ULONG_PTR)v33);
      KeLeaveCriticalRegion();
    }
  }
  if ( v13 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v13);
  }
  return (unsigned int)v14;
}
