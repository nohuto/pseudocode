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
  ULONG_PTR v12; // r13
  int v13; // edi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  struct _KTHREAD *v18; // rax
  struct _KTHREAD *v19; // rsi
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rdi
  int SchematizedFilterSize; // eax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  unsigned __int8 i; // r15
  __int64 v28; // rax
  unsigned int *v29; // r14
  void *v30; // rdx
  AutoBoost *v31; // rsi
  _TOKEN_ACCESS_INFORMATION *v32; // r8
  int v33; // esi
  __int16 v34; // ax
  __int16 v35; // r12
  __int64 v36; // r13
  unsigned __int8 j; // r15
  __int64 v38; // rax
  unsigned int *v39; // r14
  void *v40; // rdx
  AutoBoost *v41; // rdi
  _TOKEN_ACCESS_INFORMATION *v42; // r8
  int v43; // edi
  __int64 v44; // r13
  unsigned __int8 k; // di
  int v46; // eax
  unsigned int *v47; // rsi
  __int16 v48; // ax
  _KPROCESS *v49; // rcx
  unsigned __int8 m; // di
  int v51; // eax
  unsigned int *v52; // rsi
  __int16 v53; // ax
  _KPROCESS *v54; // rcx
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // r14
  __int64 v56; // r8
  ULONG v57; // r15d
  char *Pool2; // rax
  char *v59; // rdi
  unsigned __int16 v60; // r8
  __int64 v61; // rdx
  ULONGLONG Ptr; // rdi
  int v63; // eax
  _DWORD *v64; // r11
  signed __int64 *v65; // rsi
  signed __int64 v66; // rax
  signed __int64 v67; // r8
  signed __int64 v68; // rtt
  unsigned __int64 v69; // rax
  signed __int64 v70; // r8
  __int64 v71; // rtt
  __int64 v72; // rax
  __int16 v74; // [rsp+40h] [rbp-71h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-69h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-61h]
  __int64 v77; // [rsp+58h] [rbp-59h]
  unsigned int *v78; // [rsp+60h] [rbp-51h]
  __int128 v79; // [rsp+70h] [rbp-41h] BYREF
  __int128 v80; // [rsp+80h] [rbp-31h]
  __int128 v81; // [rsp+90h] [rbp-21h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v83; // [rsp+B0h] [rbp-1h]
  __int64 v84; // [rsp+B8h] [rbp+7h]

  v5 = *(_QWORD *)(a1 + 32);
  v7 = 0;
  UserData.Ptr = a3;
  v78 = a5;
  v9 = *(_QWORD *)(v5 + 648);
  v10 = (*(_BYTE *)(a1 + 98) & 2) == 0;
  BugCheckParameter2 = 0LL;
  v77 = v9;
  GuidEntry = EtwpFindOrCreateGuidEntry(v9, a2, 2u, !v10, (char **)&BugCheckParameter2);
  v12 = BugCheckParameter2;
  v13 = GuidEntry;
  if ( GuidEntry )
  {
    goto LABEL_114;
  }
  *a5 = 120;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 664), 0LL);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 664), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 664), v15, (struct _KTHREAD *)(v12 + 664));
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v17, v16);
    }
    else
    {
      *((_BYTE *)v17 + 10) = 1;
    }
  }
  *(_QWORD *)(v12 + 672) = KeGetCurrentThread();
  v18 = KeGetCurrentThread();
  --v18->KernelApcDisable;
  v19 = (struct _KTHREAD *)(*(_QWORD *)(a1 + 32) + 664LL);
  v20 = (AutoBoost *)KeAbPreAcquire(v19, 0LL);
  v22 = v20;
  if ( _interlockedbittestandset64(&v19->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v19, v20, v19);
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
    EtwpReferenceGuidEntry(v12);
    v24 = (_QWORD *)(v12 + 56);
    *(_QWORD *)(a1 + 40) = v12;
    v25 = *(_QWORD *)(v12 + 56);
    if ( *(_QWORD *)(v25 + 8) != v12 + 56 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 24) = v24;
    *(_QWORD *)(a1 + 16) = v25;
    *(_QWORD *)(v25 + 8) = a1 + 16;
    *v24 = a1 + 16;
    if ( !*(_DWORD *)(v12 + 96) )
    {
      v26 = *(_QWORD *)(v12 + 656);
      if ( !v26 || !*(_DWORD *)(v26 + 96) )
      {
        *a5 = 0;
LABEL_102:
        v13 = 0;
        goto LABEL_103;
      }
    }
    for ( i = 0; i < 0x10u; ++i )
    {
      v28 = 32LL * i;
      if ( *(_DWORD *)(v28 + v12 + 128) )
      {
        v29 = EtwpAcquireLoggerContextByLoggerId(v77, *(unsigned __int16 *)(v28 + v12 + 134), 0);
        if ( EtwpIsGuidAllowed((__int64)v29, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
        {
          v31 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v29 + 172), 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29 + 86, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v29 + 172, 0LL, v31, v29 + 172);
          }
          if ( v31 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v31, v30);
            }
            else
            {
              *((_BYTE *)v31 + 10) = 1;
            }
          }
          v32 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v29 + 97);
          if ( v32 )
          {
            v33 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), (__int64)v30, v32);
          }
          else
          {
            v33 = -1073741790;
          }
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v29 + 86, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v29 + 172);
          }
          KeAbPostRelease((ULONG_PTR)(v29 + 172));
          if ( v33 >= 0 )
          {
            v7 += 1 << i;
          }
        }
        EtwpReleaseLoggerContext(v29, 0);
      }
    }
    v74 = v7;
    EtwpApplyScopeFilters(a1, 0, 2, 0, &v74);
    v34 = v7 & v74;
    v35 = 0;
    *(_WORD *)(a1 + 102) = v34;
    if ( *(_QWORD *)(v12 + 656) )
    {
      v36 = *(_QWORD *)(v12 + 656);
      for ( j = 0; j < 0x10u; ++j )
      {
        v38 = 32LL * j;
        if ( *(_DWORD *)(v38 + v36 + 128) )
        {
          v39 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, *(unsigned __int16 *)(v38 + v36 + 134), 0);
          if ( EtwpIsGuidAllowed((__int64)v39, (const void *)(*(_QWORD *)(a1 + 32) + 40LL)) )
          {
            v41 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v39 + 172), 0LL);
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v39 + 86, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v39 + 172, 0LL, v41, v39 + 172);
            }
            if ( v41 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v41, v40);
              }
              else
              {
                *((_BYTE *)v41 + 10) = 1;
              }
            }
            v42 = (_TOKEN_ACCESS_INFORMATION *)*((_QWORD *)v39 + 97);
            if ( v42 )
            {
              v43 = EtwpAccessCheckFromState((unsigned int *)(*(_QWORD *)(a1 + 32) + 40LL), (__int64)v40, v42);
            }
            else
            {
              v43 = -1073741790;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)v39 + 86, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v39 + 172);
            }
            KeAbPostRelease((ULONG_PTR)(v39 + 172));
            if ( v43 >= 0 )
            {
              v35 += 1 << j;
            }
          }
          EtwpReleaseLoggerContext(v39, 0);
        }
      }
      v74 = v35;
      EtwpApplyScopeFilters(a1, 0, 2, 1, &v74);
      v12 = BugCheckParameter2;
      *(_WORD *)(a1 + 106) = v35 & v74;
    }
    if ( *(_WORD *)(a1 + 102) )
    {
      v44 = v77;
      for ( k = 0; k < 0x10u; ++k )
      {
        v46 = *(unsigned __int16 *)(a1 + 102);
        if ( _bittest(&v46, k) )
        {
          v47 = EtwpAcquireLoggerContextByLoggerId(v44, *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 32LL * k + 134), 0);
          v48 = *(_WORD *)(a1 + 98);
          if ( (v48 & 0x10) != 0 || (v48 & 0x400) != 0 || _bittest((const signed __int32 *)v47 + 204, 0x19u) )
          {
            if ( (v48 & 1) != 0 )
            {
              EtwpProviderArrivalCallback((__int64)v47, 0, a1);
            }
            else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
            {
              v49 = *(_KPROCESS **)(a1 + 80);
              v79 = 0LL;
              v80 = 0LL;
              v81 = 0LL;
              KiStackAttachProcess(v49, 0, (__int64)&v79);
              EtwpProviderArrivalCallback((__int64)v47, 1, a1);
              KiUnstackDetachProcess((__int64)&v79, 0);
              ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
            }
          }
          EtwpReleaseLoggerContext(v47, 0);
        }
      }
      v12 = BugCheckParameter2;
      if ( !*(_WORD *)(a1 + 106) )
      {
        goto LABEL_91;
      }
    }
    else if ( !*(_WORD *)(a1 + 106) )
    {
      *v78 = 0;
      goto LABEL_102;
    }
    for ( m = 0; m < 0x10u; ++m )
    {
      v51 = *(unsigned __int16 *)(a1 + 106);
      if ( _bittest(&v51, m) )
      {
        v52 = EtwpAcquireLoggerContextByLoggerId(
                EtwpHostSiloState,
                *(unsigned __int16 *)(32LL * m + *(_QWORD *)(*(_QWORD *)(a1 + 40) + 656LL) + 134),
                0);
        v53 = *(_WORD *)(a1 + 98);
        if ( (v53 & 0x10) != 0 || (v53 & 0x400) != 0 || _bittest((const signed __int32 *)v52 + 204, 0x19u) )
        {
          if ( (v53 & 1) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v52, 0, a1);
          }
          else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL)) )
          {
            v54 = *(_KPROCESS **)(a1 + 80);
            v79 = 0LL;
            v80 = 0LL;
            v81 = 0LL;
            KiStackAttachProcess(v54, 0, (__int64)&v79);
            EtwpProviderArrivalCallback((__int64)v52, 1, a1);
            KiUnstackDetachProcess((__int64)&v79, 0);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(a1 + 80) + 488LL));
          }
        }
        EtwpReleaseLoggerContext(v52, 0);
      }
    }
    v12 = BugCheckParameter2;
LABEL_91:
    if ( (*(_BYTE *)(a1 + 98) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 88) )
      {
        UserData = 0LL;
        p_UserData = 0LL;
        v79 = 0LL;
        v80 = 0LL;
        EtwpComputeRegEntryEnableInfo(a1, (__int64)&v79);
        v57 = NumberOfBytes;
        if ( (_DWORD)NumberOfBytes )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'FwtE');
          v59 = Pool2;
          if ( Pool2 )
          {
            v60 = *(_WORD *)(a1 + 100);
            p_UserData = &UserData;
            v61 = *(_QWORD *)(a1 + 32);
            UserData.Ptr = (ULONGLONG)Pool2;
            UserData.Size = v57;
            UserData.Reserved = 0x80000000;
            EtwpCopySchematizedFilters(Pool2, v61, v60);
          }
        }
        else
        {
          v59 = 0LL;
        }
        LOBYTE(v56) = BYTE4(v79);
        guard_dispatch_icall_no_overrides((__int64)&NullGuid, 1LL, v56, v80, p_UserData, *(_QWORD *)(a1 + 80));
        if ( v59 )
        {
          ExFreePoolWithTag(v59, 0);
        }
      }
    }
    else
    {
      Ptr = UserData.Ptr;
      EtwpComputeRegEntryEnableInfo(a1, UserData.Ptr + 72);
      *v78 = 120;
      v63 = EtwpGetSchematizedFilterSize(*(_QWORD *)(a1 + 32), *(_WORD *)(a1 + 100));
      if ( v63 )
      {
        *v64 = v63 + 136;
        *(_DWORD *)(Ptr + 132) = 0x80000000;
        *(_DWORD *)(Ptr + 128) = v63;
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
  v13 = -1073741789;
LABEL_103:
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v65 = (signed __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v65);
  v66 = *v65;
  v67 = *v65 - 16;
  if ( (unsigned __int64)*v65 >> 4 <= 1 )
  {
    v67 = 0LL;
  }
  if ( (v66 & 2) != 0 || (v68 = *v65, v68 != _InterlockedCompareExchange64(v65, v67, v66)) )
  {
    ExfReleasePushLock(v65);
  }
  KeAbPostRelease((ULONG_PTR)v65);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v12 + 672) = 0LL;
  _m_prefetchw((const void *)(v12 + 664));
  v69 = *(_QWORD *)(v12 + 664);
  v70 = v69 - 16;
  if ( v69 >> 4 <= 1 )
  {
    v70 = 0LL;
  }
  if ( (v69 & 2) != 0
    || (v71 = *(_QWORD *)(v12 + 664),
        v71 != _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 664), v70, v69)) )
  {
    ExfReleasePushLock((_QWORD *)(v12 + 664));
  }
  KeAbPostRelease(v12 + 664);
  KeLeaveCriticalRegion();
LABEL_114:
  if ( v12 )
  {
    EtwpUnreferenceGuidEntry((_QWORD *)v12);
  }
  if ( v13 >= 0 && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN) )
  {
    UserData.Ptr = *(_QWORD *)(a1 + 32) + 40LL;
    v72 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)&UserData.Size = 16LL;
    v83 = v72 + 40;
    v84 = 16LL;
    EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_JOIN, 0LL, 2u, &UserData);
  }
  return (unsigned int)v13;
}
