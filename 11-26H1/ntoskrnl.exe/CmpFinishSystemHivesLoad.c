/*
 * XREFs of CmpFinishSystemHivesLoad
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpCreatePerfKeys
 *     CmpFlushHive
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeThreadInfo
 *     CmpInterlockedFunction
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLinkHiveToMaster
 *     CmpLinkKeyToHive
 *     CmpLoadSystemVersionData
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryExclusive
 *     CmpMountPreloadedHives
 *     CmpNotifyMachineHiveLoaded
 *     CmpRecheckHiveVolumePolicy
 *     CmpSetVersionData
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     CmSiFreeMemory
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpRefreshSystemTime
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     PsBootPhaseComplete
 *     RtlAppendUnicodeToString
 *     TmEnableCallbacks
 *     ZwClose
 *     ZwCreateKey
 */

_KAFFINITY_EX *__fastcall CmpFinishSystemHivesLoad(PRKEVENT Event)
{
  const WCHAR *v2; // rcx
  _WORD *v3; // r8
  __int64 v4; // rdx
  __int16 v5; // r15
  __int64 v6; // rax
  unsigned __int16 v7; // r15
  struct _KWAIT_BLOCK *WaitBlockArray; // rdi
  PVOID *v9; // rbx
  char v10; // r14
  __int64 i; // rdx
  int v12; // edx
  char v13; // r13
  unsigned int j; // edi
  __int64 v15; // rbx
  const WCHAR *v16; // rdx
  wchar_t *v17; // r8
  _QWORD *v18; // rdx
  wchar_t *v19; // rax
  PVOID v20; // rcx
  wchar_t *v21; // rdx
  wchar_t *v22; // rcx
  struct _KLOCK_ENTRIES *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  const WCHAR *v26; // rdx
  const WCHAR *v27; // rcx
  unsigned __int64 *v28; // r14
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // r8
  struct _KLOCK_ENTRIES *v34; // r9
  struct _LIST_ENTRY *v35; // rbx
  signed __int64 v36; // rax
  signed __int64 v37; // r8
  struct _LIST_ENTRY *v38; // rtt
  __int64 v39; // rcx
  ULONG_PTR v40; // rcx
  struct _KLOCK_ENTRIES *v41; // r9
  unsigned int k; // edi
  __int64 v43; // rbx
  AutoBoost *v44; // rax
  void *v45; // rdx
  AutoBoost *v46; // rsi
  __int64 v47; // rdx
  __int64 v48; // r8
  struct _KLOCK_ENTRIES *v49; // r9
  struct _LIST_ENTRY *v50; // rbx
  signed __int64 Flink; // rax
  signed __int64 v52; // r8
  struct _LIST_ENTRY *v53; // rtt
  char v54; // al
  int v55; // edx
  struct _KLOCK_ENTRIES *v56; // r9
  unsigned int m; // edi
  __int64 v58; // r14
  AutoBoost *v59; // rax
  void *v60; // rdx
  AutoBoost *v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // r8
  struct _KLOCK_ENTRIES *v64; // r9
  signed __int64 *v65; // rbx
  signed __int64 v66; // rax
  signed __int64 v67; // r8
  signed __int64 v68; // rtt
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  char v73; // [rsp+60h] [rbp-A0h]
  UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h]
  PPRIVILEGE_SET Privileges; // [rsp+88h] [rbp-78h]
  PPRIVILEGE_SET Pool; // [rsp+90h] [rbp-70h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  _KAFFINITY_EX v80; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v81[128]; // [rsp+2C0h] [rbp+1C0h] BYREF

  KeyHandle = 0LL;
  Destination.Length = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(&v80, 0, 72);
  CmpInitializeThreadInfo(&v80);
  memset_0(&v80.StaticBitmap[8], 0, 0x1B0uLL);
  BYTE1(NlsMbOemCodePageTag) = 0;
  v2 = L"\\REGISTRY\\";
  CmpMountThread = (__int64)KeGetCurrentThread();
  v3 = v81;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  Destination.MaximumLength = 128;
  v4 = 64LL;
  Destination.Buffer = (wchar_t *)v81;
  v5 = 0;
  v6 = 0x7FFFLL;
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( !*v2 )
    {
      break;
    }
    *v3++ = *v2++;
    --v6;
    ++v5;
    --v4;
  }
  while ( v4 );
  v7 = 2 * v5;
  Destination.Length = v7;
  Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x150uLL, 0x20204D43u);
  WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
  if ( !Privileges )
  {
    KeBugCheckEx(0x74u, 2uLL, 4uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x20204D43u);
  v9 = (PVOID *)Pool;
  if ( !Pool )
  {
    KeBugCheckEx(0x74u, 2uLL, 6uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  v10 = 0;
  v73 = 0;
  P = CmpHiveRootSecurityDescriptor();
  for ( i = 0LL; i != 7; ++i )
  {
    v9[i] = (char *)&unk_140E09948 + 184 * i;
  }
  if ( !Event )
  {
    KeWaitForSingleObject(&stru_140E09B70, Executive, 0, 0, 0LL);
    KeSetEvent(&stru_140E09B70, 0, 0);
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)&v80.StaticBitmap[2]);
    LOBYTE(v12) = CmpInitRmLogOnLoad;
    CmpInitCmRM(0LL, v12);
    KiUnstackDetachProcess((__int64)&v80.StaticBitmap[2], 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
  }
  while ( 2 )
  {
    KeWaitForMultipleObjects(7u, v9, WaitAny, Executive, 0, 0, 0LL, WaitBlockArray);
    v13 = 0;
    for ( j = 0; j < 7; ++j )
    {
      v15 = 23LL * j;
      if ( LOBYTE(CmpMachineHiveList[v15 + 7]) )
      {
        continue;
      }
      if ( !BYTE1(CmpMachineHiveList[v15 + 7]) )
      {
        v13 = 1;
        continue;
      }
      v16 = CmpMachineHiveList[v15 + 1];
      Destination.Length = v7;
      RtlAppendUnicodeToString(&Destination, v16);
      RtlAppendUnicodeToString(&Destination, CmpMachineHiveList[v15 + 2]);
      CmpLockRegistryExclusive();
      if ( !CmpMachineHiveList[v15 + 3] )
      {
        v17 = CmpMachineHiveList[v15 + 6];
        if ( v17 )
        {
          if ( (int)CmpLinkHiveToMaster(
                      &Destination.Length,
                      0LL,
                      (__int64)v17,
                      BYTE3(CmpMachineHiveList[v15 + 7]),
                      (unsigned int)CmpMachineHiveList[v15 + 5],
                      0,
                      0LL,
                      (__int64)P,
                      0LL,
                      0LL,
                      1,
                      &v80.StaticBitmap[8]) < 0 )
          {
            if ( !CmpIsHiveLoadUnloadRundownActive() )
            {
              KeBugCheckEx(0x73u, 1uLL, v40, j, (ULONG_PTR)&Destination);
            }
            CmpLoadingSystemHivesActive = 0;
            CmpMountThread = 0LL;
            CmpUnlockRegistry();
            for ( k = 0; k < 7; ++k )
            {
              v43 = 23LL * k;
              if ( HIDWORD(CmpMachineHiveList[v43 + 8]) && !LOBYTE(CmpMachineHiveList[v43 + 7]) )
              {
                if ( !BYTE1(CmpMachineHiveList[v43 + 7]) )
                {
                  KeWaitForSingleObject(&CmpMachineHiveList[v43 + 11], Executive, 0, 0, 0LL);
                }
                v44 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpMachineHiveList[v43 + 17], 0LL, 0LL, v41);
                v46 = v44;
                if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpMachineHiveList[v43 + 17], 0LL) )
                {
                  ExfAcquirePushLockExclusiveEx(
                    (unsigned __int64 *)&CmpMachineHiveList[v43 + 17],
                    v44,
                    (struct _KTHREAD *)&CmpMachineHiveList[v43 + 17]);
                }
                if ( v46 )
                {
                  if ( (KiAbpGlobalState & 1) != 0 )
                  {
                    AutoBoost::KiAbpPostAcquire(v46, v45);
                  }
                  else
                  {
                    *((_BYTE *)v46 + 10) = 1;
                  }
                }
                KeSetEvent((PRKEVENT)&CmpMachineHiveList[v43 + 14], 0, 0);
                CmpNotifyMachineHiveLoaded(k, v47, v48, v49);
                v50 = (struct _LIST_ENTRY *)&CmpMachineHiveList[v43 + 17];
                _m_prefetchw(v50);
                Flink = (signed __int64)v50->Flink;
                v52 = (signed __int64)&v50->Flink[-1];
                if ( (unsigned __int64)v50->Flink >> 4 <= 1 )
                {
                  v52 = 0LL;
                }
                if ( (Flink & 2) != 0
                  || (v53 = v50->Flink,
                      v53 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                                     (volatile signed __int64 *)v50,
                                                     v52,
                                                     Flink)) )
                {
                  ExfReleasePushLock(v50);
                }
                KeAbPostRelease((ULONG_PTR)v50);
              }
            }
            goto LABEL_115;
          }
          CmpLockHiveListExclusive();
          v18 = (_QWORD *)qword_140FD8D50;
          if ( *(__int64 **)qword_140FD8D50 != &CmpHiveListHead )
          {
            __fastfail(3u);
          }
          v19 = CmpMachineHiveList[v15 + 6];
          *((_QWORD *)v19 + 202) = qword_140FD8D50;
          *((_QWORD *)v19 + 201) = &CmpHiveListHead;
          *v18 = v19 + 804;
          qword_140FD8D50 = (__int64)(v19 + 804);
          CmpUnlockHiveList();
          CmpRecheckHiveVolumePolicy((__int64)CmpMachineHiveList[v15 + 6]);
          if ( BYTE3(CmpMachineHiveList[v15 + 7]) )
          {
            *((_DWORD *)CmpMachineHiveList[v15 + 6] + 40) |= 0x20u;
            *((_QWORD *)CmpMachineHiveList[v15 + 6] + 522) = KeGetCurrentThread();
            CmpUnlockRegistry();
            CmpFlushHive((ULONG_PTR)CmpMachineHiveList[v15 + 6], 4);
            CmpLockRegistryExclusive();
            *((_DWORD *)CmpMachineHiveList[v15 + 6] + 40) &= ~0x20u;
            *((_QWORD *)CmpMachineHiveList[v15 + 6] + 522) = 0LL;
          }
          v20 = CmRmSystem;
          if ( CmRmSystem )
          {
            v21 = CmpMachineHiveList[v15 + 6];
            if ( (*((_DWORD *)v21 + 40) & 2) == 0 && !*((_QWORD *)v21 + 520) )
            {
              ++*((_DWORD *)CmRmSystem + 16);
              *((_QWORD *)CmpMachineHiveList[v15 + 6] + 520) = v20;
            }
          }
        }
      }
      v22 = CmpMachineHiveList[v15 + 6];
      if ( v22 )
      {
        CmpAddToHiveFileList((__int64)v22);
      }
      LOBYTE(CmpMachineHiveList[v15 + 7]) = 1;
      switch ( j )
      {
        case 3u:
          if ( !Event )
          {
            CmpUnlockRegistry();
            CmpMountPreloadedHives();
            CmpLockRegistryExclusive();
            CmpInterlockedFunction();
            CmpUnlockRegistry();
LABEL_43:
            v28 = (unsigned __int64 *)&CmpMachineHiveList[v15 + 17];
            v29 = (AutoBoost *)KeAbPreAcquire((__int64)v28, 0LL, 0LL, v23);
            v31 = v29;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(v28, v29, (struct _KTHREAD *)v28);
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
            KeSetEvent((PRKEVENT)&CmpMachineHiveList[v15 + 14], 0, 0);
            CmpNotifyMachineHiveLoaded(j, v32, v33, v34);
            v35 = (struct _LIST_ENTRY *)&CmpMachineHiveList[v15 + 17];
            _m_prefetchw(v35);
            v36 = (signed __int64)v35->Flink;
            v37 = (signed __int64)&v35->Flink[-1];
            if ( (unsigned __int64)v35->Flink >> 4 <= 1 )
            {
              v37 = 0LL;
            }
            if ( (v36 & 2) != 0
              || (v38 = v35->Flink,
                  v38 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v35, v37, v36)) )
            {
              ExfReleasePushLock(v35);
            }
            KeAbPostRelease((ULONG_PTR)v35);
            v10 = v73;
            goto LABEL_55;
          }
          break;
        case 2u:
          CmpUnlockRegistry();
          CmpCreatePerfKeys();
          goto LABEL_42;
        case 1u:
          v26 = L"\\Registry\\Machine\\SAM\\SAM";
          v27 = L"\\Registry\\Machine\\Security\\SAM";
LABEL_40:
          CmpLinkKeyToHive(v27, v26);
          break;
        case 4u:
          v26 = L"\\Registry\\User\\.Default";
          v27 = L"\\Registry\\User\\S-1-5-18";
          goto LABEL_40;
      }
      CmpUnlockRegistry();
LABEL_42:
      if ( !Event )
      {
        goto LABEL_43;
      }
LABEL_55:
      if ( j - 2 <= 1 && !Event )
      {
        v39 = (unsigned __int8)byte_140E09B50;
        if ( j == 3 )
        {
          v39 = (unsigned __int8)byte_140E09A98;
        }
        if ( (_BYTE)v39 )
        {
          if ( CmFastBoot )
          {
            ExpRefreshSystemTime();
          }
          if ( !v10 )
          {
            CmpLoadSystemVersionData();
            CmpSetVersionData();
            v10 = 1;
            v73 = 1;
          }
          if ( CmFastBoot )
          {
            PsBootPhaseComplete(v39, v24, v25);
          }
        }
      }
    }
    if ( v13 )
    {
      v9 = (PVOID *)Pool;
      WaitBlockArray = (struct _KWAIT_BLOCK *)Privileges;
      continue;
    }
    break;
  }
  CmpLockRegistryExclusive();
  CmpSpecialBootCondition = 0;
  if ( BYTE4(NlsMbOemCodePageTag) || (v54 = 1, CmVEEnabled != 1) )
  {
    v54 = 0;
  }
  CmpVEEnabled = v54;
  CmpUnlockRegistry();
  if ( Event )
  {
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)&v80.StaticBitmap[2]);
    LOBYTE(v55) = CmpInitRmLogOnLoad;
    CmpInitCmRM(0LL, v55);
    KiUnstackDetachProcess((__int64)&v80.StaticBitmap[2], 0);
    if ( CmRmSystem )
    {
      TmEnableCallbacks(*((PKRESOURCEMANAGER *)CmRmSystem + 7), (PTM_RM_NOTIFICATION)CmKtmNotification, CmRmSystem);
      CmRmFinalizeRecovery((__int64)CmRmSystem);
    }
    CmpMountPreloadedHives();
    CmpLockRegistryExclusive();
    CmpInterlockedFunction();
    CmpUnlockRegistry();
    for ( m = 0; m < 7; ++m )
    {
      v58 = 23LL * m;
      v59 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpMachineHiveList[v58 + 17], 0LL, 0LL, v56);
      v61 = v59;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpMachineHiveList[v58 + 17], 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&CmpMachineHiveList[v58 + 17],
          v59,
          (struct _KTHREAD *)&CmpMachineHiveList[v58 + 17]);
      }
      if ( v61 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v61, v60);
        }
        else
        {
          *((_BYTE *)v61 + 10) = 1;
        }
      }
      KeSetEvent((PRKEVENT)&CmpMachineHiveList[v58 + 14], 0, 0);
      CmpNotifyMachineHiveLoaded(m, v62, v63, v64);
      v65 = (signed __int64 *)&CmpMachineHiveList[v58 + 17];
      _m_prefetchw(v65);
      v66 = *v65;
      v67 = *v65 - 16;
      if ( (unsigned __int64)*v65 >> 4 <= 1 )
      {
        v67 = 0LL;
      }
      if ( (v66 & 2) != 0 || (v68 = *v65, v68 != _InterlockedCompareExchange64(v65, v67, v66)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)&CmpMachineHiveList[v58 + 17]);
      }
      KeAbPostRelease((ULONG_PTR)&CmpMachineHiveList[v58 + 17]);
    }
    if ( CmFastBoot )
    {
      ExpRefreshSystemTime();
      PsBootPhaseComplete(v70, v69, v71);
    }
    CmpLoadSystemVersionData();
    CmpSetVersionData();
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpConfigurationManagerKeyName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateKey(&KeyHandle, KEY_SET_VALUE, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
  {
    ZwClose(KeyHandle);
  }
LABEL_115:
  CmpSpecialBootCondition = 0;
  CmpLoadingSystemHivesActive = 0;
  CmpMountThread = 0LL;
  if ( Event )
  {
    KeSetEvent(Event, 0, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  CmSiFreeMemory(Privileges);
  CmSiFreeMemory(Pool);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v80);
}
