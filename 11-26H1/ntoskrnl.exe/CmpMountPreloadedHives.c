/*
 * XREFs of CmpMountPreloadedHives
 * Callers:
 *     CmpFinishSystemHivesLoad
 * Callees:
 *     __security_check_cookie
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetFileSize
 *     CmpInitCmRM
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogFailureToGetFileSize
 *     CmpOpenHiveFile
 *     CmpQueryHiveRedirectionFileList
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpUnlockRegistry
 *     CmRmFinalizeRecovery
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     ExRaiseHardError
 *     HalSystemVectorDispatchEntry
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvpDropPagedBins
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     PsGetServerSiloGlobals
 *     RtlAppendUnicodeToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 *     SyspartGetSystemPartition
 *     TmEnableCallbacks
 */

void CmpMountPreloadedHives()
{
  wchar_t *v0; // r12
  __int64 i; // rax
  __int64 v2; // rdi
  int v3; // r14d
  int v4; // r13d
  int v5; // r13d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rax
  const WCHAR *v11; // rdx
  int SystemPartition; // ebx
  int v13; // eax
  __int16 v14; // r12
  NTSTATUS FileSize; // eax
  __int64 v16; // rcx
  int v17; // ebx
  void *v18; // r12
  NTSTATUS v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  __int128 v22; // xmm0
  ULONG v23; // eax
  unsigned int v24; // ebx
  int v25; // ebx
  ULONG v26; // ebx
  ULONG j; // r12d
  ULONG v28; // eax
  int v29; // ebx
  int v30; // edx
  PKRESOURCEMANAGER *v31; // rcx
  __int64 *v32; // rcx
  UNICODE_STRING Destination; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Source[2]; // [rsp+64h] [rbp-9Ch] BYREF
  wchar_t *Pool2; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+74h] [rbp-8Ch] BYREF
  int v39; // [rsp+78h] [rbp-88h] BYREF
  int v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+80h] [rbp-80h] BYREF
  void *v42; // [rsp+88h] [rbp-78h] BYREF
  void *v43; // [rsp+90h] [rbp-70h] BYREF
  ULONG Length[2]; // [rsp+98h] [rbp-68h] BYREF
  void *v45; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48[54]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v49[3]; // [rsp+270h] [rbp+170h] BYREF

  v37 = 0;
  v41 = 0;
  v46 = 0LL;
  Destination = 0LL;
  memset_0(v48, 0, sizeof(v48));
  v38 = 0;
  v43 = 0LL;
  v39 = 0;
  v45 = 0LL;
  memset(v49, 0, sizeof(v49));
  v34 = 0;
  v42 = 0LL;
  *(_DWORD *)Source = 0;
  *(_QWORD *)Length = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'bSMC');
  v0 = Pool2;
  if ( !Pool2 )
  {
    KeBugCheckEx(0x74u, 2uLL, 1uLL, 0LL, 0xFFFFFFFFC000009AuLL);
  }
  CmpLockRegistryExclusive();
  for ( i = CmpPreloadedHivesList; (__int64 *)i != &CmpPreloadedHivesList; i = *(_QWORD *)i )
  {
    *(_DWORD *)(i + 2496) |= 4u;
  }
  CmpUnlockRegistry();
  v2 = CmpPreloadedHivesList;
  v3 = 22;
  while ( (__int64 *)v2 != &CmpPreloadedHivesList )
  {
    v4 = *(_DWORD *)(v2 - 1464);
    if ( (v4 & 1) != 0 )
    {
      goto LABEL_58;
    }
    *(_QWORD *)&Destination.Length = 0x10000000LL;
    Destination.Buffer = v0;
    v5 = v4 & 0x1000000;
    v40 = v5;
    if ( !CmpQueryHiveRedirectionFileList((PUNICODE_STRING)(v2 + 240), &Destination) || Destination.Length == 2 )
    {
      *(_QWORD *)&Destination.Length = 0x10000000LL;
      Destination.Buffer = v0;
      v9 = *(_DWORD *)(v2 - 1464);
      if ( (v9 & 0x1000) != 0 )
      {
        v10 = HalSystemVectorDispatchEntry(4096LL, v6, v7, v8);
        Source[0] = **((_WORD **)PsGetServerSiloGlobals(v10) + 155);
        RtlAppendUnicodeToString(&Destination, L"\\??\\");
        RtlAppendUnicodeToString(&Destination, Source);
        v11 = L":";
        goto LABEL_18;
      }
      if ( (v9 & 0x2000) != 0 )
      {
        SystemPartition = SyspartGetSystemPartition(v0, v6, &v37);
        if ( SystemPartition < 0 )
        {
          *(_QWORD *)(v2 - 1568) = v48;
          v13 = 0;
          goto LABEL_65;
        }
      }
      else if ( (v9 & 0x200000) != 0 )
      {
        v11 = L"\\OSDataRoot";
LABEL_18:
        RtlAppendUnicodeToString(&Destination, v11);
      }
      RtlAppendUnicodeToString(&Destination, *(PCWSTR *)(v2 + 216));
    }
    ExFreePoolWithTag(*(PVOID *)(v2 + 216), 0);
    *(_OWORD *)(v2 + 208) = 0LL;
    SystemPartition = CmpOpenHiveFile(&Destination, 0, &v42, &v34, 7, 0LL, (int *)Length, 0LL, 0LL, (__int64)v48);
    if ( SystemPartition < 0 )
    {
      *(_QWORD *)(v2 - 1568) = v48;
      v13 = 16;
      goto LABEL_65;
    }
    v14 = 2;
    if ( v34 == 2 )
    {
      v14 = 18;
    }
    SystemPartition = CmpOpenHiveFile(&Destination, 4, &v43, &v38, v14, 0LL, 0LL, 0LL, 0LL, (__int64)v48);
    if ( SystemPartition < 0 )
    {
      *(_QWORD *)(v2 - 1568) = v48;
      v13 = 32;
LABEL_65:
      v48[0] = v2 - 1624;
      v3 = 21;
      v32 = *(__int64 **)(v2 - 1568);
LABEL_66:
      SetFailureLocation((__int64)v32, 0, v3, SystemPartition, v13);
      BYTE5(NlsMbOemCodePageTag) = 1;
      Pool2 = (wchar_t *)&Destination;
      ExRaiseHardError(0xC0000218, 1u, 1, &Pool2, 1, &v41);
      KeBugCheckEx(0x74u, 2uLL, 1uLL, v2 - 1624, SystemPartition);
    }
    SystemPartition = CmpOpenHiveFile(&Destination, 5, &v45, &v39, v14, 0LL, 0LL, 0LL, 0LL, (__int64)v48);
    if ( SystemPartition < 0 )
    {
      *(_QWORD *)(v2 - 1568) = v48;
      v13 = 48;
      goto LABEL_65;
    }
    SystemPartition = CmpGetFileSize(v42, &v46);
    if ( SystemPartition < 0 )
    {
      *(_QWORD *)(v2 - 1568) = v48;
      v32 = v48;
      v48[0] = v2 - 1624;
      v13 = 40;
      goto LABEL_66;
    }
    FileSize = CmpGetFileSize(v43, &v47);
    v17 = FileSize;
    if ( FileSize < 0 )
    {
      CmpLogFailureToGetFileSize(v16, 4LL, (unsigned int)FileSize);
      *(_QWORD *)(v2 - 1568) = v48;
      v48[0] = v2 - 1624;
      SetFailureLocation((__int64)v48, 1, 22, v17, 43);
      *(_QWORD *)&v47 = 0LL;
    }
    v18 = v45;
    v19 = CmpGetFileSize(v45, (_QWORD *)&v47 + 1);
    v21 = v19;
    if ( v19 < 0 )
    {
      CmpLogFailureToGetFileSize(v20, 5LL, (unsigned int)v19);
      *(_QWORD *)(v2 - 1568) = v48;
      v48[0] = v2 - 1624;
      SetFailureLocation((__int64)v48, 1, 22, v21, 45);
      *((_QWORD *)&v47 + 1) = 0LL;
    }
    CmpBecomeActiveFlusherAndReconciler(v2 - 1624);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v2 - 1624);
    v22 = v47;
    *(_QWORD *)(v2 - 80) = v42;
    *(_QWORD *)(v2 - 48) = v43;
    *(_QWORD *)(v2 + 184) = v46;
    v23 = Length[1];
    *(_QWORD *)(v2 - 40) = v18;
    *(_OWORD *)(v2 + 192) = v22;
    *(_DWORD *)(v2 - 1464) &= ~2u;
    v24 = *(_DWORD *)(v2 - 1344) + 4096;
    *(_DWORD *)(v2 - 1436) = v23;
    HvLockHiveWriter(v2 - 1624);
    v25 = CmpDoFileSetSizeEx(v2 - 1624, 0, v24, 1);
    HvUnlockHiveWriter(v2 - 1624);
    if ( v25 < 0 )
    {
      CmpCannotWriteConfiguration = 1;
    }
    if ( (*(_DWORD *)(v2 + 2496) & 0x8000) != 0 )
    {
LABEL_36:
      HvUnlockHiveFlusherExclusive(v2 - 1624);
      CmpUnlockRegistry();
      SystemPartition = CmpRecoverFlushProtocolStateFromFiles(v2 - 1624, (__int64)v48);
      if ( SystemPartition < 0 )
      {
        *(_QWORD *)(v2 - 1568) = v48;
        v32 = v48;
        v48[0] = v2 - 1624;
        v13 = 72;
        goto LABEL_66;
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(v2 - 1624);
      goto LABEL_38;
    }
    if ( v5 )
    {
      if ( v34 != 2 )
      {
        goto LABEL_36;
      }
      *(_QWORD *)(*(_QWORD *)(v2 - 1560) + 12LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      HvLockHiveWriter(v2 - 1624);
      HvCheckAndUpdateHiveBackupTimeStamp(v2 - 1624);
      HvUnlockHiveWriter(v2 - 1624);
    }
LABEL_38:
    v26 = Length[0];
    if ( *(_DWORD *)(v2 - 1488) != Length[0] )
    {
      for ( j = 0; j < *(_DWORD *)(v2 - 1536); j += v26 )
      {
        if ( !RtlAreBitsClear((PRTL_BITMAP)(v2 - 1536), j, v26) )
        {
          RtlSetBits((PRTL_BITMAP)(v2 - 1536), j, v26);
        }
      }
      v28 = RtlNumberOfSetBits((PRTL_BITMAP)(v2 - 1536));
      v5 = v40;
      *(_DWORD *)(v2 - 1520) = v28;
      *(_DWORD *)(v2 - 1488) = v26;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) || v5 )
    {
      RtlSetAllBits((PRTL_BITMAP)(v2 - 1536));
      *(_DWORD *)(v2 - 1520) = *(_DWORD *)(v2 - 1536);
    }
    HvUnlockHiveFlusherExclusive(v2 - 1624);
    CmpUnlockRegistry();
    CmpLockRegistryExclusive();
    SystemPartition = HvpDropPagedBins(v2 - 1624);
    CmpUnlockRegistry();
    if ( SystemPartition < 0 )
    {
      *(_QWORD *)(v2 - 1568) = v48;
      v13 = 96;
      goto LABEL_65;
    }
    CmpFinishBeingActiveFlusherAndReconciler(v2 - 1624);
    if ( *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) || v5 )
    {
      if ( !ExIsSoftBoot() )
      {
        CmpFlushHive(v2 - 1624, 12);
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(v2 - 1624);
      *(_DWORD *)(*(_QWORD *)(v2 - 1560) + 4092LL) = 0;
      HvUnlockHiveFlusherExclusive(v2 - 1624);
      CmpUnlockRegistry();
    }
    if ( CmpCannotWriteConfiguration )
    {
      CmpDiskFullWarning();
    }
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(v2 - 1624);
    v29 = *(_DWORD *)(v2 - 1464);
    *(_DWORD *)(v2 - 1464) = v29 & 0xFFFFF7FF;
    HvUnlockHiveFlusherExclusive(v2 - 1624);
    CmpUnlockRegistry();
    KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v49);
    LOBYTE(v30) = (v29 & 0x800) != 0;
    CmpInitCmRM(v2 - 1624, v30);
    KiUnstackDetachProcess((__int64)v49, 0);
    v31 = *(PKRESOURCEMANAGER **)(v2 + 2536);
    *(_DWORD *)(v2 + 2496) |= 8u;
    if ( v31 )
    {
      TmEnableCallbacks(v31[7], CmKtmNotification, v31);
      CmRmFinalizeRecovery(*(_QWORD *)(v2 + 2536));
    }
    v0 = Pool2;
LABEL_58:
    v2 = *(_QWORD *)v2;
  }
  ExFreePoolWithTag(v0, 0);
}
