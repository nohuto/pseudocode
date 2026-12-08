/*
 * XREFs of CmpLoadHiveThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpApplyAdminSdOnHiveFiles
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDiskFullWarning
 *     CmpDoFileSetSizeEx
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpGetFileSize
 *     CmpHiveCacheClaimHiveEntry
 *     CmpHiveCacheEntryCleanup
 *     CmpInitBackupHive
 *     CmpInitHiveFromFile
 *     CmpInitializeThreadInfo
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogFailureToGetFileSize
 *     CmpMarkCurrentValueDirty
 *     CmpOpenHiveFile
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     ExRaiseHardError
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpDropPagedBins
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     PsTerminateSystemThread
 *     RtlAppendStringToString
 *     RtlAreBitsClear
 *     RtlNumberOfSetBits
 *     RtlSetAllBits
 *     RtlSetBits
 *     SetFailureLocation
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

NTSTATUS __fastcall CmpLoadHiveThread(unsigned int a1)
{
  __int16 v1; // r12
  ULONG_PTR v2; // rbx
  __int64 v3; // rsi
  wchar_t *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rdx
  wchar_t *v7; // r14
  int v8; // r15d
  __int64 v9; // r14
  _BYTE *v10; // r12
  int v11; // eax
  int FileSize; // ebx
  __int64 v13; // r14
  int inited; // eax
  ULONG_PTR v15; // r12
  wchar_t **v16; // rdx
  int v17; // eax
  int v18; // eax
  __int16 v19; // r12
  __int64 v20; // rcx
  NTSTATUS v21; // ebx
  void *v22; // r12
  __int64 v23; // rcx
  NTSTATUS v24; // ebx
  __int128 v25; // xmm0
  __int64 v26; // rax
  int v27; // r14d
  unsigned int v28; // ebx
  int v29; // ebx
  ULONG v30; // ebx
  ULONG i; // r14d
  ULONG v32; // eax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  struct _KLOCK_ENTRIES *v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  struct _KLOCK_ENTRIES *v40; // r9
  int v41; // eax
  wchar_t *v42; // rcx
  int v44; // [rsp+30h] [rbp-D0h]
  int v45; // [rsp+38h] [rbp-C8h]
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-A8h] BYREF
  STRING *Source; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+78h] [rbp-88h] BYREF
  int v52; // [rsp+7Ch] [rbp-84h] BYREF
  int v53[4]; // [rsp+80h] [rbp-80h] BYREF
  int v54; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+94h] [rbp-6Ch] BYREF
  void *v56; // [rsp+98h] [rbp-68h] BYREF
  void *v57; // [rsp+A0h] [rbp-60h] BYREF
  void *v58; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-50h] BYREF
  _KAFFINITY_EX v60; // [rsp+C0h] [rbp-40h] BYREF

  v1 = 0;
  v2 = a1;
  v49 = 0LL;
  v55 = 0;
  v54 = 0;
  memset(&v60, 0, 24);
  v51 = 0;
  v52 = 0;
  memset_0(&v60.StaticBitmap[3], 0, 0x1B0uLL);
  *(_QWORD *)Length = 0LL;
  CmpInitializeThreadInfo(&v60);
  BugCheckParameter3 = v2;
  v3 = 23 * v2;
  v59 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  LOBYTE(v46) = 0;
  v4 = 0LL;
  KeWaitForSingleObject(&CmpMachineHiveList[23 * v2 + 8], Executive, 0, 0, 0LL);
  if ( (_DWORD)v2 == CmpCheckHiveIndex )
  {
    KeWaitForSingleObject(&CmpLoadWorkerDebugEvent, Executive, 0, 0, 0LL);
    if ( (_BYTE)KdDebuggerEnabled )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        __debugbreak();
      }
    }
  }
  v6 = 1LL;
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  v7 = CmpMachineHiveList[v3 + 3];
  v8 = 16;
  if ( v7 )
  {
    v18 = *((_DWORD *)v7 + 40);
    v4 = CmpMachineHiveList[v3 + 3];
    if ( (v18 & 0x8001) != 0 )
    {
      FileSize = 0;
      if ( BYTE6(NlsMbOemCodePageTag) || CmpVolatileBoot )
      {
        if ( (v18 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v7);
          *((_DWORD *)v7 + 40) &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v7);
          CmpUnlockRegistry();
        }
        *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
        SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
        RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)&CmpMachineHiveList[v3 + 21]);
      }
      v15 = BugCheckParameter3;
    }
    else
    {
      Source = (STRING *)&CmpMachineHiveList[v3 + 21];
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   0,
                   &v56,
                   &v52,
                   7,
                   0LL,
                   (int *)Length,
                   0LL,
                   0LL,
                   (__int64)&v60.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v8 = 0;
LABEL_40:
        v15 = BugCheckParameter3;
        *((_QWORD *)v7 + 7) = &v60.StaticBitmap[3];
        goto LABEL_72;
      }
      if ( v52 == 2 )
      {
        v1 = 1;
      }
      v19 = (16 * v1) | 2;
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   4,
                   &v57,
                   &v54,
                   v19,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)&v60.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        goto LABEL_40;
      }
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   5,
                   &v58,
                   &v51,
                   v19,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)&v60.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v8 = 32;
        goto LABEL_40;
      }
      FileSize = CmpGetFileSize(v56, &v49);
      if ( FileSize < 0 )
      {
        v8 = 40;
        goto LABEL_40;
      }
      v21 = CmpGetFileSize(v57, v53);
      if ( v21 < 0 )
      {
        CmpLogFailureToGetFileSize(v20, 4LL);
        *((_QWORD *)v7 + 7) = &v60.StaticBitmap[3];
        v60.StaticBitmap[3] = (unsigned __int64)v7;
        SetFailureLocation((__int64)&v60.StaticBitmap[3], 1, 22, v21, 43);
        *(_QWORD *)v53 = 0LL;
      }
      v22 = v58;
      v24 = CmpGetFileSize(v58, &v53[2]);
      if ( v24 < 0 )
      {
        CmpLogFailureToGetFileSize(v23, 5LL);
        *((_QWORD *)v7 + 7) = &v60.StaticBitmap[3];
        v60.StaticBitmap[3] = (unsigned __int64)v7;
        SetFailureLocation((__int64)&v60.StaticBitmap[3], 1, 22, v24, 45);
        *(_QWORD *)&v53[2] = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v7);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v7);
      v25 = *(_OWORD *)v53;
      *((_QWORD *)v7 + 193) = v56;
      *((_QWORD *)v7 + 197) = v57;
      v26 = v49;
      *((_QWORD *)v7 + 198) = v22;
      *((_QWORD *)v7 + 226) = v26;
      *(_OWORD *)(v7 + 908) = v25;
      *((_DWORD *)v7 + 40) &= ~2u;
      v27 = *((_DWORD *)v7 + 1030) & 0x8000;
      *((_DWORD *)v4 + 1030) = HIDWORD(CmpMachineHiveList[v3 + 4]);
      *((_DWORD *)v4 + 47) = Length[1];
      v28 = *((_DWORD *)v4 + 70) + 4096;
      v51 = v27;
      HvLockHiveWriter((__int64)v4);
      v29 = CmpDoFileSetSizeEx((__int64)v4, 0, v28, 1);
      HvUnlockHiveWriter((__int64)v4);
      if ( v29 < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v4);
      CmpUnlockRegistry();
      if ( v27 )
      {
        FileSize = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v4, (__int64)&v60.StaticBitmap[3]);
        if ( FileSize < 0 )
        {
          v15 = BugCheckParameter3;
          v8 = 72;
LABEL_71:
          *((_QWORD *)v4 + 7) = &v60.StaticBitmap[3];
LABEL_72:
          v60.StaticBitmap[3] = (unsigned __int64)v4;
          SetFailureLocation((__int64)&v60.StaticBitmap[3], 0, 22, FileSize, v8);
          v49 = (__int64)Source;
          BYTE5(NlsMbOemCodePageTag) = 1;
          ExRaiseHardError(0xC0000218, 1u, 1, &v49, 1, &v55);
          KeBugCheckEx(0x74u, 2uLL, 1uLL, v15, FileSize);
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v4);
      v30 = Length[0];
      if ( *((_DWORD *)v4 + 34) != Length[0] )
      {
        for ( i = 0; i < *((_DWORD *)v4 + 22); i += v30 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v4 + 44), i, v30) )
          {
            RtlSetBits((PRTL_BITMAP)(v4 + 44), i, v30);
          }
        }
        v32 = RtlNumberOfSetBits((PRTL_BITMAP)(v4 + 44));
        v27 = v51;
        *((_DWORD *)v4 + 26) = v32;
        *((_DWORD *)v4 + 34) = v30;
      }
      v33 = *((_QWORD *)v4 + 8);
      if ( *(_DWORD *)(v33 + 4092) || (*(_DWORD *)(v33 + 4088) & 4) != 0 || v27 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v4 + 44));
        *((_DWORD *)v4 + 26) = *((_DWORD *)v4 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v4);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      v15 = BugCheckParameter3;
      if ( (_DWORD)BugCheckParameter3 == 3 )
      {
        HvLockHiveFlusherShared((__int64)v4, v34, v35, v36);
        CmpMarkCurrentValueDirty((ULONG_PTR)v4, *(_DWORD *)(*((_QWORD *)v4 + 8) + 36LL));
        HvUnlockHiveFlusherShared((__int64)v4);
      }
      CmpMachineHiveList[v3 + 6] = v4;
      FileSize = HvpDropPagedBins((ULONG_PTR)v4);
      CmpUnlockRegistry();
      if ( FileSize < 0 )
      {
        v8 = 80;
        goto LABEL_71;
      }
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v4);
      v37 = *((_QWORD *)v4 + 8);
      if ( *(_DWORD *)(v37 + 4092) || (*(_DWORD *)(v37 + 4088) & 4) != 0 )
      {
        if ( !ExIsSoftBoot() )
        {
          CmpFlushHive((ULONG_PTR)v4, 12);
        }
        CmpLockRegistry();
        HvLockHiveFlusherExclusive((__int64)v4);
        *(_DWORD *)(*((_QWORD *)v4 + 8) + 4092LL) = 0;
        *(_DWORD *)(*((_QWORD *)v4 + 8) + 4088LL) &= ~4u;
        HvUnlockHiveFlusherExclusive((__int64)v4);
        CmpUnlockRegistry();
      }
      if ( CmpCannotWriteConfiguration )
      {
        CmpDiskFullWarning();
      }
      SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
      *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
      RtlAppendStringToString(&SystemHiveFullPathName, Source);
      if ( CmpDoIdleProcessing && CmpInitBackupHive((__int64)v4, CmpMachineHiveList[v3]) < 0 )
      {
        CmpDoIdleProcessing = 0;
      }
    }
    *((_DWORD *)v4 + 1030) |= 4u;
    if ( (_DWORD)v15 == 3 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)v4, v38, v39, v40);
      HvUnlockHiveFlusherShared((__int64)v4);
      CmpUnlockRegistry();
    }
LABEL_91:
    if ( CmpAcquireShutdownRundown() )
    {
      if ( (*((_DWORD *)v4 + 40) & 0x8001) == 0 )
      {
        if ( *((_QWORD *)v4 + 193) )
        {
          v41 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v4, (ULONG_PTR)CmpMachineHiveList[v3]);
          FileSize = v41;
          if ( v41 < 0 )
          {
            KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v4, (ULONG_PTR)CmpMachineHiveList[v3], v41);
          }
        }
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      FileSize = -1073741431;
    }
    v16 = CmpMachineHiveList;
    goto LABEL_99;
  }
  Length[1] = 0;
  Length[0] = Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    Source = (STRING *)__PAIR64__(Length[1], Feature_MachineHiveCache__private_featureState | 1u);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      (char)Source,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  v9 = 832 * v2;
  v10 = &CmpMachineHiveCacheList[832 * v2];
  v49 = (__int64)&CmpMachineHiveCacheList[832 * v2 + 392];
  v11 = CmpHiveCacheClaimHiveEntry((__int64)v10, v6, v5, (__int64)&v59, v49);
  FileSize = v11;
  if ( v11 >= 0 )
  {
    CmpHiveCacheEntryCleanup((__int64)v10, 3);
    v4 = (wchar_t *)v59;
    BYTE3(CmpMachineHiveList[v3 + 7]) = CmpMachineHiveCacheList[v9 + 824];
    LOBYTE(v46) = BYTE8(v59);
    *(_QWORD *)v53 = v4;
  }
  else
  {
    SetFailureLocation(v49, 0, 52, v11, 16);
    CmpHiveCacheEntryCleanup((__int64)v10, 2);
    SetFailureLocation((__int64)&v60.StaticBitmap[3], 1, 22, FileSize, 8);
  }
  v13 = 0LL;
  Length[1] = 0;
  Length[0] = Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    Source = (STRING *)__PAIR64__(Length[1], Feature_MachineHiveCache__private_featureState | 1u);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      (char)Source,
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  if ( FileSize < 0 )
  {
    inited = CmpInitHiveFromFile(
               (UNICODE_STRING *)&CmpMachineHiveList[v3 + 21],
               (int)CmpMachineHiveList[v3 + 4],
               v53,
               (char *)&CmpMachineHiveList[v3 + 7] + 3,
               22609921,
               0LL,
               v44,
               v45,
               (__int64)&v46,
               &v60.StaticBitmap[3]);
    v4 = *(wchar_t **)v53;
    FileSize = inited;
  }
  v15 = BugCheckParameter3;
  v16 = CmpMachineHiveList;
  if ( (_DWORD)BugCheckParameter3 == 6
    && !BYTE4(CmpMachineHiveList[v3 + 7])
    && (FileSize == -1073741772 || FileSize == -1073741765)
    || (v17 = (int)CmpMachineHiveList[v3 + 4], (v17 & 0x8000) != 0)
    && !BYTE4(CmpMachineHiveList[v3 + 7])
    && FileSize == -1073741772 )
  {
    FileSize = 0;
    goto LABEL_99;
  }
  if ( FileSize != -1073741431 )
  {
    if ( FileSize < 0 || (v17 & 0x8000) == 0 && (!*((_QWORD *)v4 + 197) || !*((_QWORD *)v4 + 198)) )
    {
LABEL_25:
      BYTE5(NlsMbOemCodePageTag) = 1;
      KeBugCheckEx(0x74u, 2uLL, (ULONG_PTR)&v60.StaticBitmap[3], v15, FileSize);
    }
    *((_DWORD *)v4 + 1030) = HIDWORD(CmpMachineHiveList[v3 + 4]) | 4;
    CmpMachineHiveList[v3 + 6] = v4;
    if ( (_BYTE)v46 )
    {
      CmpInitRmLogOnLoad = 1;
      do
      {
        KeSetEvent((PRKEVENT)((char *)&unk_140E09930 + 184 * v13++), 0, 0);
      }
      while ( v13 != 7 );
    }
    if ( (*((_DWORD *)v4 + 40) & 0x8001) == 0
      && CmpDoIdleProcessing
      && CmpInitBackupHive((__int64)v4, CmpMachineHiveList[v3]) < 0 )
    {
      CmpDoIdleProcessing = 0;
    }
    goto LABEL_91;
  }
  if ( !CmpIsHiveLoadUnloadRundownActive() )
  {
    goto LABEL_25;
  }
LABEL_99:
  BYTE1(v16[v3 + 7]) = 1;
  KeSetEvent((PRKEVENT)&v16[v3 + 11], 0, 0);
  if ( _InterlockedIncrement(&CmpLoadWorkerIncrement) == 6 && (unsigned int)CmpCheckHiveIndex < 7 )
  {
    KeSetEvent(&CmpLoadWorkerDebugEvent, 0, 0);
  }
  v42 = CmpMachineHiveList[v3 + 22];
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 0);
    *(_OWORD *)&CmpMachineHiveList[v3 + 21] = 0LL;
  }
  v49 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    *(_QWORD *)Length = __PAIR64__(HIDWORD(v49), Feature_MachineHiveCache__private_featureState | 1u);
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_MachineHiveCache__private_descriptor,
      Feature_MachineHiveCache__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      Length[0],
      3,
      (__int64)&Feature_MachineHiveCache__private_descriptor);
  }
  CmpHiveCacheEntryCleanup((__int64)&CmpMachineHiveCacheList[832 * v15], 6);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v60);
  return PsTerminateSystemThread(FileSize);
}
