/*
 * XREFs of CmInitSystem1
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     CmFcInitSystem2
 *     CmpAddToHiveFileList
 *     CmpAdminSystemSecurityDescriptor
 *     CmpAttachToRegistryProcess
 *     CmpCleanupParseContext
 *     CmpCreateControlSet
 *     CmpCreateExtendedControlSets
 *     CmpCreateHardwareProfiles
 *     CmpCreateHive
 *     CmpCreateObjectTypes
 *     CmpCreateRegistryRoot
 *     CmpDetachFromRegistryProcess
 *     CmpHashUnicodeComponent
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCallbacks
 *     CmpInitGlobalQuotaAllowed
 *     CmpInitializeDelayedCloseTable
 *     CmpInitializeDriverStores
 *     CmpInitializeFreezeThaw
 *     CmpInitializeGlobalKeyLockTracker
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeKcbCache
 *     CmpInitializeLightWeightTransactionType
 *     CmpInitializeLoadOptions
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializeMachineHiveLoadedCallbacks
 *     CmpInitializeNameCache
 *     CmpInitializeParseContext
 *     CmpInitializePreloadedHives
 *     CmpInitializeRegistryNames
 *     CmpInitializeRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpInitializeTransactions
 *     CmpInitializeTrustedInstallerSid
 *     CmpInitSIDToHiveMapping
 *     CmpInitSiloSupport
 *     CmpLinkHiveToMaster
 *     CmpLockRegistryExclusive
 *     CmpMarkCurrentProfileDirty
 *     CmpMigrateOOBELanguageToInstallationLanguage
 *     CmpSetNetworkValue
 *     CmpSetSystemValues
 *     CmpUnlockRegistry
 *     CmpValidateGlobalFlushControlFlags
 *     CmpVolumeManagerInitialize
 *     ExAllocateCacheAwarePushLock
 *     ExFreePoolWithTag
 *     ExInitializeLookasideListExInternal
 *     HvInitializeHashLibrary
 *     memset_0
 *     ObOpenObjectByName
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 */

char __fastcall CmInitSystem1(ULONG_PTR BugCheckParameter3)
{
  __int64 i; // rax
  __int64 j; // rsi
  __int64 v4; // rbx
  int ObjectTypes; // eax
  int v6; // eax
  int v7; // eax
  int Hive; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  int inited; // eax
  char *v16; // rbx
  NTSTATUS v17; // eax
  ULONG_PTR v18; // rsi
  NTSTATUS v19; // eax
  ULONG_PTR v20; // rsi
  int v21; // eax
  ULONG_PTR v22; // rsi
  NTSTATUS v23; // eax
  ULONG_PTR v24; // rsi
  int v25; // eax
  int ControlSet; // eax
  __int64 k; // rcx
  __int64 v28; // rax
  int v29; // eax
  ULONG_PTR v30; // rsi
  int v31; // eax
  NTSTATUS v32; // eax
  int v33; // eax
  int ExtendedControlSets; // eax
  __int64 v35; // rcx
  NTSTATUS v36; // eax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // eax
  int v41; // eax
  HANDLE KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  int v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _KAFFINITY_EX BugCheckParameter4; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v48[116]; // [rsp+2C0h] [rbp+1C0h] BYREF

  KeyHandle = 0LL;
  *(_QWORD *)v45 = 0LL;
  memset(&BugCheckParameter4, 0, 72);
  memset(&ObjectAttributes, 0, 44);
  memset_0(v48, 0, sizeof(v48));
  DestinationString = 0LL;
  memset_0(&BugCheckParameter4.StaticBitmap[9], 0, 0x1B0uLL);
  CmpInitializeThreadInfo(&BugCheckParameter4);
  CmpInitializeParseContext((__int64)v48);
  CmIoFileObjectType = (__int64)&IoFileObjectType;
  if ( InitIsWinPEMode )
  {
    BYTE6(NlsMbOemCodePageTag) = InitIsWinPEMode;
    BYTE4(NlsMbOemCodePageTag) = 1;
    CmpForceSynchronousMachineHiveLoad = 1;
  }
  if ( CmpVolatileBoot )
  {
    BYTE4(NlsMbOemCodePageTag) = 1;
  }
  if ( BYTE4(NlsMbOemCodePageTag) )
  {
    for ( i = 0LL; i != 7; ++i )
    {
      if ( CmpMachineHiveList[23 * i] )
      {
        dword_140E09910[46 * i] |= 0x8000u;
      }
    }
  }
  CmpInitializeRegistryNames();
  CmpInitGlobalQuotaAllowed();
  CmpHiveListHeadLock = 0LL;
  qword_140EFA568 = (__int64)&CmpAppHiveLoadList;
  CmpAppHiveLoadList = (__int64)&CmpAppHiveLoadList;
  qword_140FD8D50 = (__int64)&CmpHiveListHead;
  CmpHiveListHead = (__int64)&CmpHiveListHead;
  CmpLoadHiveLock = 0LL;
  CmpShutdownRundown.Count = 0LL;
  CmpHiveLoadUnloadRundown.Count = 0LL;
  CmpActiveHiveRundownEvent = 0LL;
  CmpActiveAppHiveUnloadEvent = 0LL;
  CmpAppHiveLoadListLock = 0LL;
  CmpRegistryLock = (ULONG_PTR)ExAllocateCacheAwarePushLock(1);
  CmpPostLock.Event.Header.WaitListHead.Blink = &CmpPostLock.Event.Header.WaitListHead;
  CmpPostLock.Event.Header.WaitListHead.Flink = &CmpPostLock.Event.Header.WaitListHead;
  qword_140FD75E0 = (__int64)&CmpAsyncKernelPostList;
  CmpAsyncKernelPostList = (__int64)&CmpAsyncKernelPostList;
  CmpPostLock.Count = 1;
  CmpPostLock.Owner = 0LL;
  CmpPostLock.Contention = 0;
  LOWORD(CmpPostLock.Event.Header.Lock) = 1;
  CmpPostLock.Event.Header.Size = 6;
  CmpPostLock.Event.Header.SignalState = 0;
  CmpInitializeNameCache();
  ExInitializeLookasideListExInternal(
    &CmpKcbLookaside.L.ListHead,
    (PVOID (*)(POOL_TYPE, SIZE_T, ULONG))CmpAllocatePoolLookaside,
    CmSiFreeMemory,
    1,
    0,
    0x138uLL,
    1651199299,
    0,
    0);
  CmpInitSIDToHiveMapping();
  CmpAdminSystemFileSecurityDescriptor = CmpAdminSystemSecurityDescriptor();
  CmpInitializeTrustedInstallerSid();
  CmpInitializeDelayedCloseTable();
  CmpInitCallbacks();
  CmpInitializeMachineHiveLoadedCallbacks();
  CmpInitializeFreezeThaw();
  HvInitializeHashLibrary();
  CmpValidateGlobalFlushControlFlags();
  CmpInitializeGlobalKeyLockTracker();
  CmpInitializeTransactions();
  CmpVolumeManagerInitialize();
  for ( j = 0LL; j != 8; ++j )
  {
    v4 = 3 * j;
    RtlInitUnicodeString(&DestinationString, (&CmpBootLoadControl)[3 * j]);
    dword_140E09EBC[2 * v4] = CmpHashUnicodeComponent(&DestinationString.Length);
  }
  ObjectTypes = CmpCreateObjectTypes();
  if ( ObjectTypes < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 1uLL, ObjectTypes, 0LL);
  }
  v6 = CmpInitializeLightWeightTransactionType();
  if ( v6 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x18uLL, v6, 0LL);
  }
  v7 = CmpInitializeRegistryProcess();
  if ( v7 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x19uLL, v7, 0LL);
  }
  CmpAttachToRegistryProcess((PRKAPC_STATE)&BugCheckParameter4.StaticBitmap[2]);
  CmpLockRegistryExclusive();
  CmpInitializePreloadedHives(BugCheckParameter3, 0);
  Hive = CmpCreateHive(
           &CmpMasterHive,
           0LL,
           1LL,
           0,
           0LL,
           0LL,
           0LL,
           0x20000,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&BugCheckParameter4.StaticBitmap[9]);
  if ( Hive < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 2uLL, Hive, (ULONG_PTR)&BugCheckParameter4.StaticBitmap[9]);
  }
  v9 = CmpInitializeKcbCache(CmpMasterHive, 0x80u);
  if ( v9 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 3uLL, v9, 0LL);
  }
  if ( (int)CmpCreateRegistryRoot(v11, v10) < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 4uLL, 0LL, 0LL);
  }
  inited = CmpInitSiloSupport(0LL, v12, v13, v14);
  if ( inited < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1AuLL, inited, 0LL);
  }
  v16 = CmpHiveRootSecurityDescriptor();
  ObjectAttributes.ObjectName = &CmRegistryMachineName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v17 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v18 = v17;
  if ( v17 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 5uLL, v18, 0LL);
  }
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryUserName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v19 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v20 = v19;
  if ( v19 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 6uLL, v20, 0LL);
  }
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryAppName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v48[0] = 65;
  v21 = ObOpenObjectByName(&ObjectAttributes, (__int64)CmKeyObjectType, 0, 0LL, 131103, (__int64)v48, &KeyHandle);
  v22 = v21;
  if ( v21 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    CmpCleanupParseContext((__int64)v48, 0);
    KeBugCheckEx(0x67u, 1uLL, 7uLL, v22, 0LL);
  }
  CmpCleanupParseContext((__int64)v48, 0);
  ZwClose(KeyHandle);
  ObjectAttributes.ObjectName = &CmRegistryContainersName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = v16;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v23 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, (PUNICODE_STRING)&nullclass, 0, 0LL);
  v24 = v23;
  if ( v23 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 8uLL, v24, 0LL);
  }
  ZwClose(KeyHandle);
  CmpNoMasterCreates = 1;
  CmpInitializeLoadOptions(BugCheckParameter3);
  v25 = CmpInitializePreloadedHives(BugCheckParameter3, 1);
  if ( v25 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x14uLL, v25, 0LL);
  }
  ControlSet = CmpCreateControlSet((__int64)L"SYSTEM", 0);
  if ( ControlSet < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0xDuLL, ControlSet, 0LL);
  }
  if ( CmpLKGEnabled )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 752) |= 0x10u;
  }
  if ( CmStateSeparationEnabled )
  {
    if ( CmStateSeparationAllHivesVolatile )
    {
      for ( k = 0LL; k != 7; ++k )
      {
        v28 = 46 * k;
        dword_140E09910[v28] |= 0x8000u;
      }
    }
    else
    {
      byte_140E099E4 = 0;
      if ( !CmStateSeparationDevMode )
      {
        dword_140E09A80 |= 0x8000u;
        dword_140E09B38 |= 0x8000u;
      }
      byte_140E09CC4 = 0;
      byte_140E09D7B = 1;
    }
  }
  memset_0(&BugCheckParameter4.StaticBitmap[9], 0, 0x1B0uLL);
  v29 = CmpCreateHive(
          (ULONG_PTR *)v45,
          0LL,
          1LL,
          0,
          0LL,
          0LL,
          0LL,
          0x20000,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)&BugCheckParameter4.StaticBitmap[9]);
  v30 = v29;
  if ( v29 < 0 )
  {
    ExFreePoolWithTag(v16, 0);
    KeBugCheckEx(0x67u, 1uLL, 0x10uLL, v30, (ULONG_PTR)&BugCheckParameter4.StaticBitmap[9]);
  }
  v31 = CmpLinkHiveToMaster(
          &CmRegistryMachineHardwareName.Length,
          0LL,
          *(__int64 *)v45,
          1,
          dword_140E09918,
          0,
          0LL,
          (__int64)v16,
          0LL,
          0LL,
          1,
          &BugCheckParameter4.StaticBitmap[9]);
  if ( v31 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x11uLL, v31, 0LL);
  }
  CmpAddToHiveFileList(*(__int64 *)v45);
  ExFreePoolWithTag(v16, 0);
  qword_140E09908 = *(_QWORD *)v45;
  v32 = CmpInitializeHardwareConfiguration(BugCheckParameter3);
  if ( v32 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x12uLL, v32, 0LL);
  }
  v33 = CmpInitializeDriverStores(BugCheckParameter3);
  if ( v33 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x13uLL, v33, 0LL);
  }
  ExtendedControlSets = CmpCreateExtendedControlSets(BugCheckParameter3);
  if ( ExtendedControlSets < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1BuLL, ExtendedControlSets, 0LL);
  }
  CmpCreateHardwareProfiles(BugCheckParameter3);
  CmSetInitMachineConfig(BugCheckParameter3);
  CmpUnlockRegistry();
  CmpMarkCurrentProfileDirty(v35);
  v36 = CmpInitializeMachineDependentConfiguration(BugCheckParameter3);
  if ( v36 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x15uLL, v36, 0LL);
  }
  v37 = CmpSetSystemValues(BugCheckParameter3);
  if ( v37 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x16uLL, v37, 0LL);
  }
  CmpMigrateOOBELanguageToInstallationLanguage();
  ExFreePoolWithTag(CmpLoadOptions.Buffer, 0);
  v38 = *(_QWORD *)(BugCheckParameter3 + 240);
  if ( *(_DWORD *)v38 >= 0x68u )
  {
    v39 = *(_QWORD *)(v38 + 96);
    if ( v39 )
    {
      v40 = CmpSetNetworkValue(v39);
      if ( v40 < 0 )
      {
        KeBugCheckEx(0x67u, 1uLL, 0x17uLL, v40, 0LL);
      }
    }
  }
  v41 = CmFcInitSystem2();
  if ( v41 < 0 )
  {
    KeBugCheckEx(0x67u, 1uLL, 0x1AuLL, v41, 0LL);
  }
  CmpDetachFromRegistryProcess((__int64)&BugCheckParameter4.StaticBitmap[2]);
  KeGetCurrentThread()[1].UserAffinity = *(_KAFFINITY_EX **)&BugCheckParameter4.Count;
  return 1;
}
