/*
 * XREFs of EtwpNotifyGuid
 * Callers:
 *     EtwpSendSessionNotification
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAccessCheck
 *     EtwpAllocDataBlock
 *     EtwpApplyTransientFilters
 *     EtwpCheckCurrentUserProcessAccess
 *     EtwpCheckGuidAccess
 *     EtwpCreateUmReplyObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeFilterInfo
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpValidateTraceControlFilterDescriptors
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcessId
 *     PsGetProcessId
 */

__int64 __fastcall EtwpNotifyGuid(__int64 a1, __int64 a2, char a3)
{
  void *v3; // r12
  volatile signed __int32 *v6; // r13
  volatile signed __int32 *v7; // r15
  __int64 v8; // r8
  int v9; // ebx
  ACCESS_MASK v10; // ebx
  unsigned int v11; // esi
  _QWORD *GuidEntryByGuid; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  _QWORD *v14; // r14
  int v15; // ebx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rbx
  __int64 v20; // rsi
  int v21; // eax
  __int64 v22; // r8
  int v23; // ecx
  __int16 v24; // ax
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int64 v27; // rax
  signed __int64 v28; // r8
  __int64 v29; // rtt
  bool v31; // zf
  unsigned int ProcessId; // eax
  int v33; // eax
  unsigned __int64 v34; // rcx
  unsigned int v35; // eax
  int v36; // eax
  int v37; // [rsp+20h] [rbp-79h]
  unsigned int v38; // [rsp+24h] [rbp-75h]
  __int64 v39; // [rsp+28h] [rbp-71h] BYREF
  volatile signed __int32 *v40; // [rsp+30h] [rbp-69h] BYREF
  __int64 v41; // [rsp+38h] [rbp-61h]
  __int64 v42; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v43[20]; // [rsp+50h] [rbp-49h] BYREF
  void *v44; // [rsp+108h] [rbp+6Fh] BYREF
  char v45; // [rsp+110h] [rbp+77h]
  int v46; // [rsp+118h] [rbp+7Fh]

  v45 = a3;
  v3 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  memset_0(v43, 0, 0x68uLL);
  v8 = *(unsigned int *)(a2 + 4);
  if ( (unsigned int)v8 > 0x10000 )
  {
    return 3221225990LL;
  }
  v9 = *(_DWORD *)a2;
  v41 = 0LL;
  if ( v9 == 11 )
  {
    if ( (unsigned int)v8 < 0x78 || (v34 = (*(_DWORD *)(a2 + 72) + 7) & 0xFFFFFFF8, v34 >= v8 - 76) )
    {
      v15 = -2147483643;
      goto LABEL_44;
    }
    v35 = *(_DWORD *)(a2 + v34 + 72);
    if ( v35 )
    {
      v41 = v34 + a2 + 76;
      if ( (unsigned int)EtwpValidateTraceControlFilterDescriptors(v35, v41, (int)v8 - ((int)v34 + 76), (__int64)v43) )
      {
        v15 = -1073741811;
        goto LABEL_44;
      }
    }
    *(_DWORD *)a2 = 4;
    v9 = 4;
  }
  *(_DWORD *)(a2 + 36) = PsGetCurrentThreadProcessId();
  if ( v9 == 4 )
  {
    if ( *(_DWORD *)(a2 + 4) < 0xF8u )
    {
      v15 = -1073741789;
      goto LABEL_44;
    }
    v10 = 128;
    v11 = 0;
    v38 = (unsigned int)EtwpCheckGuidAccess(&PrivateLoggerSecurityGuid.Data1, 0x80u, 0LL) >> 31;
    *(GUID *)(a2 + 40) = PrivateLoggerNotificationGuid;
  }
  else
  {
    v10 = 4;
    LOBYTE(v38) = 0;
    v11 = 1;
  }
  v37 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 20) = 0;
  GuidEntryByGuid = EtwpFindGuidEntryByGuid(a1, (GUID *)(a2 + 40), v11);
  v14 = GuidEntryByGuid;
  if ( !GuidEntryByGuid )
  {
    v15 = -1073741163;
    goto LABEL_44;
  }
  if ( v45 )
  {
    if ( *(_DWORD *)a2 != 4 )
    {
      v15 = EtwpAccessCheck((PSECURITY_DESCRIPTOR)GuidEntryByGuid[9], v10, 0LL);
      if ( v15 < 0 )
      {
        goto LABEL_43;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v17 = (AutoBoost *)KeAbPreAcquire((__int64)(v14 + 83), 0LL, 0LL, v13);
  v19 = v17;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v14 + 166, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v14 + 83, v17, (struct _KTHREAD *)(v14 + 83));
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
  v20 = (__int64)(v14 + 7);
  v14[84] = KeGetCurrentThread();
  if ( *(_QWORD *)v20 == v20 )
  {
    v15 = -1073741162;
    goto LABEL_33;
  }
  if ( *(_BYTE *)(a2 + 12) )
  {
    v36 = EtwpCreateUmReplyObject((ULONG_PTR)v14, (__int64)&v42, &v44);
    v3 = v44;
    v15 = v36;
    if ( v36 < 0 )
    {
      goto LABEL_33;
    }
    *(_QWORD *)(a2 + 24) = v44;
  }
  v21 = EtwpAllocDataBlock(*(unsigned int *)(a2 + 4), (void *)a2, &v40);
  v6 = v40;
  v15 = v21;
  if ( v21 < 0 )
  {
LABEL_53:
    v15 = -1073741801;
    goto LABEL_33;
  }
  v23 = 0;
LABEL_18:
  v46 = v23;
  while ( 1 )
  {
    v20 = *(_QWORD *)v20;
    if ( (_QWORD *)v20 == v14 + 7 )
    {
      break;
    }
    v24 = *(_WORD *)(v20 + 98);
    if ( (v24 & 2) != 0 && (v24 & 0x20) == 0 )
    {
      if ( v41 && !EtwpApplyTransientFilters(v20, (__int64)v43)
        || v37 && (unsigned int)PsGetProcessId(*(PEPROCESS *)(v20 + 80)) != v37
        || (_BYTE)v38 && (v15 = EtwpCheckCurrentUserProcessAccess(*(_QWORD *)(v20 + 80)), v15 < 0) )
      {
LABEL_25:
        v23 = v46;
      }
      else
      {
        v25 = (__int64)v6;
        if ( *(_DWORD *)a2 == 4 )
        {
          v31 = *(_DWORD *)(a2 + 76) == 1;
          LOWORD(v44) = 0;
          if ( !v31 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v20 + 80));
            v15 = EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(a2 + 80) & 0x7FFF, (unsigned __int16 *)&v44);
            if ( v15 < 0 )
            {
              goto LABEL_25;
            }
            if ( v7 )
            {
              EtwpUnreferenceDataBlock(v7);
              v39 = 0LL;
            }
            v33 = EtwpAllocDataBlock(*(unsigned int *)(a2 + 4), (void *)a2, &v39);
            v7 = (volatile signed __int32 *)v39;
            v15 = v33;
            if ( v33 < 0 )
            {
              goto LABEL_53;
            }
            v25 = v39;
            *(_WORD *)(v39 + 80) = (_WORD)v44;
          }
        }
        v26 = EtwpSendDataBlock(v20, v25, v22);
        v23 = v46;
        if ( v26 >= 0 )
        {
          v23 = v46 + 1;
          goto LABEL_18;
        }
        v15 = v26;
      }
    }
  }
  *(_DWORD *)(a2 + 20) = v23;
  if ( v23 )
  {
    v15 = 0;
  }
  *(_QWORD *)(a2 + 24) = v42;
LABEL_33:
  v14[84] = 0LL;
  _m_prefetchw(v14 + 83);
  v27 = v14[83];
  v28 = v27 - 16;
  if ( v27 >> 4 <= 1 )
  {
    v28 = 0LL;
  }
  if ( (v27 & 2) != 0 || (v29 = v14[83], v29 != _InterlockedCompareExchange64(v14 + 83, v28, v27)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(v14 + 83));
  }
  KeAbPostRelease((ULONG_PTR)(v14 + 83));
  KeLeaveCriticalRegion();
  if ( v6 )
  {
    EtwpUnreferenceDataBlock(v6);
  }
  if ( v7 )
  {
    EtwpUnreferenceDataBlock(v7);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
LABEL_43:
  EtwpUnreferenceGuidEntry(v14);
LABEL_44:
  EtwpFreeFilterInfo(v43);
  return (unsigned int)v15;
}
