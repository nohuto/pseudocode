/*
 * XREFs of ?OpenSharedSurfForDevice@DXGDXGIKEYEDMUTEX@@AEAAJPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 * Callees:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::OpenSharedSurfForDevice(DXGDXGIKEYEDMUTEX *this, struct DXGDEVICE *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 result; // rax
  __int64 hAsyncEvent_high; // rdi
  struct _D3DDDI_WAITFORSYNCHRONIZATIONOBJECTFROMCPU_FLAGS::$F7AD40C7F43293C52D6341E48450DADD::$5E26B6FB14B4CB4C08E82C1CB39B605A Value; // r13d
  UINT v10; // r12d
  UINT v11; // eax
  __int64 v12; // r15
  unsigned __int64 v13; // rdx
  int v14; // r15d
  _BYTE *Pool2; // rcx
  void *v16; // rax
  __int64 v17; // r9
  int Resident; // edi
  __int64 v19; // rcx
  unsigned int v20; // r15d
  __int64 v21; // r13
  unsigned int v22; // eax
  __int64 v23; // r8
  unsigned int v24; // ecx
  int v25; // ecx
  _EX_RUNDOWN_REF *v26; // rdx
  _EX_RUNDOWN_REF *v27; // rdx
  char v28; // r13
  __int64 v29; // rcx
  __int64 v30; // rsi
  ULONG_PTR Count; // r15
  struct DXGPROCESS *Current; // rax
  char v33; // r12
  char v34; // r12
  D3DKMT_HANDLE v35; // r8d
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // [rsp+28h] [rbp-D8h]
  unsigned __int64 PagingFenceValue; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  struct VIDMM_PAGING_QUEUE *v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  struct DXGPROCESS *v43; // [rsp+70h] [rbp-90h]
  _EX_RUNDOWN_REF *v44; // [rsp+78h] [rbp-88h] BYREF
  _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU v45; // [rsp+80h] [rbp-80h] BYREF
  _EX_RUNDOWN_REF *v46; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+B0h] [rbp-50h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v48; // [rsp+B8h] [rbp-48h] BYREF
  void *v49; // [rsp+C0h] [rbp-40h]
  _BYTE v50[24]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v51[14]; // [rsp+E0h] [rbp-20h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v52; // [rsp+150h] [rbp+50h] BYREF
  PVOID P; // [rsp+1C0h] [rbp+C0h]
  _BYTE v54[320]; // [rsp+1C8h] [rbp+C8h] BYREF
  int v55; // [rsp+308h] [rbp+208h]

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a2 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 234;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      234LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = *(_QWORD *)this;
  memset(&v45, 0, sizeof(v45));
  v6 = DXGDEVICE::QueryResourceInfo<_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE>((__int64)a2, &v45, v4, v5);
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    result = (unsigned int)v6;
    WdLogGlobalForLineNumber = 241;
    return result;
  }
  hAsyncEvent_high = HIDWORD(v45.hAsyncEvent);
  Value = (struct _D3DDDI_WAITFORSYNCHRONIZATIONOBJECTFROMCPU_FLAGS::$F7AD40C7F43293C52D6341E48450DADD::$5E26B6FB14B4CB4C08E82C1CB39B605A)v45.Flags.Value;
  v10 = HIDWORD(v45.hAsyncEvent) + v45.Flags.Value;
  if ( HIDWORD(v45.hAsyncEvent) + v45.Flags.Value < HIDWORD(v45.hAsyncEvent) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 250;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      250LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225621LL;
  }
  v11 = v10 + LODWORD(v45.hAsyncEvent);
  if ( v10 + LODWORD(v45.hAsyncEvent) < v10 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 256;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Overflow while calculating buffer size",
      256LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225621LL;
  }
  v12 = v11;
  v49 = operator new[](v11, 0x674D444Fu, POOL_FLAG_PAGED);
  if ( !v49 )
  {
    WdLogSingleEntry2(6LL, (__int64)this, (unsigned int)v12);
    WdLogGlobalForLineNumber = 265;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"KeyedMutex 0x%I64x failed to allocate PrivateDriverData buffer of 0x%I64d bytes",
      (__int64)this,
      v12,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  memset(v51, 0, 0x68uLL);
  v14 = *((_DWORD *)&v45.Flags + 1);
  P = 0LL;
  v55 = 0;
  if ( *((_DWORD *)&v45.Flags + 1) <= 4u )
  {
    Pool2 = v54;
    P = v54;
    if ( *((_DWORD *)&v45.Flags + 1) )
    {
      memset(v54, 0, 80LL * *((unsigned int *)&v45.Flags + 1));
      Pool2 = P;
    }
  }
  else
  {
    v13 = 0xFFFFFFFFFFFFFFFFuLL % *((unsigned int *)&v45.Flags + 1);
    if ( 0xFFFFFFFFFFFFFFFFuLL / *((unsigned int *)&v45.Flags + 1) < 0x50 )
    {
      goto LABEL_19;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 80LL * *((unsigned int *)&v45.Flags + 1), 'KgxD');
    P = Pool2;
  }
  v55 = v14;
  if ( !Pool2 )
  {
LABEL_19:
    WdLogSingleEntry0(6LL, v13);
    WdLogGlobalForLineNumber = 277;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for D3DDDI_OPENALLOCATIONINFO2",
      277LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v54 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    return 3221225495LL;
  }
  LODWORD(v51[0]) = *((_DWORD *)a2 + 117);
  v16 = (void *)v51[9];
  LODWORD(v51[2]) = v14;
  v51[3] = Pool2;
  LODWORD(v51[8]) = hAsyncEvent_high;
  if ( (_DWORD)hAsyncEvent_high )
  {
    v16 = v49;
  }
  v51[9] = v16;
  if ( Value )
  {
    v51[7] = (char *)v49 + hAsyncEvent_high;
  }
  LODWORD(v51[6]) = Value;
  if ( LODWORD(v45.hAsyncEvent) )
  {
    v51[5] = (char *)v49 + v10;
  }
  v17 = *(_QWORD *)this;
  LODWORD(v51[4]) = v45.hAsyncEvent;
  Resident = DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCEFROMNTHANDLE>(
               (ADAPTER_RENDER **)a2,
               (__int64)v51,
               0,
               v17,
               0,
               0LL,
               0,
               0LL,
               0LL,
               0LL);
  if ( Resident >= 0 )
  {
    v19 = *((_QWORD *)this + 1);
    v20 = v51[10];
    *((_DWORD *)this + 22) = v51[10];
    v21 = *(_QWORD *)(v19 + 40);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v21 + 248));
    v22 = (v20 >> 6) & 0xFFFFFF;
    if ( v22 < *(_DWORD *)(v21 + 296) )
    {
      v23 = *(_QWORD *)(v21 + 280);
      v24 = *(_DWORD *)(v23 + 16LL * v22 + 8);
      if ( v20 >> 30 == ((v24 >> 5) & 3) && (v24 & 0x2000) == 0 )
      {
        v25 = v24 & 0x1F;
        if ( v25 )
        {
          if ( v25 == 4 )
          {
            v26 = *(_EX_RUNDOWN_REF **)(v23 + 16LL * v22);
            goto LABEL_37;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v26 = 0LL;
LABEL_37:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v44, v26);
    _InterlockedDecrement((volatile signed __int32 *)(v21 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v21 + 248), 0);
    KeLeaveCriticalRegion();
    if ( !v44 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 22));
      v38 = *((unsigned int *)this + 22);
      WdLogGlobalForLineNumber = 455;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"KeyedMutex 0x%I64x failed to find resource for handle 0x%I64x",
        (__int64)this,
        v38,
        0LL,
        0LL,
        0LL);
      Resident = -1073741811;
      goto LABEL_64;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v50, (struct DXGFASTMUTEX *const)&v44[10], 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v50);
    v27 = v44;
    v28 = 0;
    v29 = *(unsigned int *)(v44[3].Count + 16);
    *((_DWORD *)this + 23) = v29;
    v30 = *((_QWORD *)a2 + 2);
    PagingFenceValue = 0LL;
    v41 = 0LL;
    v48 = 0LL;
    Count = v27[3].Count;
    Current = DXGPROCESS::GetCurrent(v29, (__int64)v27);
    v33 = *((_BYTE *)a2 + 1917);
    v43 = Current;
    v42 = *(_QWORD *)(v30 + 16);
    v34 = v33 & 1;
    if ( !v34
      && (DXGDEVICE::UmdManagesResidency(a2)
       || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2580LL) & 0x40) != 0) )
    {
      VIDMM_EXPORT::VidMmGetDevicePagingQueue(
        *(VIDMM_EXPORT **)(v30 + 760),
        *((struct VIDMM_DEVICE **)a2 + 99),
        (*(_DWORD *)(Count + 72) >> 12) & 0x3F,
        &v41,
        &v48);
    }
    if ( DXGDEVICE::UmdManagesResidency(a2) )
    {
      v40 = 0LL;
      v47 = 0LL;
      if ( v34 )
      {
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v46, (_EX_RUNDOWN_REF *)Count);
        Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v42 + 4776),
                     *((_DWORD *)v43 + 122),
                     *((_DWORD *)a2 + 118),
                     0,
                     (struct D3DDDI_MAKERESIDENT_FLAGS)3,
                     1u,
                     (const struct DXGALLOCATIONREFERENCE *)&v46,
                     &v40,
                     &v47);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v46);
      }
      else
      {
        Resident = VIDMM_EXPORT::VidMmMakeResident(
                     *(VIDMM_EXPORT **)(v30 + 760),
                     *(struct VIDMM_GLOBAL **)(v30 + 768),
                     v41,
                     (struct VIDMM_MULTI_ALLOC **)(Count + 24),
                     1u,
                     3u,
                     &v40,
                     &v47);
      }
      if ( Resident < 0 )
      {
        WdLogSingleEntry1(3LL, Resident);
        WdLogGlobalForLineNumber = 379;
LABEL_62:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v50);
LABEL_64:
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v44);
        goto LABEL_66;
      }
      if ( Resident == 259 )
      {
        v28 = 1;
        PagingFenceValue = v40;
        Resident = 0;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 2580LL) & 0x40) != 0 )
    {
      memset(&v52, 0, sizeof(v52));
      v36 = *(_QWORD *)(v30 + 16);
      v52.Protection.Value = 1LL;
      v52.MinimumAddress = *(_QWORD *)(v36 + 3064);
      v52.MaximumAddress = *(_QWORD *)(v36 + 3072);
      if ( v34 )
      {
        v37 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v42 + 4776),
                *((_DWORD *)v43 + 122),
                a2,
                0,
                *(_DWORD *)(Count + 16),
                &v52);
      }
      else
      {
        v37 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *(VIDMM_EXPORT **)(v30 + 760),
                *(struct VIDMM_GLOBAL **)(v30 + 768),
                v41,
                *(struct VIDMM_MULTI_ALLOC **)(Count + 24),
                &v52,
                1,
                0xFFFFFFFE);
      }
      Resident = v37;
      if ( v37 >= 0 )
      {
        if ( v37 == 259 )
        {
          Resident = 0;
          PagingFenceValue = v52.PagingFenceValue;
          goto LABEL_52;
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v37);
        WdLogGlobalForLineNumber = 422;
      }
    }
    if ( !v28 )
    {
      goto LABEL_62;
    }
LABEL_52:
    if ( v34 )
    {
      v35 = *((_DWORD *)a2 + 118);
      v45.ObjectHandleArray = 0LL;
      *(_OWORD *)&v45.hAsyncEvent = 0LL;
      v45.hDevice = v35;
      v45.ObjectCount = 1;
      v45.FenceValueArray = &PagingFenceValue;
      Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                   (struct DXGADAPTER **)(v42 + 4776),
                   v43,
                   v35,
                   &v45,
                   1u);
    }
    else
    {
      VIDMM_EXPORT::VidMmWaitForFences(
        *(VIDMM_EXPORT **)(v30 + 760),
        *(struct VIDMM_GLOBAL **)(v30 + 768),
        &v48,
        &PagingFenceValue);
    }
    goto LABEL_62;
  }
  WdLogSingleEntry2(4LL, (__int64)this, *(_QWORD *)this);
  WdLogGlobalForLineNumber = 461;
LABEL_66:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v49);
  if ( P != v54 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)Resident;
}
