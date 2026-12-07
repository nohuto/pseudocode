/*
 * XREFs of CmFcManagerUpdateFeatureConfigurations
 * Callers:
 *     CmUpdateFeatureConfiguration
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpCleanupSectionState
 *     CmFcpManagerCreateSection
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_CFR_Child_KM_C__private_ReportUsageFallback
 *     Feature_CFR_Parent_KM_C__private_ReportUsageFallback
 *     Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback
 *     Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateFeatureConfiguration
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFcValidateFeatureConfigurationBuffer
 *     RtlpFcValidateGovernedFeatures
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerUpdateFeatureConfigurations(__int64 a1, __int64 a2, int a3, void *a4, unsigned int a5)
{
  __int64 v5; // r12
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  void *v11; // rdx
  signed __int8 v12; // cf
  AutoBoost *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // r15
  unsigned int *v19; // rcx
  NTSTATUS updated; // eax
  __int64 v21; // rdx
  unsigned int *v22; // rbx
  unsigned __int8 *v23; // rdx
  int v24; // eax
  __int64 v25; // r15
  struct _KLOCK_ENTRIES *v26; // r9
  AutoBoost *v27; // rax
  void *v28; // rdx
  AutoBoost *v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  struct _KLOCK_ENTRIES *v36; // r9
  __int64 i; // rdi
  int v39; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER v43; // [rsp+50h] [rbp-B0h] BYREF
  int v44; // [rsp+58h] [rbp-A8h]
  __int128 v45; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49[9]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h] BYREF
  void *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v53; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v54; // [rsp+F8h] [rbp-8h]
  __int64 *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]

  v5 = a3;
  v44 = a3;
  v47 = 0LL;
  v41 = (unsigned int)Feature_VelTest_KM_ControlledByProxy_DBD_1__private_featureState;
  if ( (Feature_VelTest_KM_ControlledByProxy_DBD_1__private_featureState & 0x10) == 0 )
  {
    Feature_VelTest_KM_ControlledByProxy_DBD_1__private_ReportUsageFallback(v41, 3);
  }
  v41 = (unsigned int)Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_featureState;
  if ( (Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_featureState & 0x10) == 0 )
  {
    Feature_VelCfrTest_ControlledByProxy_Standalone_3__private_ReportUsageFallback(v41, 3);
  }
  v41 = (unsigned int)Feature_CFR_Child_KM_C__private_featureState;
  if ( (Feature_CFR_Child_KM_C__private_featureState & 0x10) == 0 )
  {
    Feature_CFR_Child_KM_C__private_ReportUsageFallback(v41, 3);
  }
  v41 = (unsigned int)Feature_CFR_Parent_KM_C__private_featureState;
  if ( (Feature_CFR_Parent_KM_C__private_featureState & 0x10) == 0 )
  {
    Feature_CFR_Parent_KM_C__private_ReportUsageFallback(v41, 3);
  }
  v48 = 0LL;
  v41 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  v54 = 0LL;
  memset_0(v49, 0, 0x60uLL);
  v42 = 0x100000000LL;
  CurrentThread = KeGetCurrentThread();
  v43.QuadPart = 0x100000000LL;
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE50, 0LL, 0LL, v9);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE50, 0LL);
  v13 = v10;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFBE50, v10, (struct _KTHREAD *)&stru_140EFBE50);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v11);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140EFBEC8, (__int64)&v47, &v41);
  v15 = v41;
  if ( a2 && v47 != a2 )
  {
    LODWORD(v41) = -1073741823;
LABEL_40:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFBE50, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFBE50);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EFBE50);
    if ( v15 )
    {
      RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v15);
    }
    goto LABEL_55;
  }
  v16 = *(&v43.LowPart + v5);
  v17 = v47 + 1;
  v43.QuadPart = 0LL;
  v18 = 3 * v16;
  v19 = *(unsigned int **)(v41 + 24 * v16 + 8);
  if ( v47 == -1 )
  {
    v17 = 1LL;
  }
  v49[3 * v16] = v17;
  *(_QWORD *)&v45 = v17;
  v53 = v17;
  v50 = v17;
  updated = RtlpFcUpdateFeatureConfiguration(v19, v14, a4, a5, 0LL, (size_t *)&v43.QuadPart);
  LODWORD(v41) = updated;
  if ( updated < 0 )
  {
    if ( updated != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_40;
    }
    LODWORD(v41) = CmFcpManagerCreateSection(v43, v17, (void *)CmFcSystemManager[0], &v45);
    if ( (int)v41 < 0 )
    {
      goto LABEL_40;
    }
    LODWORD(v41) = CmFcpMapSection(&v45, &v49[v18]);
    if ( (int)v41 < 0 )
    {
      goto LABEL_40;
    }
    LODWORD(v41) = RtlpFcUpdateFeatureConfiguration(
                     *(unsigned int **)(v15 + 8 * v18 + 8),
                     v21,
                     a4,
                     a5,
                     (void *)v49[v18 + 1],
                     (size_t *)&v49[v18 + 2]);
    if ( (int)v41 < 0 )
    {
      goto LABEL_40;
    }
    v22 = (unsigned int *)v49[v18 + 1];
    if ( (int)RtlpFcValidateFeatureConfigurationBuffer(v22, v49[v18 + 2]) < 0 )
    {
      if ( (unsigned int)dword_140E09F70 <= 5 || !tlgKeywordOn((__int64)&dword_140E09F70, 0x400000000001LL) )
      {
        goto LABEL_39;
      }
      v23 = (unsigned __int8 *)byte_14005A05B;
LABEL_38:
      v55 = &v42;
      v42 = 0x1000000LL;
      v56 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09F70, v23, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v53);
LABEL_39:
      LODWORD(v41) = -1073741595;
      goto LABEL_40;
    }
    v24 = RtlpFcUpdateGovernedFeaturesEffectiveStates(
            *(void **)(v15 + 80),
            *(_QWORD *)(v15 + 88),
            (__int64)a4,
            a5,
            v22,
            v39,
            0LL,
            &v48);
    LODWORD(v41) = v24;
    if ( v24 < 0 )
    {
      if ( v24 != -2147483643 )
      {
        goto LABEL_40;
      }
      LODWORD(v41) = CmFcpManagerCreateSection((LARGE_INTEGER)v48, v17, (void *)CmFcSystemManager[0], &v53);
      if ( (int)v41 < 0 )
      {
        goto LABEL_40;
      }
      LODWORD(v41) = CmFcpMapSection(&v53, &v50);
      if ( (int)v41 < 0 )
      {
        goto LABEL_40;
      }
      LODWORD(v41) = RtlpFcUpdateGovernedFeaturesEffectiveStates(
                       *(void **)(v15 + 80),
                       *(_QWORD *)(v15 + 88),
                       (__int64)a4,
                       a5,
                       (unsigned int *)v49[v18 + 1],
                       v40,
                       v51,
                       &v52);
      if ( (int)v41 < 0 )
      {
        goto LABEL_40;
      }
      if ( (int)RtlpFcValidateGovernedFeatures((__int64)v51, v52) < 0 )
      {
        if ( (unsigned int)dword_140E09F70 <= 5 || !tlgKeywordOn((__int64)&dword_140E09F70, 0x400000000001LL) )
        {
          goto LABEL_39;
        }
        v23 = (unsigned __int8 *)word_14005A0F2;
        goto LABEL_38;
      }
    }
  }
  v25 = *((unsigned int *)&v42 + v44);
  RtlpFcBufferManagerDereferenceBuffers(qword_140EFBEC8, v15);
  v27 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFBE48, 0LL, 0LL, v26);
  v12 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFBE48, 0LL);
  v29 = v27;
  if ( v12 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFBE48, v27, (struct _KTHREAD *)&stru_140EFBE48);
  }
  if ( v29 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v29, v28);
    }
    else
    {
      *((_BYTE *)v29 + 10) = 1;
    }
  }
  v30 = 3 * v25;
  v31 = CmFcSystemManager[3 * v25 + 5];
  CmFcSystemManager[v30 + 5] = v45;
  *(_QWORD *)&v45 = v31;
  v32 = CmFcSystemManager[3 * v25 + 6];
  CmFcSystemManager[v30 + 6] = *((_QWORD *)&v45 + 1);
  *((_QWORD *)&v45 + 1) = v32;
  v33 = CmFcSystemManager[3 * v25 + 7];
  CmFcSystemManager[v30 + 7] = v46;
  xmmword_140EFBEB0 = __PAIR128__(v54, v53);
  v46 = v33;
  qword_140EFBEC0 = *((_QWORD *)&v54 + 1);
  RtlpFcBufferManagerUpdateBuffers(qword_140EFBEC8, v17, (__int64)v49);
  RtlpFcWriteHighLowHigh((__int64)&qword_140EFBE58, v17);
  RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 2704, v17);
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
  CmFcpManagerPublishChangeNotifications(v34, v17, v35, v36);
  LODWORD(v41) = 0;
LABEL_55:
  for ( i = 0LL; i != 4; ++i )
  {
    CmFcpUnmapSection((__int64)&v49[3 * i]);
  }
  CmFcpCleanupSectionState((__int64)&v45);
  KeLeaveCriticalRegion();
  return (unsigned int)v41;
}
