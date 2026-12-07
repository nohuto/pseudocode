/*
 * XREFs of CmFcManagerOverwriteFeatureConfigurationSection
 * Callers:
 *     CmUpdateFeatureConfiguration
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpCleanupSectionState
 *     CmFcpManagerCreateSection
 *     CmFcpManagerCreateSectionFromBuffer
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     RtlpFcValidateGovernedFeatures
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerOverwriteFeatureConfigurationSection(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int *a4,
        size_t Size)
{
  int SectionFromBuffer; // ebx
  struct _KLOCK_ENTRIES *v8; // r9
  char v9; // r13
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rbx
  __int64 v15; // r14
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r12
  LARGE_INTEGER v19; // rcx
  __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // r13
  struct _KLOCK_ENTRIES *v23; // r9
  AutoBoost *v24; // rax
  void *v25; // rdx
  AutoBoost *v26; // rbx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  struct _KLOCK_ENTRIES *v33; // r9
  __int64 i; // rdi
  int v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  int v38; // [rsp+50h] [rbp-B0h]
  __int64 v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v43[2]; // [rsp+80h] [rbp-80h]
  _DWORD v44[2]; // [rsp+88h] [rbp-78h]
  __int64 v45; // [rsp+90h] [rbp-70h]
  _BYTE v46[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47[8]; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+E8h] [rbp-18h] BYREF
  void *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v51; // [rsp+100h] [rbp+0h] BYREF
  __int64 v52; // [rsp+110h] [rbp+10h]
  __int64 *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]

  v38 = a3;
  v42 = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v45 = 0LL;
  v52 = 0LL;
  *(_OWORD *)v39 = 0LL;
  v51 = 0LL;
  memset_0(v46, 0, 0x60uLL);
  SectionFromBuffer = RtlpFcValidateFeatureConfigurationBuffer(a4, Size);
  if ( SectionFromBuffer < 0 )
  {
    v9 = 0;
    if ( (unsigned int)dword_140E09F70 > 5 && tlgKeywordOn((__int64)&dword_140E09F70, 0x400000000001LL) )
    {
      v37 = 0x1000000LL;
      v53 = &v37;
      v54 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09F70,
        (unsigned __int8 *)byte_14005A0A5,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&v51);
    }
    goto LABEL_46;
  }
  CurrentThread = KeGetCurrentThread();
  v44[0] = 0;
  v44[1] = 1;
  v43[0] = 0;
  --CurrentThread->KernelApcDisable;
  v43[1] = 1;
  v9 = 1;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE50, 0LL, 0LL, v8);
  v13 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE50, 0LL);
  v14 = v11;
  if ( v13 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFBE50, v11, (struct _KTHREAD *)&stru_140EFBE50);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v12);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EFBEC8, (__int64)&v42, &v41);
  v15 = v41;
  if ( a2 && v42 != a2 )
  {
    SectionFromBuffer = -1073741823;
LABEL_42:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE50, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE50);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EFBE50);
    if ( v15 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v15);
    }
    goto LABEL_46;
  }
  v16 = v42 + 1;
  if ( v42 == -1 )
  {
    v16 = 1LL;
  }
  if ( a4 )
  {
    SectionFromBuffer = CmFcpManagerCreateSectionFromBuffer(a4, Size, v16, (void *)CmFcSystemManager[0], (__int64)v39);
    if ( SectionFromBuffer < 0 )
    {
      goto LABEL_42;
    }
    v37 = v40;
  }
  v17 = (unsigned int)v43[v38];
  v18 = 3 * v17;
  SectionFromBuffer = CmFcpMapSection(v39, &v46[24 * v17]);
  if ( SectionFromBuffer < 0 )
  {
    goto LABEL_41;
  }
  if ( !a4 || !*(_QWORD *)(v15 + 80) || (v19 = *(LARGE_INTEGER *)(v15 + 88), !v19.QuadPart) )
  {
    v20 = v50;
    v21 = v45;
    goto LABEL_28;
  }
  SectionFromBuffer = CmFcpManagerCreateSection(v19, v16, (void *)CmFcSystemManager[0], &v51);
  if ( SectionFromBuffer < 0
    || (SectionFromBuffer = CmFcpMapSection(&v51, &v48), SectionFromBuffer < 0)
    || (SectionFromBuffer = RtlpFcUpdateGovernedFeaturesEffectiveStates(
                              *(void **)(v15 + 80),
                              *(_QWORD *)(v15 + 88),
                              0LL,
                              0LL,
                              (unsigned int *)v47[v18],
                              v36,
                              v49,
                              &v50),
        SectionFromBuffer < 0) )
  {
LABEL_41:
    v9 = 1;
    goto LABEL_42;
  }
  v20 = v50;
  RtlpFcValidateGovernedFeatures((__int64)v49, v50);
  v21 = v52;
LABEL_28:
  v22 = (unsigned int)v44[v38];
  RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v15);
  v24 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE48, 0LL, 0LL, v23);
  v13 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE48, 0LL);
  v26 = v24;
  if ( v13 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFBE48, v24, (struct _KTHREAD *)&stru_140EFBE48);
  }
  if ( v26 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v26, v25);
    }
    else
    {
      *((_BYTE *)v26 + 10) = 1;
    }
  }
  v27 = v37;
  v28 = 3 * v22;
  v29 = CmFcSystemManager[3 * v22 + 5];
  CmFcSystemManager[v28 + 5] = v39[0];
  v39[0] = v29;
  v30 = CmFcSystemManager[3 * v22 + 6];
  CmFcSystemManager[v28 + 6] = v39[1];
  v40 = CmFcSystemManager[3 * v22 + 7];
  v39[1] = v30;
  CmFcSystemManager[v28 + 7] = v27;
  if ( v20 )
  {
    xmmword_140EFBEB0 = v51;
    qword_140EFBEC0 = v21;
  }
  RtlpFcBufferManagerUpdateBuffers(qword_140EFBEC8, v16, (__int64)v46);
  RtlpFcWriteHighLowHigh((__int64)&qword_140EFBE58, v16);
  RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 2704, v16);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE48);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFBE48);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE50, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE50);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFBE50);
  CmFcpManagerPublishChangeNotifications(v31, v16, v32, v33);
  SectionFromBuffer = 0;
  v9 = 1;
LABEL_46:
  for ( i = 0LL; i != 4; ++i )
  {
    CmFcpUnmapSection((__int64)&v46[24 * i]);
  }
  CmFcpCleanupSectionState((__int64)v39);
  if ( v9 )
  {
    KeLeaveCriticalRegion();
  }
  return (unsigned int)SectionFromBuffer;
}
