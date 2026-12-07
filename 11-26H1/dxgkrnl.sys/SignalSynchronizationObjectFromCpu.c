/*
 * XREFs of ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSignalSynchronizationObjectFromCpu
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_VIDSCH_SYNC_OBJECT@@$03@@QEAAPEAPEAU_VIDSCH_SYNC_OBJECT@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGSYNCOBJECT@@$03@@QEAAPEAPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGSYNCOBJECT@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@PEAVADAPTER_RENDER@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsSyncObjectLockSharedOwner@DXGGLOBAL@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VidSchSignalSyncObjectsFromCpu@VIDSCH_EXPORT@@QEAAJIPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall SignalSynchronizationObjectFromCpu(
        struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU *a1,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3)
{
  PERESOURCE *Global; // rax
  UINT ObjectCount; // edx
  PVOID Elements; // r13
  struct _VIDSCH_SYNC_OBJECT **v9; // r12
  UINT v10; // r8d
  UINT v11; // eax
  __int64 v12; // r14
  D3DKMT_HANDLE v13; // edi
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // rax
  struct DXGDEVICE *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  const D3DKMT_HANDLE *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  const D3DKMT_HANDLE *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r8
  UINT v34; // edx
  UINT v35; // r8d
  __int64 v36; // rdi
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v38; // r8d
  int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdi
  const D3DKMT_HANDLE *ObjectHandleArray; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // [rsp+20h] [rbp-E0h]
  struct _D3DDDICB_SIGNALFLAGS v46[2]; // [rsp+20h] [rbp-E0h]
  int v47; // [rsp+70h] [rbp-90h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  char v49; // [rsp+80h] [rbp-80h]
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v51[32]; // [rsp+90h] [rbp-70h] BYREF
  int v52; // [rsp+B0h] [rbp-50h]
  PVOID v53; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v54[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v55; // [rsp+E0h] [rbp-20h]
  _QWORD v56[4]; // [rsp+E8h] [rbp-18h] BYREF
  char v57; // [rsp+108h] [rbp+8h]
  UINT v58; // [rsp+160h] [rbp+60h]

  v47 = -1;
  v48 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v49 = 1;
    v47 = 2044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2044);
    }
  }
  else
  {
    v49 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v47, 2044);
  if ( (unsigned int)Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline() )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::IsSyncObjectLockSharedOwner(Global) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5895;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGGLOBAL::GetGlobal()->IsSyncObjectLockSharedOwner()",
        5895LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5901;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice != NULL", 5901LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a1->ObjectCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5902;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSignalSyncObject->ObjectCount > 0",
      5902LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_QWORD *)a3 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5903;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore() != NULL",
      5903LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ObjectCount = a1->ObjectCount;
  v53 = 0LL;
  v55 = 0;
  P = 0LL;
  v52 = 0;
  Elements = PagedPoolZeroedArray<DXGSYNCOBJECT *,4>::AllocateElements((__int64)&v53, ObjectCount);
  if ( !Elements )
  {
    goto LABEL_64;
  }
  v9 = (struct _VIDSCH_SYNC_OBJECT **)PagedPoolZeroedArray<_VIDSCH_SYNC_OBJECT *,4>::AllocateElements(
                                        &P,
                                        a1->ObjectCount);
  if ( !v9 )
  {
    goto LABEL_64;
  }
  v10 = a1->ObjectCount;
  v11 = 0;
  v58 = 0;
  if ( !v10 )
  {
LABEL_33:
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
      (__int64)v56,
      Elements,
      v10);
    if ( !v57 )
    {
      if ( (*((_BYTE *)a3 + 1917) & 1) != 0 )
      {
        v31 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 16LL) + 4776LL),
                a2,
                a1->ObjectCount,
                (unsigned int *)a1->ObjectHandleArray,
                a1->Flags,
                0,
                0LL,
                (unsigned __int64 *)a1->FenceValueArray,
                0LL,
                0LL,
                0,
                1,
                a3);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v56);
        if ( P != v51 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v52 = 0;
        if ( v53 != v54 && v53 )
        {
          ExFreePoolWithTag(v53, 0);
        }
        v53 = 0LL;
        v55 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
        if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v47);
        }
        return v31;
      }
      v34 = a1->ObjectCount;
      v35 = 0;
      if ( !v34 )
      {
LABEL_88:
        v39 = VIDSCH_EXPORT::VidSchSignalSyncObjectsFromCpu(
                *(VIDSCH_EXPORT **)(*((_QWORD *)a3 + 2) + 736LL),
                v34,
                v9,
                a1->Flags,
                a1->FenceValueArray);
        v41 = v39;
        if ( v39 < 0 )
        {
          WdLogSingleEntry1(2LL, v39);
          WdLogGlobalForLineNumber = 6049;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"VidSchSignalSyncObjectsFromCpu failed with return code 0x%I64x.",
            v41,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v46[0] = (struct _D3DDDICB_SIGNALFLAGS)a1->ObjectCount;
          McTemplateK0pqPR1XR1_EtwWriteTransfer(
            v46[0].Value,
            &EventSignalSynchronizationObjectFromCpu,
            v40,
            a3,
            *(_QWORD *)&v46[0].0,
            v9,
            a1->FenceValueArray);
        }
        DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v56);
        if ( P != v51 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v52 = 0;
        if ( v53 != v54 && v53 )
        {
          ExFreePoolWithTag(v53, 0);
        }
        v53 = 0LL;
        v55 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
        if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v47);
        }
        return (unsigned int)v41;
      }
      while ( 1 )
      {
        v36 = v35;
        VidSchSyncObject = DXGSYNCOBJECT::GetVidSchSyncObject(
                             *((DXGSYNCOBJECT **)Elements + v35),
                             *((struct ADAPTER_RENDER **)a3 + 2));
        v9[v36] = VidSchSyncObject;
        if ( !VidSchSyncObject )
        {
          break;
        }
        v34 = a1->ObjectCount;
        v35 = v38 + 1;
        if ( v35 >= v34 )
        {
          goto LABEL_88;
        }
      }
      WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v36]);
      ObjectHandleArray = a1->ObjectHandleArray;
      WdLogGlobalForLineNumber = 6029;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%x object adapter state has been destroyed, and it cannot be signaled.",
        ObjectHandleArray[v36],
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v56);
      if ( P != v51 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v52 = 0;
      if ( v53 != v54 && v53 )
      {
        ExFreePoolWithTag(v53, 0);
      }
LABEL_98:
      v53 = 0LL;
      v55 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
      if ( !v49 )
      {
        return 3221225485LL;
      }
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_100:
      if ( !v23 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v47);
      }
      return 3221225485LL;
    }
    if ( v56[0] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 5998;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The same sync object handle is passed twice",
        5998LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v56);
      if ( P != v51 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v52 = 0;
      if ( v53 != v54 && v53 )
      {
        ExFreePoolWithTag(v53, 0);
      }
      v53 = 0LL;
      v55 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
      if ( !v49 )
      {
        return 3221225485LL;
      }
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_100;
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>((__int64)v56);
LABEL_64:
    if ( P != v51 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v52 = 0;
    if ( v53 != v54 && v53 )
    {
      ExFreePoolWithTag(v53, 0);
    }
    v53 = 0LL;
    v55 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
    if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v47);
    }
    return 3221225495LL;
  }
  while ( 1 )
  {
    v12 = v11;
    v13 = a1->ObjectHandleArray[v11];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)a2 + 31);
    v14 = (v13 >> 6) & 0xFFFFFF;
    if ( v14 < *((_DWORD *)a2 + 74)
      && (v15 = *((_QWORD *)a2 + 35), v16 = *(_DWORD *)(v15 + 16LL * v14 + 8), v13 >> 30 == ((v16 >> 5) & 3))
      && (v16 & 0x2000) == 0
      && (v17 = v16 & 0x1F) != 0 )
    {
      if ( v17 == 11 )
      {
        v18 = *(_QWORD *)(v15 + 16LL * v14);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        v18 = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v18 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)a2 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)a2 + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v18 )
    {
      WdLogSingleEntry4(2LL, (__int64)a2, a1->ObjectHandleArray[v12], v12, -1073741811LL);
      v28 = a1->ObjectHandleArray;
      WdLogGlobalForLineNumber = 5940;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to signal with invalid hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)a2,
        v28[v12],
        v12,
        -1073741811LL,
        0LL);
LABEL_44:
      if ( P != v51 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v52 = 0;
      P = 0LL;
      if ( v53 != v54 && v53 )
      {
        ExFreePoolWithTag(v53, 0);
      }
      goto LABEL_98;
    }
    if ( (*(_DWORD *)(v18 + 72) & 0x10) != 0 )
    {
      break;
    }
    v19 = *(_QWORD *)(v18 + 32);
    if ( *(_DWORD *)(v19 + 420) == 7 && *(_DWORD *)(v19 + 316) == 1 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 5956;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGDEVICESYNCOBJECT 0x%x. Queuing Wait/Signals not supported on native fence of type D3DDDI_NATIVEFENCE_TYPE_INT"
         "RA_GPU, returning STATUS_INVALID_PARAMETER",
        v18,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_44;
    }
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5961;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pSyncObject->GetDevice()->GetRenderAdapter()->IsCoreResourceSharedOwner()",
        5961LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_QWORD *)Elements + v12) = *(_QWORD *)(v18 + 32);
    v20 = *(struct DXGDEVICE **)(v18 + 16);
    if ( v20 != a3 )
    {
      WdLogSingleEntry5(2LL, (__int64)v20, v18, v12, (__int64)a3, -1073741811LL);
      v45 = *(_QWORD *)(v18 + 16);
      WdLogGlobalForLineNumber = 5972;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGDEVICE 0x%I64x for DXGDEVICESYNCOBJECT 0x%I64x at index 0x%I64d does not match expected DXGDEVICE 0x%I64x, re"
         "turning 0x%I64x.",
        v45,
        v18,
        v12,
        (__int64)a3,
        -1073741811LL);
      goto LABEL_44;
    }
    v10 = a1->ObjectCount;
    v11 = v58 + 1;
    v58 = v11;
    if ( v11 >= v10 )
    {
      goto LABEL_33;
    }
  }
  WdLogSingleEntry1(2LL, a1->ObjectHandleArray[v12]);
  v24 = a1->ObjectHandleArray;
  WdLogGlobalForLineNumber = 5948;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x object is opened as wait only and thus cannot be signaled.",
    v24[v12],
    0LL,
    0LL,
    0LL,
    0LL);
  if ( P != v51 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v52 = 0;
  if ( v53 != v54 && v53 )
  {
    ExFreePoolWithTag(v53, 0);
  }
  v53 = 0LL;
  v55 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
  if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v47);
  }
  return 3221225506LL;
}
