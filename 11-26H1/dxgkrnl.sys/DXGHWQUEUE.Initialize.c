/*
 * XREFs of ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callers:
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DdiCreateHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATEHWQUEUE@@@Z
 *     ?GetCurrentValueStorage@DXGSYNCOBJECT@@QEAAPEAUVIDMM_MONITORED_FENCE_STORAGE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNativeFenceDriverHandle@DXGSYNCOBJECT@@QEAAPEAXPEAVADAPTER_RENDER@@@Z
 *     ?GetProcessRenderAdapterInfo@DXGDEVICE@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?VidSchSetHwQueueProgressFenceObject@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@W4VIDSCH_HW_QUEUE_PROGRESS_FENCE_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::Initialize(DXGHWQUEUE *this, struct _D3DKMT_CREATEHWQUEUE *a2, void *a3)
{
  struct _D3DDDI_CREATEHWQUEUEFLAGS::$A253BDBBB239395E9D9C573E92799421::$8C19F7357F70E64AC3CA26DE294FEA6E Value; // eax
  _QWORD *v7; // r15
  char v8; // al
  __int64 v9; // rax
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v11; // rax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rax
  struct DXGGLOBAL *v15; // rax
  int SyncObject; // eax
  __int64 v17; // rsi
  D3DKMT_HANDLE v18; // edi
  __int64 v19; // rax
  __int64 v20; // r9
  unsigned int v21; // r8d
  unsigned __int64 v22; // rdi
  UINT v23; // eax
  __int64 v24; // rcx
  void *v25; // rcx
  D3DGPU_VIRTUAL_ADDRESS v26; // rax
  __int64 v27; // rdx
  int v28; // eax
  __int64 *v29; // rsi
  int HwQueue; // eax
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  struct _VIDSCH_SYNC_OBJECT *v34; // rax
  unsigned int v35; // eax
  __int64 v36; // r8
  __int64 result; // rax
  struct DXGGLOBAL *v38; // rax
  __int64 v39; // rdi
  D3DKMT_HANDLE v40; // esi
  __int64 v41; // rax
  __int64 v42; // r9
  unsigned int v43; // r8d
  unsigned __int64 v44; // rbx
  _BYTE v45[16]; // [rsp+70h] [rbp-90h] BYREF
  _DXGKARG_CREATEHWQUEUE v46; // [rsp+80h] [rbp-80h] BYREF
  void *NativeFenceDriverHandle; // [rsp+B0h] [rbp-50h]
  _QWORD v48[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v49[16]; // [rsp+130h] [rbp+30h] BYREF
  D3DKMT_HANDLE v50; // [rsp+1C0h] [rbp+C0h] BYREF
  void *v51; // [rsp+1D0h] [rbp+D0h]

  v51 = a3;
  memset(v49, 0, 0x50uLL);
  Value = (struct _D3DDDI_CREATEHWQUEUEFLAGS::$A253BDBBB239395E9D9C573E92799421::$8C19F7357F70E64AC3CA26DE294FEA6E)a2->Flags.Value;
  v7 = (_QWORD *)((char *)this + 16);
  LODWORD(v49[0]) = 5;
  if ( (*(_BYTE *)&Value & 8) != 0 || (v8 = 0, (*(_DWORD *)(*v7 + 392LL) & 0x20) != 0) )
  {
    v8 = 1;
  }
  *((_BYTE *)this + 149) = v8;
  v9 = *v7;
  v50 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL) + 16LL) + 209LL) )
  {
    result = DXGHWQUEUE::InitializeOnHost(this, a2, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v45, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v45);
  if ( (a2->Flags.Value & 0x20) != 0 )
  {
    memset(v48, 0, sizeof(v48));
    v38 = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::CreateSyncObject(
            (__int64)v38,
            *(struct ADAPTER_RENDER **)(*(_QWORD *)(*v7 + 16LL) + 16LL),
            *(struct VIDMM_DEVICE ***)(*v7 + 16LL),
            1 << *(_DWORD *)(*v7 + 388LL),
            0LL,
            3,
            0,
            0LL,
            0LL,
            (struct DXGDEVICESYNCOBJECT **)this + 7,
            &v50,
            0LL,
            (__int64)v48,
            0LL);
  }
  else
  {
    v11 = DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::CreateSyncObject(
            (__int64)v11,
            *(struct ADAPTER_RENDER **)(*(_QWORD *)(*v7 + 16LL) + 16LL),
            *(struct VIDMM_DEVICE ***)(*v7 + 16LL),
            1 << *(_DWORD *)(*v7 + 388LL),
            (__int64)v49,
            3,
            0,
            0LL,
            0LL,
            (struct DXGDEVICESYNCOBJECT **)this + 7,
            &v50,
            0LL,
            0LL,
            0LL);
  }
  LODWORD(v13) = v12;
  v14 = *v7;
  if ( (int)v13 < 0 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(v14 + 16), (int)v13);
    WdLogGlobalForLineNumber = 612;
LABEL_46:
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v45);
    return (unsigned int)v13;
  }
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL) + 16LL) + 209LL) )
  {
    v40 = v50;
    *(_DWORD *)(*((_QWORD *)this + 7) + 44LL) = a2->hHwQueueProgressFence;
    a2->hHwQueueProgressFence = v40;
    v13 = *(_QWORD *)(*(_QWORD *)(*v7 + 16LL) + 40LL);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v13 + 248));
    v41 = (v40 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v41 < *(_DWORD *)(v13 + 296) )
    {
      v42 = *(_QWORD *)(v13 + 280);
      v43 = *(_DWORD *)(v42 + 16 * v41 + 8);
      if ( v40 >> 30 == ((v43 >> 5) & 3) && (v43 & 0x1F) != 0 )
      {
        v44 = 16 * (((unsigned __int64)v40 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v44 + v42 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*(_QWORD *)(v13 + 280) + v44 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v13 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 248), 0);
    KeLeaveCriticalRegion();
    LODWORD(v13) = 0;
    goto LABEL_46;
  }
  memset(v48, 0, 0x50uLL);
  v48[1] = *((_QWORD *)this + 11);
  v48[0] = 0x8000000005LL;
  v15 = DXGGLOBAL::GetGlobal();
  SyncObject = DXGGLOBAL::CreateSyncObject(
                 (__int64)v15,
                 *(struct ADAPTER_RENDER **)(*(_QWORD *)(*v7 + 16LL) + 16LL),
                 *(struct VIDMM_DEVICE ***)(*v7 + 16LL),
                 1 << *(_DWORD *)(*v7 + 388LL),
                 (__int64)v48,
                 16,
                 0,
                 0LL,
                 0LL,
                 (struct DXGDEVICESYNCOBJECT **)this + 10,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
  LODWORD(v13) = SyncObject;
  if ( SyncObject < 0 )
  {
    WdLogSingleEntry2(3LL, *(_QWORD *)(*v7 + 16LL), SyncObject);
    WdLogGlobalForLineNumber = 650;
    goto LABEL_46;
  }
  if ( v45[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v45);
  }
  v17 = *(_QWORD *)(*(_QWORD *)(*v7 + 16LL) + 40LL);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v17 + 248));
  v18 = v50;
  v19 = (v50 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v19 < *(_DWORD *)(v17 + 296) )
  {
    v20 = *(_QWORD *)(v17 + 280);
    v21 = *(_DWORD *)(v20 + 16 * v19 + 8);
    if ( v50 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x1F) != 0 )
    {
      v22 = 16 * (((unsigned __int64)v50 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v22 + v20 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v17 + 280) + v22 + 8) &= ~0x2000u;
      v18 = v50;
    }
  }
  *(_QWORD *)(v17 + 256) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 248), 0);
  KeLeaveCriticalRegion();
  v23 = a2->Flags.Value;
  v46.pPrivateDriverData = v51;
  v46.PrivateDriverDataSize = a2->PrivateDriverDataSize;
  NativeFenceDriverHandle = 0LL;
  v46.hHwQueue = this;
  v46.Flags.Value = v23;
  memset(&v46.hHwQueueProgressFence, 0, 24);
  if ( (v23 & 0x20) != 0 )
  {
    v39 = *(_QWORD *)(*((_QWORD *)this + 7) + 32LL);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v39 + 32));
    NativeFenceDriverHandle = DXGSYNCOBJECT::GetNativeFenceDriverHandle(
                                (DXGSYNCOBJECT *)v39,
                                *(struct ADAPTER_RENDER **)(*(_QWORD *)(*v7 + 16LL) + 16LL));
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v39 + 32));
    v23 = v46.Flags.Value;
  }
  else
  {
    v46.hHwQueueProgressFence = v18;
  }
  if ( (*(_DWORD *)(*v7 + 392LL) & 4) != 0 || *(_BYTE *)(*(_QWORD *)(*v7 + 16LL) + 1914LL) )
  {
    v46.Flags.Value = v23 | 1;
  }
  v24 = *((_QWORD *)this + 7);
  if ( *(_DWORD *)(*(_QWORD *)(v24 + 32) + 420LL) == 7 )
  {
    v46.HwQueueProgressFenceCPUVirtualAddress = *(void **)(v24 + 64);
    *((_QWORD *)this + 8) = v46.HwQueueProgressFenceCPUVirtualAddress;
    v26 = *(_QWORD *)(v24 + 48);
  }
  else
  {
    v25 = (void *)*((_QWORD *)DXGSYNCOBJECT::GetCurrentValueStorage(*(DXGSYNCOBJECT **)(v24 + 32)) + 1);
    v26 = v49[3];
    v46.HwQueueProgressFenceCPUVirtualAddress = v25;
    *((_QWORD *)this + 8) = v25;
  }
  v27 = *v7;
  *((_QWORD *)this + 9) = v26;
  v46.HwQueueProgressFenceGPUVirtualAddress = v26;
  if ( (a2->Flags.Value & 8) == 0 )
  {
    v28 = ADAPTER_RENDER::DdiCreateHwQueue(
            *(ADAPTER_RENDER **)(*(_QWORD *)(v27 + 16) + 16LL),
            *(void **)(v27 + 184),
            &v46);
    v13 = v28;
    if ( v28 >= 0 )
    {
      *((_QWORD *)this + 4) = v46.hHwQueue;
      goto LABEL_26;
    }
    if ( v28 == -1073741822 )
    {
      *((_QWORD *)this + 4) = 153LL;
LABEL_26:
      v29 = (__int64 *)((char *)this + 48);
      HwQueue = VIDSCH_EXPORT::VidSchCreateHwQueue(
                  *(VIDSCH_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
                  this,
                  *(struct VIDSCH_HW_CONTEXT **)(*((_QWORD *)this + 2) + 280LL),
                  a2,
                  (struct VIDSCH_HW_QUEUE **)this + 6,
                  0LL);
      LODWORD(v13) = HwQueue;
      if ( HwQueue < 0 )
      {
        WdLogSingleEntry2(3LL, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), HwQueue);
        WdLogGlobalForLineNumber = 757;
      }
      else
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX(
          (DXGAUTOMUTEX *)v45,
          (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 7) + 32LL) + 32LL),
          0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v45);
        VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 7));
        VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
          *v29,
          (__int64)VidSchSyncObject,
          1u);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v45);
        v32 = *((_QWORD *)DXGDEVICE::GetProcessRenderAdapterInfo(*(DXGPROCESS ***)(*v7 + 16LL)) + 6);
        v33 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 5) = v32;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v45, (struct DXGFASTMUTEX *const)(*(_QWORD *)(v33 + 32) + 32LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v45);
        v34 = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 10));
        VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v7 + 16LL) + 16LL) + 736LL),
          *v29,
          (__int64)v34,
          2u);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v45);
        v35 = DXGPROCESS::AllocHandleSafe(*(_QWORD *)(*(_QWORD *)(*v7 + 16LL) + 40LL), (__int64)this, 15);
        *((_DWORD *)this + 6) = v35;
        if ( v35 )
        {
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
            {
              McTemplateK0ppp_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                &EventCreateHwQueue,
                v36,
                *v7,
                v35,
                this);
            }
          }
        }
        else
        {
          LODWORD(v13) = -1073741801;
          WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
          WdLogGlobalForLineNumber = 794;
        }
      }
      return (unsigned int)v13;
    }
    WdLogSingleEntry1(2LL, v28);
    WdLogGlobalForLineNumber = 725;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DdiCreateHwQueue() failed with status 0x%I64d",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v13;
  }
  if ( (*(_DWORD *)(v27 + 392) & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 733;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The HW queue must specify NoKmdAccess flag",
      733LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  result = CheckNoKmdAccessPrivateData(v46.PrivateDriverDataSize, (_DWORD *)v46.pPrivateDriverData, 0xFF000005);
  if ( (int)result >= 0 )
  {
    goto LABEL_26;
  }
  return result;
}
