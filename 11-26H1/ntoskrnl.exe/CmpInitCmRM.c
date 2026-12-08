/*
 * XREFs of CmpInitCmRM
 * Callers:
 *     CmpFinishSystemHivesLoad
 *     CmpLoadKeyCommon
 *     CmpMountPreloadedHives
 * Callees:
 *     __security_check_cookie
 *     CmpDeleteCorruptedLogfile
 *     CmpIsFileInSystemConfig
 *     CmpLockRegistry
 *     CmpLogTxrInitEvent
 *     CmpQueryFileSecurityDescriptor
 *     CmpQueryNameString
 *     CmpStartRMLog
 *     CmpUnlockRegistry
 *     ExAllocatePool2
 *     ExDeleteResourceLite
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseFastMutexUnsafe
 *     ExUuidCreate
 *     Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     LOCK_CM_RM_LIST
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 *     ZwClose
 *     ZwCreateResourceManager
 *     ZwCreateTransactionManager
 *     ZwOpenResourceManager
 *     ZwRecoverResourceManager
 *     ZwRecoverTransactionManager
 */

__int64 __fastcall CmpInitCmRM(__int64 a1, int a2)
{
  __int64 v2; // r15
  ULONG_PTR v3; // rbx
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  int IsFileInSystemConfig; // edi
  NTSTATUS v7; // eax
  _QWORD *Pool2; // rsi
  _ERESOURCE *v9; // r12
  int v10; // edi
  __int64 v11; // r8
  UUID v12; // xmm6
  UUID v13; // xmm7
  ULONG fLogOptionFlag; // r13d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  GUID *v19; // rcx
  wchar_t *v20; // rcx
  UNICODE_STRING *p_Source; // r12
  unsigned __int16 Length; // ax
  PSECURITY_DESCRIPTOR v23; // r15
  _CLFS_MGMT_POLICY *v24; // rax
  _CLFS_MGMT_POLICY *v25; // r15
  int v26; // ecx
  HANDLE *v27; // r12
  NTSTATUS v28; // eax
  HANDLE v29; // rcx
  GUID v30; // xmm0
  HANDLE *v31; // r15
  HANDLE v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rax
  wchar_t *Buffer; // rcx
  __int128 v37; // kr00_16
  __int64 v38; // rcx
  __int64 v39; // rcx
  PERESOURCE v40; // rsi
  char v41; // r9
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  wchar_t *v47; // rax
  wchar_t *v48; // rax
  wchar_t *v49; // rax
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  BOOLEAN Destination; // [rsp+68h] [rbp-A0h] BYREF
  int Destination_4; // [rsp+6Ch] [rbp-9Ch]
  UNICODE_STRING Destination_8; // [rsp+70h] [rbp-98h] BYREF
  int v56; // [rsp+80h] [rbp-88h]
  FILE_OBJECT *pplfoLog; // [rsp+88h] [rbp-80h] BYREF
  PSECURITY_DESCRIPTOR P; // [rsp+90h] [rbp-78h] BYREF
  ULONG CreateOptions[2]; // [rsp+98h] [rbp-70h] BYREF
  PVOID ClientCookie; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING GuidString; // [rsp+A8h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-40h]
  UNICODE_STRING LogFileName; // [rsp+D0h] [rbp-38h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-28h] BYREF
  PERESOURCE Resource; // [rsp+110h] [rbp+8h]
  _CLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+118h] [rbp+10h] BYREF
  __int128 v68; // [rsp+150h] [rbp+48h]
  UUID Uuid; // [rsp+160h] [rbp+58h] BYREF
  GUID ResourceManagerGuid; // [rsp+170h] [rbp+68h] BYREF
  UUID v71; // [rsp+180h] [rbp+78h] BYREF

  Destination_4 = a2;
  v63 = a1;
  *(_QWORD *)&GuidString.Length = 0LL;
  v2 = a1;
  GuidString.Buffer = 0LL;
  *(_QWORD *)&Source.Length = 0LL;
  v68 = 0LL;
  Source.Buffer = 0LL;
  ResourceManagerGuid = 0LL;
  *(_QWORD *)&Destination_8.Length = 0LL;
  Uuid = 0LL;
  Destination_8.Buffer = 0LL;
  v71 = 0LL;
  pplfoLog = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_QWORD *)&LogFileName.Length = 0LL;
  LogFileName.Buffer = 0LL;
  P = 0LL;
  ClientCookie = 0LL;
  memset(&RegistrationData, 0, 52);
  Destination = 0;
  if ( BYTE6(NlsMbOemCodePageTag) )
  {
    return 0LL;
  }
  v3 = qword_140E09B30;
  if ( a1 )
  {
    v3 = a1;
  }
  if ( (*(_DWORD *)(v3 + 160) & 0x8001) != 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v4 = ExUuidCreate(&Uuid);
    IsFileInSystemConfig = v4;
    if ( v4 != STATUS_RETRY )
    {
      break;
    }
    *(_QWORD *)CreateOptions = -10000000LL;
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)CreateOptions);
  }
  if ( v4 < 0 )
  {
    goto LABEL_78;
  }
  while ( 1 )
  {
    v7 = ExUuidCreate(&v71);
    IsFileInSystemConfig = v7;
    if ( v7 != STATUS_RETRY )
    {
      break;
    }
    *(_QWORD *)CreateOptions = -10000000LL;
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)CreateOptions);
  }
  if ( v7 < 0 )
  {
LABEL_78:
    *(_DWORD *)(v3 + 4168) = 1;
LABEL_81:
    *(_DWORD *)(v3 + 4172) = IsFileInSystemConfig;
    CmpLogTxrInitEvent(v5, v3, IsFileInSystemConfig);
    return (unsigned int)IsFileInSystemConfig;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'mRMC');
  if ( !Pool2 )
  {
    *(_DWORD *)(v3 + 4168) = 1;
LABEL_80:
    IsFileInSystemConfig = -1073741670;
    goto LABEL_81;
  }
  Resource = (PERESOURCE)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lrMC');
  v9 = Resource;
  if ( !Resource )
  {
    ExFreePoolWithTag(Pool2, 'mRMC');
    *(_DWORD *)(v3 + 4168) = 2;
    goto LABEL_80;
  }
  v10 = Destination_4;
  Pool2[3] = Pool2 + 2;
  Pool2[2] = Pool2 + 2;
  Pool2[11] = 0LL;
  Pool2[12] = 0LL;
  *((_DWORD *)Pool2 + 26) = (_BYTE)v10 != 0 ? 4 : 0;
  *(_QWORD *)((char *)Pool2 + 108) = 0LL;
  *((_DWORD *)Pool2 + 17) = 0;
  Pool2[9] = 0LL;
  Pool2[16] = v9;
  ExInitializeResourceLite(v9);
  v11 = *(_QWORD *)(v3 + 64);
  v12 = Uuid;
  v13 = v71;
  if ( *(_DWORD *)(v11 + 164) == 1836346738 )
  {
    v37 = v68;
    Destination_4 = v10;
    v38 = v68 - *(_QWORD *)(v11 + 148);
    if ( (_QWORD)v68 == *(_QWORD *)(v11 + 148) )
    {
      v38 = *((_QWORD *)&v68 + 1) - *(_QWORD *)(v11 + 156);
    }
    if ( v38 )
    {
      v56 = 0;
      v41 = 0;
    }
    else
    {
      v56 = 1;
      v41 = 1;
      *(UUID *)(v11 + 148) = v71;
    }
    v42 = *(_QWORD *)(v3 + 64);
    v43 = v37 - *(_QWORD *)(v42 + 112);
    if ( (_QWORD)v37 == *(_QWORD *)(v42 + 112) )
    {
      v43 = *((_QWORD *)&v37 + 1) - *(_QWORD *)(v42 + 120);
    }
    if ( !v43 )
    {
      v41 = 1;
      *(UUID *)(v42 + 112) = v12;
    }
    v44 = *(_QWORD *)(v3 + 64);
    v45 = v37 - *(_QWORD *)(v44 + 128);
    if ( !v45 )
    {
      v45 = *((_QWORD *)&v37 + 1) - *(_QWORD *)(v44 + 136);
    }
    if ( !v45 )
    {
      v41 = 1;
      *(_OWORD *)(v44 + 128) = *(_OWORD *)(v44 + 112);
    }
    CreateOptions[0] = 0;
    fLogOptionFlag = 512;
    if ( !v41 )
    {
      goto LABEL_18;
    }
    goto LABEL_16;
  }
  CreateOptions[0] = 0;
  fLogOptionFlag = 512;
  *(_DWORD *)(v11 + 164) = 1836346738;
  while ( 1 )
  {
    v15 = *(_QWORD *)(v3 + 64);
    v10 = (unsigned __int8)v10;
    if ( !v2 )
    {
      v10 = 1;
    }
    v56 = 1;
    Destination_4 = v10;
    *(UUID *)(v15 + 148) = v13;
    *(UUID *)(*(_QWORD *)(v3 + 64) + 112LL) = v12;
    *(UUID *)(*(_QWORD *)(v3 + 64) + 128LL) = v12;
LABEL_16:
    CmpLockRegistry();
    HvLockHiveFlusherShared(v3, v16, v17, v18);
    HvLockHiveWriter(v3);
    HvMarkBaseBlockDirty(v3);
    HvUnlockHiveWriter(v3);
    HvUnlockHiveFlusherShared(v3);
    CmpUnlockRegistry();
LABEL_18:
    v19 = (GUID *)(*(_QWORD *)(v3 + 64) + 148LL);
    *(_QWORD *)&Uuid.Data1 = *(_QWORD *)(v3 + 1544);
    IsFileInSystemConfig = RtlStringFromGUIDEx(v19, &GuidString, 1u);
    if ( IsFileInSystemConfig < 0 )
    {
      *(_DWORD *)(v3 + 4168) = 3;
      goto LABEL_126;
    }
    if ( v2 )
    {
      IsFileInSystemConfig = CmpQueryNameString(*(void **)(v2 + 1544), &Source);
      if ( IsFileInSystemConfig < 0 )
      {
        *(_DWORD *)(v3 + 4168) = 4;
        goto LABEL_126;
      }
      p_Source = &Source;
      if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
      {
        IsFileInSystemConfig = CmpIsFileInSystemConfig(&Source, &Destination);
        if ( IsFileInSystemConfig < 0 )
        {
          *(_DWORD *)(v3 + 4168) = 16;
          goto LABEL_126;
        }
        if ( Destination )
        {
          fLogOptionFlag |= 0x1000000u;
        }
        else
        {
          fLogOptionFlag &= ~0x1000000u;
        }
      }
      Length = Source.Length;
    }
    else
    {
      p_Source = (UNICODE_STRING *)&CmpLogPath;
      CreateOptions[0] = 52;
      if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline() )
      {
        fLogOptionFlag |= 0x1000000u;
      }
      Length = 64;
    }
    Destination_8.MaximumLength = GuidString.Length + CmpClfsLogPrefix.Length + TmLogExt.Length + Length;
    Destination_8.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, Destination_8.MaximumLength, 'grtS');
    if ( !Destination_8.Buffer )
    {
      IsFileInSystemConfig = -1073741670;
      *(_DWORD *)(v3 + 4168) = 5;
      goto LABEL_126;
    }
    RtlAppendUnicodeStringToString(&Destination_8, &CmpClfsLogPrefix);
    RtlAppendUnicodeStringToString(&Destination_8, p_Source);
    RtlAppendUnicodeStringToString(&Destination_8, &GuidString);
    RtlAppendUnicodeStringToString(&Destination_8, &TmLogExt);
    IsFileInSystemConfig = CmpQueryFileSecurityDescriptor(*(HANDLE *)&Uuid.Data1, (struct _PRIVILEGE_SET **)&P);
    if ( IsFileInSystemConfig < 0 )
    {
      *(_DWORD *)(v3 + 4168) = 6;
      goto LABEL_126;
    }
    v23 = P;
    IsFileInSystemConfig = ClfsCreateLogFile(
                             &pplfoLog,
                             &Destination_8,
                             0xC0000000,
                             7u,
                             P,
                             3u,
                             8u,
                             0,
                             fLogOptionFlag,
                             0LL,
                             0);
    if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
      && (unsigned int)Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline()
      && IsFileInSystemConfig == -1072037875 )
    {
      CmpDeleteCorruptedLogfile(
        p_Source,
        &GuidString,
        &TmLogExt,
        (const UNICODE_STRING *)&TmContainerExt,
        1u,
        L"Container%020d",
        0x46u);
    }
    if ( GuidString.Buffer )
    {
      ExFreePool(GuidString.Buffer);
      *(_QWORD *)&GuidString.Length = 0LL;
      GuidString.Buffer = (wchar_t *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    }
    if ( v63 )
    {
      RtlFreeAnsiString(&Source);
    }
    ExFreePoolWithTag(v23, 0);
    if ( IsFileInSystemConfig >= 0 )
    {
      break;
    }
    if ( v56 )
    {
      *(_DWORD *)(v3 + 4168) = 7;
      goto LABEL_126;
    }
    Buffer = Destination_8.Buffer;
    if ( Destination_8.Buffer )
    {
      ExFreePool(Destination_8.Buffer);
      Destination_8 = 0LL;
    }
    CmpLogTxrInitEvent((__int64)Buffer, v3, IsFileInSystemConfig);
LABEL_64:
    LOBYTE(v10) = Destination_4;
    v2 = v63;
  }
  memset(&RegistrationData, 0, sizeof(RegistrationData));
  RegistrationData.Version = 1;
  IsFileInSystemConfig = ClfsMgmtRegisterManagedClient(pplfoLog, &RegistrationData, &ClientCookie);
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 8;
    goto LABEL_126;
  }
  v24 = (_CLFS_MGMT_POLICY *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)TmContainerExt + 24LL, 'mRMC');
  v25 = v24;
  if ( !v24 )
  {
    *(_DWORD *)(v3 + 4168) = 9;
    goto LABEL_126;
  }
  v24->Version = 1;
  v26 = (unsigned __int16)TmContainerExt + 24;
  v24->PolicyType = ClfsMgmtPolicyNewContainerExtension;
  v24->LengthInBytes = v26;
  v24->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = TmContainerExt;
  memmove((char *)&v24->PolicyParameters + 2, off_140E0A078, (unsigned __int16)TmContainerExt);
  IsFileInSystemConfig = ClfsMgmtInstallPolicy(pplfoLog, v25, (unsigned __int16)TmContainerExt + 24);
  ExFreePoolWithTag(v25, 0);
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 10;
    goto LABEL_126;
  }
  v27 = (HANDLE *)(Pool2 + 4);
  LogFileName.Length = Destination_8.Length - CmpClfsLogPrefix.Length;
  ObjectAttributes.Length = 48;
  LogFileName.MaximumLength = Destination_8.MaximumLength - CmpClfsLogPrefix.Length;
  ObjectAttributes.RootDirectory = 0LL;
  LogFileName.Buffer = (wchar_t *)((char *)Destination_8.Buffer + CmpClfsLogPrefix.Length);
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v28 = ZwCreateTransactionManager((PHANDLE)Pool2 + 4, 0xF003Fu, &ObjectAttributes, &LogFileName, CreateOptions[0], 0);
  IsFileInSystemConfig = v28;
  if ( v28 == STATUS_OBJECT_NAME_COLLISION )
  {
    if ( Destination_8.Buffer )
    {
      RtlFreeAnsiString(&Destination_8);
    }
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
      pplfoLog = 0LL;
    }
    if ( ClientCookie )
    {
      ClfsMgmtDeregisterManagedClient(ClientCookie);
      ClientCookie = 0LL;
    }
    if ( v56 )
    {
      goto LABEL_40;
    }
    goto LABEL_64;
  }
  if ( v28 >= 0 )
  {
    IsFileInSystemConfig = ZwRecoverTransactionManager(*v27);
  }
LABEL_40:
  v20 = Destination_8.Buffer;
  if ( Destination_8.Buffer )
  {
    ExFreePool(Destination_8.Buffer);
    Destination_8 = 0LL;
  }
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 11;
LABEL_126:
    CmpLogTxrInitEvent((__int64)v20, v3, IsFileInSystemConfig);
    if ( ClientCookie )
    {
      ClfsMgmtDeregisterManagedClient(ClientCookie);
      ClientCookie = 0LL;
    }
    if ( pplfoLog )
    {
      ClfsCloseLogFileObject(pplfoLog);
    }
    if ( GuidString.Buffer )
    {
      RtlFreeAnsiString(&GuidString);
    }
    if ( Source.Buffer )
    {
      RtlFreeAnsiString(&Source);
    }
    if ( Destination_8.Buffer )
    {
      RtlFreeAnsiString(&Destination_8);
    }
    v50 = (void *)Pool2[6];
    if ( v50 )
    {
      ZwClose(v50);
    }
    v51 = (void *)Pool2[5];
    if ( v51 )
    {
      ObfDereferenceObject(v51);
    }
    v52 = (void *)Pool2[4];
    if ( v52 )
    {
      ZwClose(v52);
    }
    ExFreePoolWithTag(Pool2, 'mRMC');
    v40 = Resource;
    ExDeleteResourceLite(Resource);
    ExFreePoolWithTag(v40, 0);
    *(_DWORD *)(v3 + 4172) = IsFileInSystemConfig;
    return (unsigned int)IsFileInSystemConfig;
  }
  if ( pplfoLog )
  {
    ClfsCloseLogFileObject(pplfoLog);
    pplfoLog = 0LL;
  }
  if ( ClientCookie )
  {
    ClfsMgmtDeregisterManagedClient(ClientCookie);
    ClientCookie = 0LL;
  }
  v29 = *v27;
  P = 0LL;
  IsFileInSystemConfig = ObReferenceObjectByHandle(
                           v29,
                           0xF003Fu,
                           (POBJECT_TYPE)TmTransactionManagerObjectType,
                           0,
                           &P,
                           0LL);
  Pool2[5] = P;
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 12;
    goto LABEL_126;
  }
  v30 = *(GUID *)(*(_QWORD *)(v3 + 64) + 112LL);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  v31 = (HANDLE *)(Pool2 + 6);
  ResourceManagerGuid = v30;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  IsFileInSystemConfig = ZwCreateResourceManager(
                           (PHANDLE)Pool2 + 6,
                           0x1F007Fu,
                           *v27,
                           &ResourceManagerGuid,
                           &ObjectAttributes,
                           0,
                           0LL);
  if ( IsFileInSystemConfig == -1073741771 )
  {
    IsFileInSystemConfig = ZwOpenResourceManager(
                             (PHANDLE)Pool2 + 6,
                             0x1F007Fu,
                             *v27,
                             &ResourceManagerGuid,
                             &ObjectAttributes);
  }
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 13;
    goto LABEL_126;
  }
  IsFileInSystemConfig = ZwRecoverResourceManager(*v31);
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 14;
    goto LABEL_126;
  }
  v32 = *v31;
  P = 0LL;
  IsFileInSystemConfig = ObReferenceObjectByHandle(
                           v32,
                           0x1F007Fu,
                           (POBJECT_TYPE)TmResourceManagerObjectType,
                           0,
                           &P,
                           0LL);
  Pool2[7] = P;
  if ( IsFileInSystemConfig < 0 )
  {
    *(_DWORD *)(v3 + 4168) = 15;
    goto LABEL_126;
  }
  v33 = v63;
  if ( v63 )
  {
    *(_QWORD *)(v63 + 4160) = Pool2;
    *((_DWORD *)Pool2 + 16) = 1;
    goto LABEL_55;
  }
  CmRmSystem = Pool2;
  v39 = 0LL;
  while ( 2 )
  {
    v46 = 23 * v39;
    v47 = CmpMachineHiveList[23 * v39 + 6];
    if ( v47 && (*((_DWORD *)v47 + 40) & 2) == 0 )
    {
      ++*((_DWORD *)Pool2 + 16);
      v48 = CmpMachineHiveList[v46 + 6];
      goto LABEL_123;
    }
    v49 = CmpMachineHiveList[v46 + 3];
    if ( v49 && (*((_DWORD *)v49 + 40) & 2) == 0 )
    {
      ++*((_DWORD *)Pool2 + 16);
      v48 = CmpMachineHiveList[v46 + 3];
LABEL_123:
      *((_QWORD *)v48 + 520) = Pool2;
    }
    if ( ++v39 != 7 )
    {
      continue;
    }
    break;
  }
  *(_QWORD *)(CmpMasterHive + 4160) = Pool2;
  ++*((_DWORD *)Pool2 + 16);
LABEL_55:
  Pool2[10] = v33;
  LOCK_CM_RM_LIST();
  v34 = (_QWORD *)qword_140EFA2C8;
  if ( *(__int64 **)qword_140EFA2C8 != &CmpRmListHead )
  {
    __fastfail(3u);
  }
  *Pool2 = &CmpRmListHead;
  Pool2[1] = v34;
  *v34 = Pool2;
  qword_140EFA2C8 = (__int64)Pool2;
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegion();
  if ( (_BYTE)Destination_4 )
  {
    CmpStartRMLog((char *)Pool2, 0LL);
  }
  return 0LL;
}
