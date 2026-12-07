/*
 * XREFs of ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 * Callers:
 *     ?CreateHwQueueForUserModeSubmission@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJU_D3DDDI_CREATEHWQUEUEFORUSERMODESUBMISSION_FLAGS@@@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DdiCreateHwQueueForUserModeSubmission@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNativeFenceDriverHandle@DXGSYNCOBJECT@@QEAAPEAXPEAVADAPTER_RENDER@@@Z
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N11_K1PEAVVIDMM_DEVICE@@@Z
 *     ?VidMmMapCpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 *     ?VidMmOpenFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 *     ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?VidSchSetHwQueueProgressFenceObject@VIDSCH_EXPORT@@QEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@W4VIDSCH_HW_QUEUE_PROGRESS_FENCE_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::InitializeForUserModeSubmission(
        DXGHWQUEUE *this,
        struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  char v6; // al
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned int v21; // eax
  __int64 v22; // r9
  unsigned int v23; // ecx
  int v24; // ecx
  _EX_RUNDOWN_REF *v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR Count; // r9
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rsi
  unsigned int v31; // eax
  __int64 v32; // r10
  unsigned int v33; // ecx
  int v34; // ecx
  _EX_RUNDOWN_REF *v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  ULONG_PTR v38; // r9
  __int64 v39; // r8
  __int64 v40; // rdx
  int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int64 v47; // rdi
  __int64 v48; // rax
  __int64 v49; // r8
  int HwQueueForUserModeSubmission; // eax
  __int64 v51; // rdi
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  struct _KTHREAD **Current; // rax
  unsigned int v57; // eax
  unsigned int v58; // edx
  unsigned int v59; // eax
  __int64 v60; // r9
  __int64 v61; // r10
  unsigned int v62; // ecx
  __int64 *v63; // rsi
  int HwQueue; // eax
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  struct DXGGLOBAL *v66; // rax
  __int64 v67; // r9
  VIDMM_EXPORT *v68; // r10
  __int64 v69; // rax
  int FenceStorageSlot; // eax
  __int64 v71; // r15
  const wchar_t *v72; // r9
  VIDMM_EXPORT *v73; // r15
  __int64 v74; // rcx
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // r8
  struct VIDSCH_HW_QUEUE **v78; // [rsp+20h] [rbp-E0h]
  struct VIDSCH_HW_QUEUE **v79; // [rsp+20h] [rbp-E0h]
  struct VIDSCH_HW_QUEUE **v80; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+28h] [rbp-D8h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  bool v83; // [rsp+28h] [rbp-D8h]
  unsigned int v84; // [rsp+70h] [rbp-90h] BYREF
  _EX_RUNDOWN_REF *v85; // [rsp+78h] [rbp-88h] BYREF
  _EX_RUNDOWN_REF *v86; // [rsp+80h] [rbp-80h] BYREF
  VIDMM_EXPORT *v87[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v88[24]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v89[24]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) + 16LL) + 209LL) )
  {
    *((_BYTE *)this + 148) = 1;
    if ( (*((_DWORD *)a2 + 1) & 8) != 0 || (v6 = 0, (*(_DWORD *)(v4 + 392) & 0x20) != 0) )
    {
      v6 = 1;
    }
    *((_BYTE *)this + 149) = v6;
    v84 = 0;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v87, Global, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v87);
    memset(v89, 0, 0x70uLL);
    v8 = DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::CreateSyncObject(
           (__int64)v8,
           *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
           *(struct VIDMM_DEVICE ***)(*((_QWORD *)this + 2) + 16LL),
           1 << *(_DWORD *)(*((_QWORD *)this + 2) + 388LL),
           0LL,
           3,
           0,
           0LL,
           0LL,
           (struct DXGDEVICESYNCOBJECT **)this + 7,
           &v84,
           0LL,
           (__int64)v89,
           0LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      WdLogSingleEntry2(3LL, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), v9);
      WdLogGlobalForLineNumber = 325;
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v87);
      return v10;
    }
    DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v87);
    v12 = v84;
    v13 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 8) = *(_QWORD *)(*((_QWORD *)this + 7) + 64LL);
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 40LL);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v14 + 248));
    v15 = ((unsigned int)v12 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v15 < *(_DWORD *)(v14 + 296) )
    {
      v16 = *(_QWORD *)(v14 + 280);
      v17 = *(_DWORD *)(v16 + 16 * v15 + 8);
      if ( (unsigned int)v12 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x1F) != 0 )
      {
        v18 = 16 * ((v12 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v18 + v16 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v14 + 280) + v18 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v14 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v14 + 248), 0);
    KeLeaveCriticalRegion();
    v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    v84 = *((_DWORD *)a2 + 2);
    v20 = *(_QWORD *)(v19 + 40);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v20 + 248));
    v21 = (v84 >> 6) & 0xFFFFFF;
    if ( v21 < *(_DWORD *)(v20 + 296) )
    {
      v22 = *(_QWORD *)(v20 + 280);
      v23 = *(_DWORD *)(v22 + 16LL * v21 + 8);
      if ( v84 >> 30 == ((v23 >> 5) & 3) && (v23 & 0x2000) == 0 )
      {
        v24 = v23 & 0x1F;
        if ( v24 )
        {
          if ( v24 == 5 )
          {
            v25 = *(_EX_RUNDOWN_REF **)(v22 + 16LL * v21);
LABEL_21:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v85, v25);
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v20 + 248), 0);
            KeLeaveCriticalRegion();
            if ( !v85 )
            {
              v5 = -1073741811;
              WdLogSingleEntry3(2LL, *((_QWORD *)this + 6), *((unsigned int *)a2 + 2), -1073741811LL);
              v81 = *((unsigned int *)a2 + 2);
              v79 = (struct VIDSCH_HW_QUEUE **)*((_QWORD *)this + 6);
              WdLogGlobalForLineNumber = 344;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DXGHWQUEUE 0x%I64x: Invalid hRingBuffer 0x%I64x specified, returning 0x%I64x",
                (__int64)v79,
                v81,
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_71;
            }
            v26 = *((_QWORD *)this + 2);
            Count = v85[1].Count;
            v28 = *(_QWORD *)(v26 + 16);
            if ( Count != v28 )
            {
              v5 = -1073741811;
              WdLogSingleEntry4(2LL, *((_QWORD *)this + 6), v28, Count, -1073741811LL);
              v29 = *((_QWORD *)this + 2);
              WdLogGlobalForLineNumber = 354;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DXGHWQUEUE 0x%I64x owner Device 0x%p does not match Ring Buffer Alloc owner 0x%I64x, returning 0x%I64x",
                *((_QWORD *)this + 6),
                *(_QWORD *)(v29 + 16),
                v85[1].Count,
                -1073741811LL,
                0LL);
LABEL_71:
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v85);
              return (unsigned int)v5;
            }
            *((_DWORD *)this + 40) = *((_DWORD *)a2 + 2);
            v30 = *(_QWORD *)(*(_QWORD *)(v26 + 16) + 40LL);
            v84 = *((_DWORD *)a2 + 3);
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v30 + 248));
            v31 = (v84 >> 6) & 0xFFFFFF;
            if ( v31 < *(_DWORD *)(v30 + 296) )
            {
              v32 = *(_QWORD *)(v30 + 280);
              v33 = *(_DWORD *)(v32 + 16LL * v31 + 8);
              if ( v84 >> 30 == ((v33 >> 5) & 3) && (v33 & 0x2000) == 0 )
              {
                v34 = v33 & 0x1F;
                if ( v34 )
                {
                  if ( v34 == 5 )
                  {
                    v35 = *(_EX_RUNDOWN_REF **)(v32 + 16LL * v31);
LABEL_34:
                    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v86, v35);
                    _InterlockedDecrement((volatile signed __int32 *)(v30 + 264));
                    ExReleasePushLockSharedEx((PULONG_PTR)(v30 + 248), 0);
                    KeLeaveCriticalRegion();
                    if ( !v86 )
                    {
                      v5 = -1073741811;
                      WdLogSingleEntry3(2LL, *((_QWORD *)this + 6), *((unsigned int *)a2 + 3), -1073741811LL);
                      v82 = *((unsigned int *)a2 + 3);
                      v80 = (struct VIDSCH_HW_QUEUE **)*((_QWORD *)this + 6);
                      WdLogGlobalForLineNumber = 366;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"DXGHWQUEUE 0x%I64x: Invalid hRingBufferControl 0x%I64x specified, returning 0x%I64x",
                        (__int64)v80,
                        v82,
                        -1073741811LL,
                        0LL,
                        0LL);
LABEL_70:
                      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v86);
                      goto LABEL_71;
                    }
                    v37 = *((_QWORD *)this + 2);
                    v38 = v86[1].Count;
                    v39 = *(_QWORD *)(v37 + 16);
                    if ( v38 != v39 )
                    {
                      v5 = -1073741811;
                      WdLogSingleEntry4(2LL, *((_QWORD *)this + 6), v39, v38, -1073741811LL);
                      v40 = *((_QWORD *)this + 2);
                      WdLogGlobalForLineNumber = 376;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"DXGHWQUEUE 0x%I64x owner Device 0x%p does not match Ring Buffer Alloc owner 0x%I64x, returning 0x%I64x",
                        *((_QWORD *)this + 6),
                        *(_QWORD *)(v40 + 16),
                        v86[1].Count,
                        -1073741811LL,
                        0LL);
                      goto LABEL_70;
                    }
                    *((_DWORD *)this + 41) = *((_DWORD *)a2 + 3);
                    v41 = *((_DWORD *)a2 + 1);
                    if ( (v41 & 8) != 0 )
                    {
                      if ( (*(_DWORD *)(v37 + 392) & 0x20) == 0 )
                      {
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 427;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"The HW queue must not specify NoKmdAccess flag",
                          427LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        v5 = -1073741811;
                        goto LABEL_70;
                      }
                    }
                    else
                    {
                      memset(v89, 0, 0xB8uLL);
                      v42 = *((_QWORD *)this + 2);
                      v89[0] = *(_QWORD *)(v42 + 184);
                      v89[1] = this;
                      LODWORD(v89[2]) = v41;
                      if ( (*(_DWORD *)(v42 + 392) & 4) != 0 || *(_BYTE *)(*(_QWORD *)(v42 + 16) + 1914LL) )
                      {
                        LODWORD(v89[2]) = v41 | 1;
                      }
                      v43 = *((_QWORD *)this + 7);
                      v44 = *((_OWORD *)a2 + 2);
                      *(_OWORD *)&v89[5] = *((_OWORD *)a2 + 1);
                      v45 = *((_OWORD *)a2 + 3);
                      *(_OWORD *)&v89[7] = v44;
                      v46 = *((_OWORD *)a2 + 4);
                      *(_OWORD *)&v89[9] = v45;
                      *(_OWORD *)&v89[11] = v46;
                      v47 = *(_QWORD *)(v43 + 32);
                      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v47 + 32));
                      v89[13] = DXGSYNCOBJECT::GetNativeFenceDriverHandle(
                                  (DXGSYNCOBJECT *)v47,
                                  *(struct ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL));
                      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v47 + 32));
                      v89[14] = *(_QWORD *)(*((_QWORD *)this + 7) + 64LL);
                      v89[3] = v85[4].Count;
                      v48 = *((_QWORD *)this + 2);
                      v89[4] = v86[4].Count;
                      HwQueueForUserModeSubmission = ADAPTER_RENDER::DdiCreateHwQueueForUserModeSubmission(
                                                       *(ADAPTER_RENDER **)(*(_QWORD *)(v48 + 16) + 16LL),
                                                       (struct _DXGKARG_CREATEHWQUEUEFORUSERMODESUBMISSION *)v89,
                                                       v49);
                      v51 = HwQueueForUserModeSubmission;
                      if ( HwQueueForUserModeSubmission < 0 )
                      {
                        WdLogSingleEntry1(2LL, HwQueueForUserModeSubmission);
                        WdLogGlobalForLineNumber = 419;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"DdiCreateHwQueueForUserModeSubmission() failed with status 0x%I64d",
                          v51,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
LABEL_46:
                        v5 = v51;
                        goto LABEL_70;
                      }
                      v52 = *(_OWORD *)&v89[5];
                      v53 = *(_OWORD *)&v89[7];
                      *((_QWORD *)this + 4) = v89[1];
                      *((_OWORD *)a2 + 1) = v52;
                      v54 = *(_OWORD *)&v89[9];
                      *((_OWORD *)a2 + 2) = v53;
                      v55 = *(_OWORD *)&v89[11];
                      *((_OWORD *)a2 + 3) = v54;
                      *((_OWORD *)a2 + 4) = v55;
                    }
                    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v37, v36);
                    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
                      (DXGHANDLETABLELOCKEXCLUSIVE *)v88,
                      Current);
                    v57 = HMGRTABLE::AllocHandle(
                            (unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL) + 280LL),
                            (__int64)this,
                            15,
                            0,
                            0);
                    *((_DWORD *)this + 6) = v57;
                    v58 = v57;
                    if ( !v57 )
                    {
                      LODWORD(v51) = -1073741801;
                      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
                      WdLogGlobalForLineNumber = 441;
                      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v88);
                      goto LABEL_46;
                    }
                    v59 = (v57 >> 6) & 0xFFFFFF;
                    v60 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL);
                    if ( v59 < *(_DWORD *)(v60 + 296) )
                    {
                      v61 = *(_QWORD *)(v60 + 280);
                      v62 = *(_DWORD *)(v61 + 16LL * v59 + 8);
                      if ( v58 >> 30 == ((v62 >> 5) & 3) && (v62 & 0x2000) == 0 && (v62 & 0x1F) != 0 )
                      {
                        *(_DWORD *)(v61 + 16LL * v59 + 8) = v62 | 0x2000;
                      }
                    }
                    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v88);
                    v63 = (__int64 *)((char *)this + 48);
                    HwQueue = VIDSCH_EXPORT::VidSchCreateHwQueue(
                                *(VIDSCH_EXPORT **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
                                this,
                                *(struct VIDSCH_HW_CONTEXT **)(*((_QWORD *)this + 2) + 280LL),
                                0LL,
                                (struct VIDSCH_HW_QUEUE **)this + 6,
                                a2);
                    v84 = HwQueue;
                    if ( HwQueue < 0 )
                    {
                      WdLogSingleEntry2(3LL, *(_QWORD *)(*((_QWORD *)this + 2) + 16LL), HwQueue);
                      WdLogGlobalForLineNumber = 464;
LABEL_69:
                      v5 = v84;
                      goto LABEL_70;
                    }
                    DXGAUTOMUTEX::DXGAUTOMUTEX(
                      (DXGAUTOMUTEX *)v87,
                      (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 7) + 32LL) + 32LL),
                      0);
                    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v87);
                    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*((DXGDEVICESYNCOBJECT **)this + 7));
                    VIDSCH_EXPORT::VidSchSetHwQueueProgressFenceObject(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 736LL),
                      *v63,
                      (__int64)VidSchSyncObject,
                      1u);
                    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v87);
                    DXGHWQUEUE::CreateDoorbell(this, *((_DWORD *)a2 + 1));
                    *((_DWORD *)this + 55) |= 0x11u;
                    v66 = DXGGLOBAL::GetGlobal();
                    LOBYTE(v67) = 1;
                    v68 = (VIDMM_EXPORT *)*((_QWORD *)v66 + 34);
                    v69 = *((_QWORD *)this + 2);
                    v87[0] = v68;
                    FenceStorageSlot = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
                                         v68,
                                         (DXGHWQUEUE *)((char *)this + 168),
                                         0LL,
                                         v67,
                                         0,
                                         v83,
                                         0LL,
                                         0,
                                         *(struct VIDMM_DEVICE **)(*(_QWORD *)(v69 + 16) + 792LL));
                    v71 = FenceStorageSlot;
                    if ( FenceStorageSlot >= 0 )
                    {
                      v73 = v87[0];
                      *((_QWORD *)this + 30) = *((_QWORD *)this + 22);
                      v5 = VIDMM_EXPORT::VidMmOpenFenceStorageSlot(
                             v73,
                             (DXGHWQUEUE *)((char *)this + 168),
                             *(struct VIDMM_DEVICE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 792LL));
                      if ( v5 < 0 )
                      {
                        WdLogSingleEntry1(2LL, *v63);
                        v74 = *v63;
                        WdLogGlobalForLineNumber = 512;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"DXGHWQUEUE 0x%I64x: Failed to open ProgressFenceLastQueuedValue fence storage",
                          v74,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_70;
                      }
                      v75 = *((_QWORD *)this + 2);
                      *((_BYTE *)this + 232) = 1;
                      v76 = VIDMM_EXPORT::VidMmMapCpuVA(
                              v73,
                              *(struct VIDMM_DEVICE **)(*(_QWORD *)(v75 + 16) + 792LL),
                              (DXGHWQUEUE *)((char *)this + 168),
                              (void **)this + 31,
                              4u);
                      v71 = v76;
                      if ( v76 >= 0 )
                      {
                        if ( bTracingEnabled )
                        {
                          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
                          {
                            McTemplateK0ppp_EtwWriteTransfer(
                              (REGHANDLE *)&DxgkControlGuid_Context,
                              &EventCreateHwQueue,
                              v77,
                              *((_QWORD *)this + 2),
                              *((unsigned int *)this + 6),
                              this);
                          }
                        }
                        goto LABEL_69;
                      }
                      WdLogSingleEntry2(2LL, *v63, v76);
                      v72 = L"DXGHWQUEUE 0x%I64x: Failed to map ProgressFenceLastQueuedValueCpuVa, returning 0x%I64x";
                      WdLogGlobalForLineNumber = 526;
                    }
                    else
                    {
                      WdLogSingleEntry2(2LL, *v63, FenceStorageSlot);
                      v72 = L"DXGHWQUEUE 0x%I64x: Failed to allocate ProgressFenceLastQueuedValue page, returning 0x%I64x";
                      WdLogGlobalForLineNumber = 501;
                    }
                    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v72, *v63, v71, 0LL, 0LL, 0LL);
                    v5 = v71;
                    goto LABEL_70;
                  }
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 318;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Handle type mismatch",
                    318LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
            }
            v35 = 0LL;
            goto LABEL_34;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v25 = 0LL;
    goto LABEL_21;
  }
  v5 = -1073741637;
  WdLogSingleEntry2(2LL, v4, -1073741637LL);
  v78 = (struct VIDSCH_HW_QUEUE **)*((_QWORD *)this + 2);
  WdLogGlobalForLineNumber = 285;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGCONTEXT 0x%I64x: User mode queues not yet supported on para-v, returning 0x%I64x",
    (__int64)v78,
    -1073741637LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v5;
}
