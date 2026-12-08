/*
 * XREFs of EtwpAddRegEntryToGroup
 * Callers:
 *     EtwpSetProviderTraitsCommon
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAccessCheckFromState
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpApplyScopeFilters
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetSchematizedFilterSize
 *     EtwpIsGuidAllowed
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpUnreferenceGuidEntry
 *     EtwWrite
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 */

__int64 __fastcall EtwpAddRegEntryToGroup(
        __int64 a1,
        unsigned int *a2,
        ULONGLONG a3,
        unsigned int a4,
        unsigned int *a5)
{
  __int64 v5; // rax
  __int16 v7; // r12
  __int64 v9; // rcx
  bool v10; // zf
  int GuidEntry; // eax
  struct _KLOCK_ENTRIES *v12; // r9
  ULONG_PTR v13; // r13
  int v14; // edi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v16; // rax
  void *v17; // rdx
  struct _KLOCK_ENTRIES *v18; // r9
  AutoBoost *v19; // rsi
  struct _KTHREAD *v20; // rax
  unsigned __int64 *v21; // rsi
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // rdi
  int SchematizedFilterSize; // eax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned __int8 i; // r15
  __int64 v30; // rax
  unsigned int *v31; // r14
  struct _KLOCK_ENTRIES *v32; // r9
  void *v33; // rdx
  AutoBoost *v34; // rsi
  _TOKEN_ACCESS_INFORMATION *v35; // r8
  int v36; // esi
  __int16 v37; // ax
  __int16 v38; // r12
  __int64 v39; // r13
  unsigned __int8 j; // r15
  __int64 v41; // rax
  unsigned int *v42; // r14
  struct _KLOCK_ENTRIES *v43; // r9
  void *v44; // rdx
  AutoBoost *v45; // rdi
  _TOKEN_ACCESS_INFORMATION *v46; // r8
  int v47; // edi
  __int64 v48; // r13
  unsigned __int8 k; // di
  int v50; // eax
  unsigned int *v51; // rsi
  __int16 v52; // ax
  _KPROCESS *v53; // rcx
  unsigned __int8 m; // di
  int v55; // eax
  unsigned int *v56; // rsi
  __int16 v57; // ax
  _KPROCESS *v58; // rcx
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // r14
  __int64 v60; // r8
  ULONG v61; // r15d
  char *Pool2; // rax
  char *v63; // rdi
  unsigned __int16 v64; // r8
  __int64 v65; // rdx
  ULONGLONG Ptr; // rdi
  int v67; // eax
  _DWORD *v68; // r11
  struct _LIST_ENTRY *v69; // rsi
  signed __int64 Flink; // rax
  signed __int64 v71; // r8
  struct _LIST_ENTRY *v72; // rtt
  unsigned __int64 v73; // rax
  signed __int64 v74; // r8
  __int64 v75; // rtt
  __int64 v76; // rax
  __int16 v78; // [rsp+40h] [rbp-71h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-69h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-61h]
  __int64 v81; // [rsp+58h] [rbp-59h]
  unsigned int *v82; // [rsp+60h] [rbp-51h]
  __int128 v83; // [rsp+70h] [rbp-41h] BYREF
  __int128 v84; // [rsp+80h] [rbp-31h]
  __int128 v85; // [rsp+90h] [rbp-21h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-1h]
  __int64 v88; // [rsp+B8h] [rbp+7h]

  v5 = *(_QWORD *)(a1 + 32);
  v7 = 0;
  UserData.Ptr = a3;
  v82 = a5;
  v9 = *(_QWORD *)(v5 + 648);
  v10 = (*(_BYTE *)(a1 + 98) & 2) == 0;
  BugCheckParameter2 = 0LL;
  v81 = v9;
  GuidEntry = EtwpFindOrCreateGuidEntry(v9, a2, 2u, !v10, (char **)&BugCheckParameter2);
  v13 = BugCheckParameter2;
  v14 = GuidEntry;
  if ( GuidEntry )
  {
    goto LABEL_114;
  }
  *a5 = 120;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v16 = (AutoBoost *)KeAbPreAcquire(v13 + 664, 0LL, 0LL, v12);
  v19 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 664), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 664), v16, (struct _KTHREAD *)(v13 + 664));
  }
  if ( v19 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v19, v17);
    }
    else
    {
      *((_BYTE *)v19 + 10) = 1;
    }
  }
  *(_QWORD *)(v13 + 672) = KeGetCurrentThread();
  v20 = KeGetCurrentThread();
  --v20->KernelApcDisable;
  v21 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  v22 = (AutoBoost *)KeAbPreAcquire((__int64)v21, 0LL, 0LL, v18);
  v24 = v22;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v21, v22, (struct _KTHREAD *)v21);
  }
  if ( v24 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v24, v23);
    }
    else
    {
      *((_BYTE *)v24 + 10) = 1;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = KeGetCurrentThread();
  if ( *(_QWORD *)(a1 + 40) )
  {
    goto LABEL_102;
  }
  SchematizedFilterSize = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
  LODWORD(NumberOfBytes) = SchematizedFilterSize;
  if ( SchematizedFilterSize )
  {
    *a5 += SchematizedFilterSize + 16;
  }
  if ( (*(_BYTE *)(a1 + 98) & 2) == 0 || *a5 <= a4 )
  {
    EtwpReferenceGuidEntry(v13);
    v26 = (_QWORD *)(v13 + 56);
    *(_QWORD *)(a1 + 40) = v13;
    v27 = *(_QWORD *)(v13 + 56);
    if ( *(_QWORD *)(v27 + 8) != v13 + 56 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 24) = v26;
    *(_QWORD *)(a1 + 16) = v27;
    *(_QWORD *)(v27 + 8) = a1 + 16;
    *v26 = a1 + 16;
    if ( !*(_DWORD *)(v13 + 96) )
    {
      v28 = *(_QWORD *)(v13 + 656);
      if ( !v28 || !*(_DWORD *)(v28 + 96) )
      {
        *a5 = 0;
LABEL_102:
        v14 = 0;
        goto LABEL_103;
      }
    }
    for ( i = 0; i < 0x10u; ++i )
    {
      v30 = 32LL * i;
      if ( *(_DWORD *)(v30 + v13 + 128) )
      {
        v31 = EtwpAcquireLoggerContextByLoggerId(v81, *(unsigned __int16 *)(v30 + v13 + 134), 0);
        if ( EtwpIsGuidAllowed((__int64)v31, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
        {
          v34 = (AutoBoost *)KeAbPreAcquire((__int64)(v31 + 172), 0LL, 0LL, v32);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v31 + 86, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((unsigned __int64 *)v31 + 86, 0, v34, (struct _KLOCK_ENTRIES *)(v31 + 172));
          }
          if ( v34 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v34, v33);
            }
            else
            {
              *((_BYTE *)v34 + 10) = 1;
            }
          }
          v35 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v31 + 97);
          if ( v35 )
          {
            v36 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), (__int64)v33, v35);
          }
          else
          {
            v36 = -1073741790;
          }
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v31 + 86, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)v31 + 86);
          }
          KeAbPostRelease((ULONG_PTR)(v31 + 172));
          if ( v36 >= 0 )
          {
            v7 += 1 << i;
          }
        }
        EtwpReleaseLoggerContext(v31, 0);
      }
    }
    v78 = v7;
    EtwpApplyScopeFilters(a1, 0, 2, 0, &v78);
    v37 = v7 & v78;
    v38 = 0;
    *(_WORD *)(a1 + 102) = v37;
    if ( *(_QWORD *)(v13 + 656) )
    {
      v39 = *(_QWORD *)(v13 + 656);
      for ( j = 0; j < 0x10u; ++j )
      {
        v41 = 32LL * j;
        if ( *(_DWORD *)(v41 + v39 + 128) )
        {
          v42 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, *(unsigned __int16 *)(v41 + v39 + 134), 0);
          if ( EtwpIsGuidAllowed((__int64)v42, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
          {
            v45 = (AutoBoost *)KeAbPreAcquire((__int64)(v42 + 172), 0LL, 0LL, v43);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v42 + 86, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx((unsigned __int64 *)v42 + 86, 0, v45, (struct _KLOCK_ENTRIES *)(v42 + 172));
            }
            if ( v45 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v45, v44);
              }
              else
              {
                *((_BYTE *)v45 + 10) = 1;
              }
            }
            v46 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v42 + 97);
            if ( v46 )
            {
              v47 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), (__int64)v44, v46);
            }
            else
            {
              v47 = -1073741790;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v42 + 86, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((unsigned __int64 *)v42 + 86);
            }
            KeAbPostRelease((ULONG_PTR)(v42 + 172));
            if ( v47 >= 0 )
            {
              v38 += 1 << j;
            }
          }
          EtwpReleaseLoggerContext(v42, 0);
        }
      }
      v78 = v38;
      EtwpApplyScopeFilters(a1, 0, 2, 1, &v78);
      v13 = BugCheckParameter2;
      *(_WORD *)(a1 + 106) = v38 & v78;
    }
    if ( *(_WORD *)(a1 + 102) )
    {
      v48 = v81;
      for ( k = 0; k < 0x10u; ++k )
      {
        v50 = *(unsigned __int16 *)(a1 + 102);
        if ( _bittest(&v50, k) )
        {
          v51 = EtwpAcquireLoggerContextByLoggerId(v48, *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 32LL * k + 134), 0);
          v52 = *(_WORD *)(a1 + 98);
          if ( (v52 & 0x10) != 0 || (v52 & 0x400) != 0 || _bittest((const signed __int32 *)v51 + 204, 0x19u) )
          {
            if ( (v52 & 1) != 0 )
            {
              EtwpProviderArrivalCallback((__int64)v51, 0, a1);
            }
            else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
            {
              v53 = *(_KPROCESS **)(a1 + 80);
              v83 = 0LL;
              v84 = 0LL;
              v85 = 0LL;
              KiStackAttachProcess(v53, 0, (__int64)&v83);
              EtwpProviderArrivalCallback((__int64)v51, 1, a1);
              KiUnstackDetachProcess((__int64)&v83, 0);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
            }
          }
          EtwpReleaseLoggerContext(v51, 0);
        }
      }
      v13 = BugCheckParameter2;
      if ( !*(_WORD *)(a1 + 106) )
      {
        goto LABEL_91;
      }
    }
    else if ( !*(_WORD *)(a1 + 106) )
    {
      *v82 = 0;
      goto LABEL_102;
    }
    for ( m = 0; m < 0x10u; ++m )
    {
      v55 = *(unsigned __int16 *)(a1 + 106);
      if ( _bittest(&v55, m) )
      {
        v56 = EtwpAcquireLoggerContextByLoggerId(
                EtwpHostSiloState,
                *(unsigned __int16 *)(32LL * m + *(_QWORD *)(*(_QWORD *)(a1 + 40) + 656LL) + 134),
                0);
        v57 = *(_WORD *)(a1 + 98);
        if ( (v57 & 0x10) != 0 || (v57 & 0x400) != 0 || _bittest((const signed __int32 *)v56 + 204, 0x19u) )
        {
          if ( (v57 & 1) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v56, 0, a1);
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
          {
            v58 = *(_KPROCESS **)(a1 + 80);
            v83 = 0LL;
            v84 = 0LL;
            v85 = 0LL;
            KiStackAttachProcess(v58, 0, (__int64)&v83);
            EtwpProviderArrivalCallback((__int64)v56, 1, a1);
            KiUnstackDetachProcess((__int64)&v83, 0);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
          }
        }
        EtwpReleaseLoggerContext(v56, 0);
      }
    }
    v13 = BugCheckParameter2;
LABEL_91:
    if ( (*(_BYTE *)(a1 + 98) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 88) )
      {
        UserData = 0LL;
        p_UserData = 0LL;
        v83 = 0LL;
        v84 = 0LL;
        EtwpComputeRegEntryEnableInfo(a1, (__int64)&v83);
        v61 = NumberOfBytes;
        if ( (_DWORD)NumberOfBytes )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'FwtE');
          v63 = Pool2;
          if ( Pool2 )
          {
            v64 = *(_WORD *)(a1 + 100);
            p_UserData = &UserData;
            v65 = *(_QWORD *)(a1 + 32);
            UserData.Ptr = (ULONGLONG)Pool2;
            UserData.Size = v61;
            UserData.Reserved = 0x80000000;
            EtwpCopySchematizedFilters(Pool2, v65, v64);
          }
        }
        else
        {
          v63 = 0LL;
        }
        LOBYTE(v60) = BYTE4(v83);
        guard_dispatch_icall_no_overrides((__int64)&NullGuid, 1LL, v60, v84, p_UserData, *(_QWORD *)(a1 + 80));
        if ( v63 )
        {
          ExFreePoolWithTag(v63, 0);
        }
      }
    }
    else
    {
      Ptr = UserData.Ptr;
      EtwpComputeRegEntryEnableInfo(a1, UserData.Ptr + 72);
      *v82 = 120;
      v67 = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
      if ( v67 )
      {
        *v68 = v67 + 136;
        *(_DWORD *)(Ptr + 132) = 0x80000000;
        *(_DWORD *)(Ptr + 128) = v67;
        *(_QWORD *)(Ptr + 120) = 136LL;
        EtwpCopySchematizedFilters((char *)(Ptr + 136), *(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
        *(_DWORD *)(Ptr + 116) = 1;
      }
      else
      {
        *(_DWORD *)(Ptr + 116) = 0;
      }
    }
    goto LABEL_102;
  }
  v14 = -1073741789;
LABEL_103:
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v69 = (struct _LIST_ENTRY *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v69);
  Flink = (signed __int64)v69->Flink;
  v71 = (signed __int64)&v69->Flink[-1];
  if ( (unsigned __int64)v69->Flink >> 4 <= 1 )
  {
    v71 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v72 = v69->Flink,
        v72 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v69, v71, Flink)) )
  {
    ExfReleasePushLock(v69);
  }
  KeAbPostRelease((ULONG_PTR)v69);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v13 + 672) = 0LL;
  _m_prefetchw((const void *)(v13 + 664));
  v73 = *(_QWORD *)(v13 + 664);
  v74 = v73 - 16;
  if ( v73 >> 4 <= 1 )
  {
    v74 = 0LL;
  }
  if ( (v73 & 2) != 0
    || (v75 = *(_QWORD *)(v13 + 664),
        v75 != _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 664), v74, v73)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(v13 + 664));
  }
  KeAbPostRelease(v13 + 664);
  KeLeaveCriticalRegion();
LABEL_114:
  if ( v13 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v13);
  }
  if ( v14 >= 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 32) + 40LL;
    v76 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)&UserData.Size = 16LL;
    v87 = v76 + 40;
    v88 = 16LL;
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN, 0LL, 2u, &UserData);
  }
  return (unsigned int)v14;
}
