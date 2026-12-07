/*
 * XREFs of ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@IPEAE@Z
 * Callers:
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DdiOpenNativeFence@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_OPENNATIVEFENCE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNativeFenceDriverHandle@DXGSYNCOBJECT@@QEAAPEAXPEAVADAPTER_RENDER@@@Z
 *     ?GetNativeFenceMonitoredValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVADAPTER_RENDER@@@Z
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsMonitoredFenceOpenedAsNativeFence@DXGSYNCOBJECT@@QEAA_NPEAVADAPTER_RENDER@@@Z
 *     ?IsNativeFenceOpenedAsMonitoredFence@DXGSYNCOBJECT@@QEAA_NPEAVADAPTER_RENDER@@@Z
 *     ?VidMmMapCpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 *     ?VidMmMapGpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI@Z
 *     ?VidMmOpenFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICESYNCOBJECT::Initialize(
        DXGDEVICESYNCOBJECT *this,
        struct DXGSYNCOBJECT *a2,
        struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  int v9; // eax
  __int64 v10; // rdx
  DXGSYNCOBJECT *v11; // rcx
  __int64 v12; // rdi
  VIDMM_EXPORT **v14; // r13
  struct VIDMM_DEVICE *v15; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *CurrentValueStorage; // rax
  DXGSYNCOBJECT *v17; // rcx
  struct VIDMM_MONITORED_FENCE_STORAGE *NativeFenceMonitoredValueStorage; // rax
  __int64 v19; // r9
  VIDMM_EXPORT *v20; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *v21; // rax
  VIDMM_EXPORT *v22; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *v23; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *v24; // rax
  __int64 v25; // r10
  __int64 v26; // r8
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  int v30; // eax
  VIDMM_EXPORT *v31; // rsi
  struct VIDMM_MONITORED_FENCE_STORAGE *v32; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *v33; // rax
  VIDMM_EXPORT *v34; // rbx
  struct VIDMM_MONITORED_FENCE_STORAGE *v35; // rax
  struct VIDMM_MONITORED_FENCE_STORAGE *v36; // rax
  __int64 v37; // r10
  struct VIDMM_MONITORED_FENCE_STORAGE *v38; // rax
  __int64 v39; // r10
  __int64 v40; // r8
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  int v44; // eax
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rbx
  _QWORD *v49; // rax
  struct DXGPROCESS *Current; // rbx
  _QWORD *v51; // rdi
  unsigned int v52; // eax
  unsigned int v53; // edx
  unsigned int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // r9
  _DWORD *v57; // rcx
  __int64 v58; // rbx
  struct _VIDSCH_SYNC_OBJECT *v59; // rax
  _BYTE v60[32]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v61[18]; // [rsp+70h] [rbp-90h] BYREF

  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 222;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->GetRenderCore()->IsCoreResourceSharedOwner()",
      222LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS *)this + 18) = a3;
  *((_QWORD *)this + 4) = a2;
  v9 = DXGSYNCOBJECT::AddReference(a2);
  LODWORD(v12) = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v9);
    WdLogGlobalForLineNumber = 235;
    return (unsigned int)v12;
  }
  *((_BYTE *)this + 92) |= 1u;
  if ( (*((_DWORD *)a2 + 107) & 2) != 0 )
  {
    goto LABEL_46;
  }
  v14 = *(VIDMM_EXPORT ***)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_DWORD *)(*((_QWORD *)this + 4) + 420LL) == 7 )
  {
    if ( g_Feature_FenceStorageUsingVidMmAlloc )
    {
      v12 = (__int64)v14[95];
      v15 = *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL);
      CurrentValueStorage = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      LODWORD(v12) = VIDMM_EXPORT::VidMmOpenFenceStorageSlot((VIDMM_EXPORT *)v12, CurrentValueStorage, v15);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      v17 = (DXGSYNCOBJECT *)*((_QWORD *)this + 4);
      *((_BYTE *)this + 92) |= 0x10u;
      NativeFenceMonitoredValueStorage = DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(
                                           v17,
                                           (struct ADAPTER_RENDER *)v14);
      LODWORD(v12) = VIDMM_EXPORT::VidMmOpenFenceStorageSlot(
                       v14[95],
                       NativeFenceMonitoredValueStorage,
                       *(struct VIDMM_DEVICE **)(v19 + 792));
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      *((_BYTE *)this + 92) |= 8u;
    }
    if ( (*((_DWORD *)DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4)) + 13) & 1) != 0 )
    {
      v20 = v14[95];
      v21 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      LODWORD(v12) = VIDMM_EXPORT::VidMmMapCpuVA(
                       v20,
                       *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                       v21,
                       (void **)this + 7,
                       0);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      *((_QWORD *)this + 8) = *((_QWORD *)DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4)) + 1);
    }
    v22 = v14[95];
    v23 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
    LODWORD(v12) = VIDMM_EXPORT::VidMmMapGpuVA(
                     v22,
                     *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                     v23,
                     (unsigned __int64 *)this + 6,
                     a4);
    if ( (int)v12 < 0 )
    {
      return (unsigned int)v12;
    }
    if ( !DXGSYNCOBJECT::IsNativeFenceOpenedAsMonitoredFence(
            *((DXGSYNCOBJECT **)this + 4),
            *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
    {
      v24 = DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(v11, (struct ADAPTER_RENDER *)v14);
      LODWORD(v12) = VIDMM_EXPORT::VidMmMapGpuVA(
                       v14[95],
                       *(struct VIDMM_DEVICE **)(v25 + 792),
                       v24,
                       (unsigned __int64 *)this + 13,
                       a4);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
      {
        memset(v61, 0, sizeof(v61));
        v61[2] = *(_QWORD *)(*((_QWORD *)this + 2) + 616LL);
        v61[0] = DXGSYNCOBJECT::GetNativeFenceDriverHandle(*((DXGSYNCOBJECT **)this + 4), (struct ADAPTER_RENDER *)v14);
        v61[3] = *((_QWORD *)this + 6);
        v61[4] = *((_QWORD *)this + 13);
        v61[1] = this;
        if ( a5 )
        {
          v27 = *((_OWORD *)a5 + 1);
          *(_OWORD *)((char *)&v61[5] + 4) = *(_OWORD *)a5;
          v28 = *((_OWORD *)a5 + 2);
          *(_OWORD *)((char *)&v61[7] + 4) = v27;
          v29 = *((_OWORD *)a5 + 3);
          *(_OWORD *)((char *)&v61[9] + 4) = v28;
          *(_OWORD *)((char *)&v61[11] + 4) = v29;
        }
        v30 = ADAPTER_RENDER::DdiOpenNativeFence((ADAPTER_RENDER *)v14, (struct _DXGKARG_OPENNATIVEFENCE *)v61, v26);
        v12 = v30;
        if ( v30 < 0 )
        {
          WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v30);
          WdLogGlobalForLineNumber = 340;
LABEL_36:
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"DXGDEVICE: 0x%I64x | DdiOpenNativeFence failed with Status = 0x%I64x",
            *((_QWORD *)this + 2),
            v12,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v12;
        }
LABEL_37:
        if ( a5 )
        {
          v45 = *(_OWORD *)((char *)&v61[7] + 4);
          *(_OWORD *)a5 = *(_OWORD *)((char *)&v61[5] + 4);
          v46 = *(_OWORD *)((char *)&v61[9] + 4);
          *((_OWORD *)a5 + 1) = v45;
          v47 = *(_OWORD *)((char *)&v61[11] + 4);
          *((_OWORD *)a5 + 2) = v46;
          *((_OWORD *)a5 + 3) = v47;
        }
        *((_QWORD *)this + 12) = v61[1];
      }
    }
  }
  else
  {
    if ( g_Feature_FenceStorageUsingVidMmAlloc )
    {
      v31 = v14[95];
      v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 792LL);
      v32 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      LODWORD(v12) = VIDMM_EXPORT::VidMmOpenFenceStorageSlot(v31, v32, (struct VIDMM_DEVICE *)v12);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      *((_BYTE *)this + 92) |= 0x10u;
    }
    v12 = (__int64)v14[95];
    v33 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
    LODWORD(v12) = VIDMM_EXPORT::VidMmMapCpuVA(
                     (VIDMM_EXPORT *)v12,
                     *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                     v33,
                     (void **)this + 7,
                     0);
    if ( (int)v12 < 0 )
    {
      return (unsigned int)v12;
    }
    if ( *(_BYTE *)&a3.0 >= 0 )
    {
      v34 = v14[95];
      v35 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
      LODWORD(v12) = VIDMM_EXPORT::VidMmMapGpuVA(
                       v34,
                       *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                       v35,
                       (unsigned __int64 *)this + 6,
                       a4);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
    }
    v36 = DXGSYNCOBJECT::GetCurrentValueStorage(*((DXGSYNCOBJECT **)this + 4));
    v37 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 8) = *((_QWORD *)v36 + 1);
    if ( DXGSYNCOBJECT::IsMonitoredFenceOpenedAsNativeFence(
           *((DXGSYNCOBJECT **)this + 4),
           *(struct ADAPTER_RENDER **)(v37 + 16)) )
    {
      v38 = DXGSYNCOBJECT::GetNativeFenceMonitoredValueStorage(v11, (struct ADAPTER_RENDER *)v14);
      LODWORD(v12) = VIDMM_EXPORT::VidMmMapGpuVA(
                       v14[95],
                       *(struct VIDMM_DEVICE **)(v39 + 792),
                       v38,
                       (unsigned __int64 *)this + 13,
                       a4);
      if ( (int)v12 < 0 )
      {
        return (unsigned int)v12;
      }
      if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
      {
        memset(v61, 0, sizeof(v61));
        v61[2] = *(_QWORD *)(*((_QWORD *)this + 2) + 616LL);
        v61[0] = DXGSYNCOBJECT::GetNativeFenceDriverHandle(*((DXGSYNCOBJECT **)this + 4), (struct ADAPTER_RENDER *)v14);
        v61[3] = *((_QWORD *)this + 6);
        v61[4] = *((_QWORD *)this + 13);
        v61[1] = this;
        if ( a5 )
        {
          v41 = *((_OWORD *)a5 + 1);
          *(_OWORD *)((char *)&v61[5] + 4) = *(_OWORD *)a5;
          v42 = *((_OWORD *)a5 + 2);
          *(_OWORD *)((char *)&v61[7] + 4) = v41;
          v43 = *((_OWORD *)a5 + 3);
          *(_OWORD *)((char *)&v61[9] + 4) = v42;
          *(_OWORD *)((char *)&v61[11] + 4) = v43;
        }
        v44 = ADAPTER_RENDER::DdiOpenNativeFence((ADAPTER_RENDER *)v14, (struct _DXGKARG_OPENNATIVEFENCE *)v61, v40);
        v12 = v44;
        if ( v44 < 0 )
        {
          WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v44);
          WdLogGlobalForLineNumber = 428;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
    }
  }
  if ( (*((_DWORD *)this + 18) & 0x50) == 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v60, (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 4) + 32LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v60);
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this);
    if ( VidSchSyncObject )
    {
      v49 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
      *((_QWORD *)this + 3) = v49;
      if ( !v49 )
      {
        LODWORD(v12) = -1073741801;
LABEL_59:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v60);
        return (unsigned int)v12;
      }
      v49[2] = VidSchSyncObject;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL)
                                                         + 8LL)
                                             + 704LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 800LL),
        *((_QWORD *)this + 3));
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v60);
  }
LABEL_46:
  if ( (*((_BYTE *)this + 92) & 4) != 0 )
  {
    Current = DXGPROCESS::GetCurrent((__int64)v11, v10);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v60,
      (struct _KTHREAD **)Current);
    v51 = (_QWORD *)((char *)Current + 280);
    v52 = HMGRTABLE::AllocHandle((unsigned int *)Current + 70, (__int64)this, 11, 0, 0);
    *((_DWORD *)this + 10) = v52;
    v53 = v52;
    if ( !v52 )
    {
      LODWORD(v12) = -1073741801;
      WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 481;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"pSyncObject 0x%I64x: Fail to allocate per process handle, returning 0x%I64x",
        (__int64)this,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
      return (unsigned int)v12;
    }
    v54 = (v52 >> 6) & 0xFFFFFF;
    if ( v54 < *((_DWORD *)Current + 74) )
    {
      v55 = *(_DWORD *)(*v51 + 16LL * v54 + 8);
      if ( v53 >> 30 == ((v55 >> 5) & 3) && (v55 & 0x2000) == 0 && (v55 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v51 + 16LL * v54 + 8) = v55 | 0x2000;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v60);
    v56 = *((_QWORD *)this + 2);
    if ( (*(_BYTE *)(v56 + 1917) & 1) == 0 )
    {
      if ( (v57 = (_DWORD *)*((_QWORD *)this + 4), v57[105] == 7)
        && !DXGSYNCOBJECT::IsNativeFenceOpenedAsMonitoredFence(
              (DXGSYNCOBJECT *)v57,
              *(struct ADAPTER_RENDER **)(v56 + 16))
        || DXGSYNCOBJECT::IsMonitoredFenceOpenedAsNativeFence(
             (DXGSYNCOBJECT *)v57,
             *(struct ADAPTER_RENDER **)(v56 + 16)) )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v60, (struct DXGFASTMUTEX *const)(v57 + 8), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v60);
        v58 = *((_QWORD *)this + 2);
        v12 = *(_QWORD *)(v58 + 16);
        v59 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(this);
        LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*(_QWORD *)(v12 + 736) + 8LL) + 1160LL))(
                         *(_QWORD *)(v12 + 744),
                         *(_QWORD *)(v58 + 800),
                         *((unsigned int *)this + 10),
                         (char *)this + 120,
                         v59);
        if ( (int)v12 < 0 )
        {
          goto LABEL_59;
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v60);
      }
    }
  }
  return 0LL;
}
