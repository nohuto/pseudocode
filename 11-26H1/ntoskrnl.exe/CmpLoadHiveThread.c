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
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  wchar_t *v8; // r14
  int v9; // r15d
  __int64 v10; // r14
  char *v11; // r12
  int v12; // eax
  int FileSize; // ebx
  __int64 v14; // r14
  int inited; // eax
  ULONG_PTR v16; // r12
  int v17; // eax
  int v18; // eax
  __int16 v19; // r12
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  int v22; // ebx
  void *v23; // r12
  NTSTATUS v24; // eax
  __int64 v25; // rcx
  int v26; // ebx
  __int128 v27; // xmm0
  __int64 v28; // rax
  int v29; // r14d
  unsigned int v30; // ebx
  int v31; // ebx
  ULONG v32; // ebx
  ULONG i; // r14d
  ULONG v34; // eax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  struct _KLOCK_ENTRIES *v38; // r9
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  struct _KLOCK_ENTRIES *v42; // r9
  int v43; // eax
  wchar_t *v44; // rcx
  int v46; // [rsp+30h] [rbp-D0h]
  int v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Length[2]; // [rsp+58h] [rbp-A8h] BYREF
  STRING *Source; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h]
  int v53; // [rsp+78h] [rbp-88h] BYREF
  int v54; // [rsp+7Ch] [rbp-84h] BYREF
  int v55[4]; // [rsp+80h] [rbp-80h] BYREF
  int v56; // [rsp+90h] [rbp-70h] BYREF
  int v57; // [rsp+94h] [rbp-6Ch] BYREF
  void *v58; // [rsp+98h] [rbp-68h] BYREF
  void *v59; // [rsp+A0h] [rbp-60h] BYREF
  void *v60; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v61; // [rsp+B0h] [rbp-50h] BYREF
  _KAFFINITY_EX v62; // [rsp+C0h] [rbp-40h] BYREF

  v1 = 0;
  v2 = a1;
  v51 = 0LL;
  v57 = 0;
  v56 = 0;
  memset(&v62, 0, 24);
  v53 = 0;
  v54 = 0;
  memset_0(&v62.StaticBitmap[3], 0, 0x1B0uLL);
  *(_QWORD *)Length = 0LL;
  CmpInitializeThreadInfo(&v62);
  BugCheckParameter3 = v2;
  v3 = 23 * v2;
  v61 = 0LL;
  *(_QWORD *)v55 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  LOBYTE(v48) = 0;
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
  v7 = 1LL;
  BYTE2(CmpMachineHiveList[v3 + 7]) = 1;
  v8 = CmpMachineHiveList[v3 + 3];
  v9 = 16;
  if ( v8 )
  {
    v18 = *((_DWORD *)v8 + 40);
    v4 = CmpMachineHiveList[v3 + 3];
    if ( (v18 & 0x8001) != 0 )
    {
      FileSize = 0;
      if ( BYTE6(NlsMbOemCodePageTag) || CmpVolatileBoot )
      {
        if ( (v18 & 2) != 0 )
        {
          CmpLockRegistry();
          HvLockHiveFlusherExclusive((__int64)v8);
          *((_DWORD *)v8 + 40) &= ~2u;
          HvUnlockHiveFlusherExclusive((__int64)v8);
          CmpUnlockRegistry();
        }
        *(_DWORD *)&SystemHiveFullPathName.Length = 0x800000;
        SystemHiveFullPathName.Buffer = (char *)&SystemHiveFullPathBuffer;
        RtlAppendStringToString(&SystemHiveFullPathName, (const STRING *)&CmpMachineHiveList[v3 + 21]);
      }
      v16 = BugCheckParameter3;
    }
    else
    {
      Source = (STRING *)&CmpMachineHiveList[v3 + 21];
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   0,
                   &v58,
                   &v54,
                   7,
                   0LL,
                   (int *)Length,
                   0LL,
                   0LL,
                   (__int64)&v62.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v9 = 0;
LABEL_41:
        v16 = BugCheckParameter3;
        *((_QWORD *)v8 + 7) = &v62.StaticBitmap[3];
        goto LABEL_73;
      }
      if ( v54 == 2 )
      {
        v1 = 1;
      }
      v19 = (16 * v1) | 2;
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   4,
                   &v59,
                   &v56,
                   v19,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)&v62.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        goto LABEL_41;
      }
      FileSize = CmpOpenHiveFile(
                   (UNICODE_STRING *)Source,
                   5,
                   &v60,
                   &v53,
                   v19,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)&v62.StaticBitmap[3]);
      if ( FileSize < 0 )
      {
        v9 = 32;
        goto LABEL_41;
      }
      FileSize = CmpGetFileSize(v58, &v51);
      if ( FileSize < 0 )
      {
        v9 = 40;
        goto LABEL_41;
      }
      v20 = CmpGetFileSize(v59, v55);
      v22 = v20;
      if ( v20 < 0 )
      {
        CmpLogFailureToGetFileSize(v21, 4LL, (unsigned int)v20);
        *((_QWORD *)v8 + 7) = &v62.StaticBitmap[3];
        v62.StaticBitmap[3] = (unsigned __int64)v8;
        SetFailureLocation((__int64)&v62.StaticBitmap[3], 1, 22, v22, 43);
        *(_QWORD *)v55 = 0LL;
      }
      v23 = v60;
      v24 = CmpGetFileSize(v60, &v55[2]);
      v26 = v24;
      if ( v24 < 0 )
      {
        CmpLogFailureToGetFileSize(v25, 5LL, (unsigned int)v24);
        *((_QWORD *)v8 + 7) = &v62.StaticBitmap[3];
        v62.StaticBitmap[3] = (unsigned __int64)v8;
        SetFailureLocation((__int64)&v62.StaticBitmap[3], 1, 22, v26, 45);
        *(_QWORD *)&v55[2] = 0LL;
      }
      CmpBecomeActiveFlusherAndReconciler((__int64)v8);
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v8);
      v27 = *(_OWORD *)v55;
      *((_QWORD *)v8 + 193) = v58;
      *((_QWORD *)v8 + 197) = v59;
      v28 = v51;
      *((_QWORD *)v8 + 198) = v23;
      *((_QWORD *)v8 + 226) = v28;
      *(_OWORD *)(v8 + 908) = v27;
      *((_DWORD *)v8 + 40) &= ~2u;
      v29 = *((_DWORD *)v8 + 1030) & 0x8000;
      *((_DWORD *)v4 + 1030) = HIDWORD(CmpMachineHiveList[v3 + 4]);
      *((_DWORD *)v4 + 47) = Length[1];
      v30 = *((_DWORD *)v4 + 70) + 4096;
      v53 = v29;
      HvLockHiveWriter((__int64)v4);
      v31 = CmpDoFileSetSizeEx((__int64)v4, 0, v30, 1);
      HvUnlockHiveWriter((__int64)v4);
      if ( v31 < 0 )
      {
        CmpCannotWriteConfiguration = 1;
      }
      HvUnlockHiveFlusherExclusive((__int64)v4);
      CmpUnlockRegistry();
      if ( v29 )
      {
        FileSize = CmpRecoverFlushProtocolStateFromFiles((ULONG_PTR)v4, (__int64)&v62.StaticBitmap[3]);
        if ( FileSize < 0 )
        {
          v16 = BugCheckParameter3;
          v9 = 72;
LABEL_72:
          *((_QWORD *)v4 + 7) = &v62.StaticBitmap[3];
LABEL_73:
          v62.StaticBitmap[3] = (unsigned __int64)v4;
          SetFailureLocation((__int64)&v62.StaticBitmap[3], 0, 22, FileSize, v9);
          v51 = (__int64)Source;
          BYTE5(NlsMbOemCodePageTag) = 1;
          ExRaiseHardError(0xC0000218, 1u, 1, &v51, 1, &v57);
          KeBugCheckEx(0x74u, 2uLL, 1uLL, v16, FileSize);
        }
      }
      CmpLockRegistry();
      HvLockHiveFlusherExclusive((__int64)v4);
      v32 = Length[0];
      if ( *((_DWORD *)v4 + 34) != Length[0] )
      {
        for ( i = 0; i < *((_DWORD *)v4 + 22); i += v32 )
        {
          if ( !RtlAreBitsClear((PRTL_BITMAP)(v4 + 44), i, v32) )
          {
            RtlSetBits((PRTL_BITMAP)(v4 + 44), i, v32);
          }
        }
        v34 = RtlNumberOfSetBits((PRTL_BITMAP)(v4 + 44));
        v29 = v53;
        *((_DWORD *)v4 + 26) = v34;
        *((_DWORD *)v4 + 34) = v32;
      }
      v35 = *((_QWORD *)v4 + 8);
      if ( *(_DWORD *)(v35 + 4092) || (*(_DWORD *)(v35 + 4088) & 4) != 0 || v29 )
      {
        RtlSetAllBits((PRTL_BITMAP)(v4 + 44));
        *((_DWORD *)v4 + 26) = *((_DWORD *)v4 + 22);
      }
      HvUnlockHiveFlusherExclusive((__int64)v4);
      CmpUnlockRegistry();
      CmpLockRegistryExclusive();
      v16 = BugCheckParameter3;
      if ( (_DWORD)BugCheckParameter3 == 3 )
      {
        HvLockHiveFlusherShared((__int64)v4, v36, v37, v38);
        CmpMarkCurrentValueDirty((ULONG_PTR)v4, *(_DWORD *)(*((_QWORD *)v4 + 8) + 36LL));
        HvUnlockHiveFlusherShared((__int64)v4);
      }
      CmpMachineHiveList[v3 + 6] = v4;
      FileSize = HvpDropPagedBins((ULONG_PTR)v4);
      CmpUnlockRegistry();
      if ( FileSize < 0 )
      {
        v9 = 80;
        goto LABEL_72;
      }
      CmpFinishBeingActiveFlusherAndReconciler((__int64)v4);
      v39 = *((_QWORD *)v4 + 8);
      if ( *(_DWORD *)(v39 + 4092) || (*(_DWORD *)(v39 + 4088) & 4) != 0 )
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
    if ( (_DWORD)v16 == 3 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherShared((__int64)v4, v40, v41, v42);
      HvUnlockHiveFlusherShared((__int64)v4);
      CmpUnlockRegistry();
    }
LABEL_92:
    if ( (unsigned __int8)CmpAcquireShutdownRundown(v5, v7, v6) )
    {
      if ( (*((_DWORD *)v4 + 40) & 0x8001) == 0 )
      {
        if ( *((_QWORD *)v4 + 193) )
        {
          v43 = CmpApplyAdminSdOnHiveFiles((ULONG_PTR)v4, (ULONG_PTR)CmpMachineHiveList[v3]);
          FileSize = v43;
          if ( v43 < 0 )
          {
            KeBugCheckEx(0x51u, 0x13uLL, (ULONG_PTR)v4, (ULONG_PTR)CmpMachineHiveList[v3], v43);
          }
        }
      }
      CmpReleaseShutdownRundown();
    }
    else
    {
      FileSize = -1073741431;
    }
    v7 = (__int64)CmpMachineHiveList;
    goto LABEL_100;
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
  v10 = 832 * v2;
  v11 = &CmpMachineHiveCacheList[832 * v2];
  v51 = (__int64)&CmpMachineHiveCacheList[832 * v2 + 392];
  v12 = CmpHiveCacheClaimHiveEntry((__int64)v11, v7, v6, (__int64)&v61, v51);
  FileSize = v12;
  if ( v12 >= 0 )
  {
    CmpHiveCacheEntryCleanup((__int64)v11, 3);
    v4 = (wchar_t *)v61;
    BYTE3(CmpMachineHiveList[v3 + 7]) = CmpMachineHiveCacheList[v10 + 824];
    LOBYTE(v48) = BYTE8(v61);
    *(_QWORD *)v55 = v4;
  }
  else
  {
    SetFailureLocation(v51, 0, 52, v12, 16);
    CmpHiveCacheEntryCleanup((__int64)v11, 2);
    SetFailureLocation((__int64)&v62.StaticBitmap[3], 1, 22, FileSize, 8);
  }
  v5 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  v14 = 0LL;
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
               v55,
               (char *)&CmpMachineHiveList[v3 + 7] + 3,
               22609921,
               0LL,
               v46,
               v47,
               (__int64)&v48,
               &v62.StaticBitmap[3]);
    v4 = *(wchar_t **)v55;
    FileSize = inited;
  }
  v16 = BugCheckParameter3;
  v7 = (__int64)CmpMachineHiveList;
  v6 = 3221225524LL;
  if ( (_DWORD)BugCheckParameter3 == 6
    && !BYTE4(CmpMachineHiveList[v3 + 7])
    && (FileSize == -1073741772 || FileSize == -1073741765)
    || (v17 = (int)CmpMachineHiveList[v3 + 4], (v17 & 0x8000) != 0)
    && !BYTE4(CmpMachineHiveList[v3 + 7])
    && FileSize == -1073741772 )
  {
    FileSize = 0;
    goto LABEL_100;
  }
  if ( FileSize != -1073741431 )
  {
    if ( FileSize < 0 || (v17 & 0x8000) == 0 && (!*((_QWORD *)v4 + 197) || !*((_QWORD *)v4 + 198)) )
    {
LABEL_25:
      BYTE5(NlsMbOemCodePageTag) = 1;
      KeBugCheckEx(0x74u, 2uLL, (ULONG_PTR)&v62.StaticBitmap[3], v16, FileSize);
    }
    *((_DWORD *)v4 + 1030) = HIDWORD(CmpMachineHiveList[v3 + 4]) | 4;
    CmpMachineHiveList[v3 + 6] = v4;
    if ( (_BYTE)v48 )
    {
      CmpInitRmLogOnLoad = 1;
      do
      {
        KeSetEvent((PRKEVENT)((char *)&unk_140E09930 + 184 * v14++), 0, 0);
      }
      while ( v14 != 7 );
      v7 = (__int64)CmpMachineHiveList;
    }
    if ( (*((_DWORD *)v4 + 40) & 0x8001) == 0
      && CmpDoIdleProcessing
      && CmpInitBackupHive((__int64)v4, CmpMachineHiveList[v3]) < 0 )
    {
      CmpDoIdleProcessing = 0;
    }
    goto LABEL_92;
  }
  if ( !CmpIsHiveLoadUnloadRundownActive() )
  {
    goto LABEL_25;
  }
LABEL_100:
  *(_BYTE *)(v3 * 8 + v7 + 57) = 1;
  KeSetEvent((PRKEVENT)(v7 + v3 * 8 + 88), 0, 0);
  if ( _InterlockedIncrement(&CmpLoadWorkerIncrement) == 6 && (unsigned int)CmpCheckHiveIndex < 7 )
  {
    KeSetEvent(&CmpLoadWorkerDebugEvent, 0, 0);
  }
  v44 = CmpMachineHiveList[v3 + 22];
  if ( v44 )
  {
    ExFreePoolWithTag(v44, 0);
    *(_OWORD *)&CmpMachineHiveList[v3 + 21] = 0LL;
  }
  v51 = (unsigned int)Feature_MachineHiveCache__private_featureState;
  if ( (Feature_MachineHiveCache__private_featureState & 0x10) == 0 )
  {
    *(_QWORD *)Length = __PAIR64__(HIDWORD(v51), Feature_MachineHiveCache__private_featureState | 1u);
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
  CmpHiveCacheEntryCleanup((__int64)&CmpMachineHiveCacheList[832 * v16], 6);
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v62);
  return PsTerminateSystemThread(FileSize);
}
