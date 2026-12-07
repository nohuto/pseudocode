/*
 * XREFs of CmFcManagerStartRuntimePhase
 * Callers:
 *     CmFcInitSystem2
 * Callees:
 *     __security_check_cookie
 *     CmFcpCleanupSectionState
 *     CmFcpCopySectionState
 *     CmFcpInitializeSectionState
 *     CmFcpManagerAddBufferIntoPublishListAndSetPublishState
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerCreateSectionFromBuffer
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpMapSection
 *     CmFcpSwapSectionState
 *     CmFcpUnmapSection
 *     CmpVolumeManagerLockContextListExclusive
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSiRWLockReleaseExclusive
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     RtlGetSwapReferenceIndex
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcInitializeDelayedUsageReportBuffer
 *     RtlpFcSectionTypeToBufferType
 *     RtlpFcWriteHighLowHigh
 *     RtlUpdateSwapReference
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 *     ZwUpdateWnfStateData
 */

__int64 CmFcManagerStartRuntimePhase()
{
  __int64 i; // rdx
  __int64 v1; // rdx
  int SectionFromBuffer; // ebx
  struct _KTHREAD *CurrentThread; // rax
  char v4; // si
  __int64 v5; // r8
  __int64 j; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rdi
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 k; // rsi
  unsigned int v13; // eax
  __int64 m; // r10
  __int64 v15; // r10
  unsigned int n; // esi
  __int64 v17; // r15
  _OWORD *v18; // rbx
  _OWORD *Pool2; // rax
  __int64 v20; // r14
  __int64 v21; // rcx
  __int128 v22; // xmm1
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v24; // rdx
  char SwapReferenceIndex; // bl
  PVOID v26; // rax
  __int64 v27; // rsi
  unsigned int v28; // ebx
  __int64 v29; // r8
  struct _KLOCK_ENTRIES *v30; // r9
  __int64 v31; // r14
  _DWORD *v32; // rsi
  PVOID v33; // rax
  __int64 v34; // rbx
  __int64 ii; // rdi
  __int64 jj; // rdi
  __int64 Buffer; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v39; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41[3]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v42[24]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43[3]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44[3]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v45[12]; // [rsp+C0h] [rbp-40h] BYREF

  Buffer = 0LL;
  DestinationString = 0LL;
  for ( i = 0LL; i != 4; i = v1 + 1 )
  {
    CmFcpInitializeSectionState((__int64)&v41[3 * i]);
  }
  v39 = 0LL;
  memset_0(v45, 0, sizeof(v45));
  byte_140EFBFDA = 1;
  SectionFromBuffer = SeConvertStringSecurityDescriptorToSecurityDescriptor(
                        L"O:SYG:SYD:(A;;GR;;;SY)(A;;GR;;;BA)(A;;GR;;;IU)(A;;GR;;;AU)(A;;GR;;;AC)(A;;GR;;;S-1-5-32-10450630"
                         "15-423899465-3012769174-65638258-1865874412-2349348127-763856749-1075684855)(A;;GR;;;S-1-15-3-1"
                         "024-1045063015-423899465-3012769174-65638258-1865874412-2349348127-763856749-1075684855)(A;;GR;"
                         ";;S-1-5-80-2970612574-78537857-698502321-558674196-1451644582)(A;;GR;;;S-1-15-3-1024-1502825166"
                         "-1963708345-2616377461-2562897074-4192028372-3968301570-1997628692-1435953622)(A;;GR;;;S-1-15-3"
                         "-1024-1065365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681)(A"
                         ";;GR;;;S-1-15-3-1024-3153509613-960666767-3724611135-2725662640-12138253-543910227-1950414635-4190290187)",
                        1LL,
                        (PSECURITY_DESCRIPTOR *)CmFcSystemManager,
                        0LL);
  if ( SectionFromBuffer >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v4 = 0;
    --CurrentThread->KernelApcDisable;
    CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&stru_140EFBE50);
    RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EFBEC8, (__int64)&Buffer, &v39);
    v5 = Buffer;
    for ( j = 0LL; j != 4; ++j )
    {
      v7 = 3 * j;
      v41[v7] = v5;
    }
    v8 = v39;
    v9 = (void *)v39[1];
    if ( v9 )
    {
      SectionFromBuffer = CmFcpManagerCreateSectionFromBuffer(
                            v9,
                            v39[2],
                            v5,
                            (void *)CmFcSystemManager[0],
                            (__int64)v41);
      if ( SectionFromBuffer < 0 )
      {
        goto LABEL_50;
      }
      CmFcpCopySectionState((__int64)v42, (__int64)v41);
      v5 = Buffer;
    }
    v10 = (void *)v8[7];
    if ( v10 )
    {
      SectionFromBuffer = CmFcpManagerCreateSectionFromBuffer(
                            v10,
                            v8[8],
                            v5,
                            (void *)CmFcSystemManager[0],
                            (__int64)v43);
      if ( SectionFromBuffer < 0 )
      {
        goto LABEL_50;
      }
      v5 = Buffer;
    }
    v11 = (void *)v8[10];
    if ( !v11
      || (SectionFromBuffer = CmFcpManagerCreateSectionFromBuffer(
                                v11,
                                v8[11],
                                v5,
                                (void *)CmFcSystemManager[0],
                                (__int64)v44),
          SectionFromBuffer >= 0) )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, (__int64)v8);
      v8 = 0LL;
      for ( k = 0LL; (unsigned int)k < 4; k = (unsigned int)(k + 1) )
      {
        v13 = RtlpFcSectionTypeToBufferType(k);
        SectionFromBuffer = CmFcpMapSection(&v41[3 * k], &v45[3 * v13]);
        if ( SectionFromBuffer < 0 )
        {
          goto LABEL_54;
        }
      }
      CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&stru_140EFBE48);
      for ( m = 0LL; m != 4; m = v15 + 1 )
      {
        CmFcpSwapSectionState(&CmFcSystemManager[3 * m + 5], &v41[3 * m]);
      }
      RtlpFcBufferManagerUpdateBuffers(qword_140EFBEC8, Buffer, (__int64)v45);
      memset_0(v45, 0, sizeof(v45));
      RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 2704, Buffer);
      CmSiRWLockReleaseExclusive((volatile signed __int64 *)&stru_140EFBE48);
      SectionFromBuffer = ZwUpdateWnfStateData(
                            &WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
                            &Buffer,
                            8u,
                            &CmFcpWnfTypeId,
                            0LL,
                            0,
                            0);
      if ( SectionFromBuffer < 0 )
      {
        goto LABEL_54;
      }
      for ( n = 0; n < 2; ++n )
      {
        v17 = ((unsigned __int8)RtlGetSwapReferenceIndex(qword_140EFBFB8) - 1) & 1;
        v18 = (_OWORD *)CmFcSystemManager[v17 + 52];
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x310uLL, 'cFmC');
        v20 = (__int64)Pool2;
        if ( !Pool2 )
        {
          goto LABEL_30;
        }
        if ( v18 )
        {
          v21 = 6LL;
          do
          {
            *Pool2 = *v18;
            Pool2[1] = v18[1];
            Pool2[2] = v18[2];
            Pool2[3] = v18[3];
            Pool2[4] = v18[4];
            Pool2[5] = v18[5];
            Pool2[6] = v18[6];
            v22 = v18[7];
            v18 += 8;
            Pool2[7] = v22;
            Pool2 += 8;
            --v21;
          }
          while ( v21 );
          *Pool2 = *v18;
        }
        else
        {
          RtlpFcInitializeDelayedUsageReportBuffer(Pool2);
        }
        CmFcSystemManager[v17 + 52] = v20;
        RtlUpdateSwapReference((__int64)qword_140EFBFB8, v17);
      }
      qword_140EFC070 = (__int64)ExAllocateTimer(
                                   (PEXT_CALLBACK)CmFcpManagerRetryUsageNotificationsTimerRoutine,
                                   CmFcSystemManager,
                                   8u);
      if ( !qword_140EFC070 )
      {
        goto LABEL_30;
      }
      IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
      v24 = L"\\REGISTRY\\MACHINE\\OSDATA";
      if ( !IsStateSeparationEnabled )
      {
        v24 = L"\\REGISTRY\\MACHINE\\SOFTWARE";
      }
      RtlInitUnicodeString(&DestinationString, v24);
      SectionFromBuffer = CmRegisterMachineHiveLoadedNotification(
                            (__int64)CmFcpManagerSoftwareHiveReady,
                            (__int64)CmFcSystemManager,
                            &DestinationString,
                            &qword_140EFBFB0);
      if ( SectionFromBuffer < 0 )
      {
        goto LABEL_54;
      }
      qword_140EFC4D0 = (__int64)ExAllocateTimer(
                                   (PEXT_CALLBACK)CmFcpManagerFlushUsageTimerRoutine,
                                   CmFcSystemManager,
                                   8u);
      if ( !qword_140EFC4D0
        || (qword_140EFC4D8 = (__int64)ExAllocateTimer(
                                         (PEXT_CALLBACK)CmFcpManagerPublishUsageTimerRoutine,
                                         CmFcSystemManager,
                                         8u)) == 0 )
      {
LABEL_30:
        SectionFromBuffer = -1073741670;
        goto LABEL_54;
      }
      CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&stru_140EFC448);
      SwapReferenceIndex = RtlGetSwapReferenceIndex(qword_140EFC1F0);
      v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'cFmC');
      v27 = (__int64)v26;
      if ( !v26 )
      {
        goto LABEL_38;
      }
      v28 = (SwapReferenceIndex - 1) & 1;
      memset_0(v26, 0, 0x1000uLL);
      *(_DWORD *)(v27 + 28) = 508;
      CmFcSystemManager[v28 + 183] = v27;
      RtlUpdateSwapReference((__int64)qword_140EFC1F0, v28);
      v31 = ((_BYTE)v28 - 1) & 1;
      v32 = (_DWORD *)CmFcSystemManager[v31 + 183];
      if ( v32 )
      {
        if ( byte_140EFC5C8 && v32[4] )
        {
          v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'cFmC');
          v34 = (__int64)v33;
          if ( !v33 )
          {
LABEL_38:
            SectionFromBuffer = -1073741670;
LABEL_53:
            CmSiRWLockReleaseExclusive((volatile signed __int64 *)&stru_140EFC448);
LABEL_54:
            CmSiRWLockReleaseExclusive((volatile signed __int64 *)&stru_140EFBE50);
            KeLeaveCriticalRegion();
            goto LABEL_55;
          }
          memmove(v33, v32, 0x1000uLL);
          CmFcpManagerAddBufferIntoPublishListAndSetPublishState((__int64)CmFcSystemManager, v34);
          CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)CmFcSystemManager);
        }
        CmFcSystemManager[v31 + 183] = 0LL;
      }
      v4 = 1;
      if ( _InterlockedExchange(&dword_140EFC5D0, 1) == 2 )
      {
        CmFcpManagerPublishFeatureUsageData((__int64)CmFcSystemManager, 1, v29, v30);
      }
      if ( (dword_140EFC5A0 & 2) != 0 )
      {
        CmFcpManagerArmFeatureUsageProviderFlushTimer((__int64)CmFcSystemManager);
      }
      SectionFromBuffer = 0;
    }
LABEL_50:
    if ( v8 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, (__int64)v8);
    }
    if ( !v4 )
    {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
LABEL_55:
  for ( ii = 0LL; ii != 4; ++ii )
  {
    CmFcpUnmapSection((__int64)&v45[3 * ii]);
  }
  for ( jj = 0LL; jj != 4; ++jj )
  {
    CmFcpCleanupSectionState((__int64)&v41[3 * jj]);
  }
  return (unsigned int)SectionFromBuffer;
}
