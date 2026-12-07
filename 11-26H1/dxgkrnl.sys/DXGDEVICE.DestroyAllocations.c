/*
 * XREFs of ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?DestroyResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DrainAllocations@DXGDEVICE@@QEAAXXZ
 *     ?TerminateAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??1DXGALLOCATION@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?Destroy@DXGOVERLAY@@QEAAXXZ
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 *     ?RemovePrimaryAllocation@DXGDEVICE@@QEAAXPEBVDXGALLOCATION@@@Z
 *     ?TestAndSetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@PEAV2@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmWaitOnAllocationPresentQueue@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@I@Z
 *     ?VmBusSendDestroyAllocation@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXIIIIPEAPEAVDXGALLOCATION@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGDEVICE::DestroyAllocations(
        DXGDEVICE *this,
        struct DXGRESOURCE *a2,
        int a3,
        struct DXGALLOCATION *a4,
        struct COREDEVICEACCESS *a5,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a6)
{
  __int64 v6; // rax
  struct DXGRESOURCE *v9; // r14
  __int64 v10; // rcx
  void **v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  int v15; // r12d
  void *v16; // rsi
  PERESOURCE **v17; // r14
  DXGOVERLAY *v18; // rdi
  void *v19; // r13
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned int v23; // edx
  __int64 v24; // rcx
  unsigned int v25; // edx
  unsigned int v26; // edx
  __int64 v27; // rdx
  unsigned __int64 *v28; // r13
  DXGPUSHLOCK *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // di
  PERESOURCE *v33; // rcx
  const char *v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rax
  PERESOURCE *v40; // rcx
  const char *v41; // rdx
  __int64 v42; // r13
  __int64 v43; // rdx
  __int64 v44; // rcx
  struct DXGPROCESS *v45; // rax
  struct DXGPROCESS *v46; // rbx
  DXGPUSHLOCK *v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  struct DXGTHREAD *v51; // rdi
  struct DXGTHREAD *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  _QWORD *v56; // rax
  __int64 v57; // r8
  COREDEVICEACCESS *v58; // rcx
  __int64 v59; // rdi
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  char v63; // si
  COREDEVICEACCESS *v64; // r13
  DXGALLOCATION *v65; // rdi
  int v66; // r13d
  PVOID v67; // rbx
  void *v68; // r12
  __int64 v69; // rdi
  void *v70; // rcx
  void **v71; // rbx
  int v72; // ebx
  DXGALLOCATION *v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rbx
  __int64 v78; // rax
  unsigned int v79; // r8d
  volatile signed __int32 *v80; // rcx
  __int64 v81; // rax
  _QWORD *ProcessID; // r9
  __int64 v83; // r8
  unsigned int v85; // r8d
  __int64 v86; // rcx
  const char *v87; // rdx
  int v88; // esi
  int v89; // edi
  struct DXGPROCESS *Current; // rax
  int v91; // edi
  struct DXGPROCESS *v92; // rax
  KIRQL v93; // al
  DXGADAPTER *v94; // rcx
  __int64 v95; // rax
  int v96; // [rsp+40h] [rbp-150h]
  int v97; // [rsp+48h] [rbp-148h]
  int v98; // [rsp+50h] [rbp-140h]
  int v99; // [rsp+58h] [rbp-138h]
  int v100; // [rsp+60h] [rbp-130h]
  int v101; // [rsp+68h] [rbp-128h]
  int v102; // [rsp+70h] [rbp-120h]
  int v103; // [rsp+78h] [rbp-118h]
  int v104; // [rsp+88h] [rbp-108h]
  int v105; // [rsp+90h] [rbp-100h]
  int v106; // [rsp+98h] [rbp-F8h]
  int v107; // [rsp+A0h] [rbp-F0h]
  int v108; // [rsp+A8h] [rbp-E8h]
  int v109; // [rsp+B0h] [rbp-E0h]
  int v110; // [rsp+B8h] [rbp-D8h]
  int v111; // [rsp+C0h] [rbp-D0h]
  int v112; // [rsp+C8h] [rbp-C8h]
  int v113; // [rsp+D0h] [rbp-C0h]
  int v114; // [rsp+D8h] [rbp-B8h]
  int v115; // [rsp+E0h] [rbp-B0h]
  int v116; // [rsp+E8h] [rbp-A8h]
  char v117; // [rsp+110h] [rbp-80h]
  KIRQL CurrentIrql; // [rsp+110h] [rbp-80h]
  unsigned int v119; // [rsp+114h] [rbp-7Ch] BYREF
  PVOID Object; // [rsp+118h] [rbp-78h] BYREF
  COREDEVICEACCESS *v121; // [rsp+120h] [rbp-70h]
  int v122; // [rsp+128h] [rbp-68h]
  void **v123; // [rsp+130h] [rbp-60h]
  int v124; // [rsp+138h] [rbp-58h] BYREF
  __int64 v125; // [rsp+140h] [rbp-50h]
  char v126; // [rsp+148h] [rbp-48h]
  __int128 v127; // [rsp+150h] [rbp-40h] BYREF
  PVOID P; // [rsp+160h] [rbp-30h]
  struct _DXGKARG_DESTROYALLOCATION v129; // [rsp+168h] [rbp-28h] BYREF
  struct DXGRESOURCE *v130; // [rsp+188h] [rbp-8h]
  char v131[8]; // [rsp+190h] [rbp+0h] BYREF
  _KAPC_STATE ApcState; // [rsp+198h] [rbp+8h] BYREF
  _BYTE v133[128]; // [rsp+1D0h] [rbp+40h] BYREF

  v6 = *((_QWORD *)this + 2);
  P = a4;
  v122 = a3;
  v9 = a2;
  v10 = *(_QWORD *)(v6 + 16);
  v130 = a2;
  v121 = a5;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1322;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1322LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v133, 0, sizeof(v133));
  if ( ((unsigned __int64)v9 & -(__int64)(a3 != 0)) == 0
    || (v123 = *(void ***)(((unsigned __int64)v9 & -(__int64)(a3 != 0)) + 0x40)) == 0LL )
  {
    v123 = (void **)v133;
  }
  v127 = 0LL;
  if ( v9 && a3 )
  {
    v81 = WdLogNewEntry5_WdTrace(v12, v11, v13);
    *(_QWORD *)(v81 + 24) = v9;
    v12 = (_QWORD *)*((_QWORD *)v9 + 1);
    v11 = (void **)v12[5];
    *(_QWORD *)(v81 + 32) = v11;
    WdLogGlobalForLineNumber = 1365;
  }
  LOBYTE(v12) = 0;
  v117 = 0;
  v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( *(_BYTE *)(v14 + 209) && a3 && v9 && (v88 = *((_DWORD *)v9 + 5)) != 0 )
  {
    v89 = *((_DWORD *)this + 118);
    Current = DXGPROCESS::GetCurrent((__int64)v12, (__int64)v11);
    v15 = 0;
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
      (DXG_GUEST_VIRTUALGPU_VMBUS *)(v14 + 4776),
      *((_DWORD *)Current + 122),
      v89,
      v88,
      0,
      0LL,
      a6,
      (PERESOURCE **)a5);
    LOBYTE(v12) = 1;
    *((_DWORD *)v9 + 5) = 0;
    v117 = 1;
  }
  else
  {
    v15 = 0;
  }
  Object = P;
  v16 = P;
  if ( P )
  {
    v17 = (PERESOURCE **)v121;
    v18 = (DXGDEVICE *)((char *)this + 512);
    v19 = P;
    do
    {
      v121 = (COREDEVICEACCESS *)*((_QWORD *)v19 + 8);
      v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( *(_BYTE *)(v20 + 209) )
      {
        if ( !(_BYTE)v12 && (*((_BYTE *)v19 + 128) & 4) != 0 )
        {
          v91 = *((_DWORD *)this + 118);
          v92 = DXGPROCESS::GetCurrent((__int64)v12, (__int64)v11);
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDestroyAllocation(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v20 + 4776),
            *((_DWORD *)v92 + 122),
            v91,
            0,
            1u,
            (struct DXGALLOCATION **)&Object,
            a6,
            v17);
          v18 = (DXGDEVICE *)((char *)this + 512);
        }
        *((_BYTE *)v19 + 128) &= ~4u;
      }
      v21 = WdLogNewEntry5_WdTrace(v12, v11, v13);
      v22 = 1LL;
      *(_QWORD *)(v21 + 24) = v16;
      *(_QWORD *)(v21 + 32) = *(_QWORD *)(*((_QWORD *)v19 + 1) + 40LL);
      WdLogGlobalForLineNumber = 1414;
      v23 = *(_DWORD *)(*((_QWORD *)v19 + 6) + 4LL);
      if ( (v23 & 1) != 0 )
      {
        v85 = *((_DWORD *)this + 476);
        if ( v85 || (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0 )
        {
          if ( ((v23 >> 6) & 0xF) >= v85 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1420;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"VidPnSourceId < this->GetNumVidPnSources()",
              1420LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          DXGDEVICE::RemovePrimaryAllocation((ADAPTER_RENDER **)this, (const struct DXGALLOCATION *)v16);
        }
      }
      v24 = *(unsigned int *)(*((_QWORD *)v19 + 6) + 4LL);
      if ( (v24 & 8) != 0 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX(
          (DXGAUTOMUTEX *)&v124,
          (struct DXGFASTMUTEX *const)(*((_QWORD *)this + 2) + 856LL),
          0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v124);
        while ( 1 )
        {
          v18 = *(DXGOVERLAY **)v18;
          if ( v18 == (DXGDEVICE *)((char *)this + 512) || !v18 )
          {
            break;
          }
          if ( *((void **)v18 + 6) == v16 )
          {
            DXGOVERLAY::Destroy(v18);
          }
        }
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v124);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v124);
      }
      v15 = 0;
      v25 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v25 & 0x2000) != 0 && *((_QWORD *)v16 + 3) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(
          (struct _KTHREAD **)this,
          (v25 >> 6) & 0xF,
          (struct DXGALLOCATION *)v16);
      }
      v26 = *(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL);
      if ( (v26 & 0x200A) != 0 )
      {
        DXGDEVICE::TestAndSetDisplayedPrimary(
          (struct _KTHREAD **)this,
          (v26 >> 6) & 0xF,
          (const struct DXGALLOCATION *)v16,
          (struct DXGALLOCATION *)v22);
      }
      v27 = *((_QWORD *)v16 + 3);
      if ( v27 && (*((_DWORD *)v16 + 18) & 0x800) != 0 )
      {
        if ( _bittest((const signed __int32 *)(*((_QWORD *)v16 + 6) + 4LL), 0xDu) )
        {
          v86 = *((_QWORD *)this + 2);
          v119 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v86 + 760)
                                                                                              + 8LL)
                                                                                  + 648LL))(
                 *(_QWORD *)(v86 + 768),
                 v27,
                 &v119) )
          {
            if ( v119 <= 1 && v17 && !DXGADAPTER::IsCoreResourceExclusiveOwner(v17[3]) )
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)v17);
              VIDMM_EXPORT::VidMmWaitOnAllocationPresentQueue(
                *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
                *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
                *((struct VIDMM_MULTI_ALLOC **)v16 + 3),
                (*(_DWORD *)(*((_QWORD *)v16 + 6) + 4LL) >> 6) & 0xF);
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v17, v87);
            }
          }
        }
        VIDMM_EXPORT::VidMmUnpinAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
          *((struct VIDMM_MULTI_ALLOC **)v16 + 3));
        *((_DWORD *)v16 + 18) &= ~0x800u;
      }
      v28 = (unsigned __int64 *)DXGPROCESS::GetCurrent(v24, v27);
      v29 = (DXGPUSHLOCK *)(v28 + 31);
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx(v28 + 31, 0) )
      {
        DXGPUSHLOCK::LogEvent(v29, v30, v31);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v29, 0);
      }
      v28[32] = (unsigned __int64)KeGetCurrentThread();
      HMGRTABLE::FreeHandle((HMGRTABLE *)(v28 + 35), *((_DWORD *)v16 + 4));
      DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)v16);
      v28[32] = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v29, 0);
      KeLeaveCriticalRegion();
      v32 = 0;
      if ( v17 )
      {
        v33 = v17[3];
        if ( KeGetCurrentThread() != (struct _KTHREAD *)v33[23] && !ExIsResourceAcquiredExclusiveLite(v33[21]) )
        {
          v32 = 1;
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v17);
        }
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v16 + 11);
      if ( v32 )
      {
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v17, v34);
      }
      v35 = *((_QWORD *)v16 + 3);
      if ( v35 )
      {
        v36 = *((_QWORD *)this + 2);
        Object = 0LL;
        v37 = (*(__int64 (__fastcall **)(_QWORD, __int64, PVOID *, _QWORD))(*(_QWORD *)(*(_QWORD *)(v36 + 760) + 8LL)
                                                                          + 152LL))(
                *(_QWORD *)(v36 + 768),
                v35,
                &Object,
                a6.Value);
        if ( v37 < 0 )
        {
          if ( v37 != -1071775486 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1533;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"ntStatus == STATUS_GRAPHICS_ALLOCATION_BUSY",
              1533LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v39 = WdLogNewEntry5_WdTrace(v38, v11, v13);
          *(_QWORD *)(v39 + 24) = *((_QWORD *)this + 99);
          *(_QWORD *)(v39 + 32) = *((_QWORD *)v16 + 3);
          WdLogGlobalForLineNumber = 1535;
          if ( v17 )
          {
            v40 = v17[3];
            if ( KeGetCurrentThread() != (struct _KTHREAD *)v40[23] && !ExIsResourceAcquiredExclusiveLite(v40[21]) )
            {
              COREDEVICEACCESS::Release((COREDEVICEACCESS *)v17);
              if ( Object )
              {
                if ( KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  DXGDEVICE::FlushScheduler(this, 3, 0xFFFFFFFD, 0);
                  KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
                }
              }
              else
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 584LL))(
                  *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
                  *((_QWORD *)v16 + 3),
                  0LL,
                  4LL);
              }
              COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v17, v41);
            }
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                             + 8LL)
                                                                 + 144LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
            *((_QWORD *)v16 + 3),
            0LL,
            a6.Value);
        }
        *((_QWORD *)v16 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)this, (struct DXGALLOCATION *)v16);
      }
      v12 = (_QWORD *)*((_QWORD *)v16 + 4);
      if ( v12 )
      {
        v11 = v123;
        v123[(unsigned int)v127] = v12;
        LODWORD(v127) = v127 + 1;
        *((_QWORD *)v16 + 4) = 0LL;
      }
      v18 = (DXGDEVICE *)((char *)this + 512);
      LOBYTE(v12) = v117;
      v16 = v121;
      Object = v121;
      v19 = v121;
    }
    while ( v121 );
    v9 = v130;
  }
  if ( (_DWORD)v127 )
  {
    v42 = *((_QWORD *)this + 2);
    *((_QWORD *)&v127 + 1) = v123;
    v121 = (COREDEVICEACCESS *)*((_QWORD *)this + 77);
    v124 = -1;
    v125 = 0LL;
    if ( (qword_1401684C0 & 2) != 0 )
    {
      v126 = 1;
      v124 = 5029;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer((__int64)v12, &EventProfilerEnter, v13, 5029);
      }
    }
    else
    {
      v126 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v124, 5029);
    v45 = DXGPROCESS::GetCurrent(v44, v43);
    v119 = 0;
    v46 = v45;
    v47 = (DXGPUSHLOCK *)(((unsigned __int64)v45 + 152) & -(__int64)(v45 != 0LL));
    if ( v47 )
    {
      v48 = (__int64)v45 + 160;
      if ( !v45 )
      {
        v48 = 8LL;
      }
      if ( *(struct _KTHREAD **)v48 == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1510;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1510LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    if ( v46 )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v47, 0) )
      {
        DXGPUSHLOCK::LogEvent(v47, v49, v50);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v47, 0);
      }
      *((_QWORD *)v46 + 20) = KeGetCurrentThread();
      v119 = 2;
    }
    DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v42 + 16), 1);
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v42 + 16) + 4916LL), 1u);
    CurrentIrql = KeGetCurrentIrql();
    v51 = 0LL;
    if ( CurrentIrql < 2u )
    {
      v52 = DXGTHREAD::GetCurrent();
      v51 = v52;
      if ( v52 )
      {
        v15 = *((_DWORD *)v52 + 12);
      }
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v131,
      *(struct DXGADAPTER **)(v42 + 16));
    LODWORD(Object) = (*(__int64 (__fastcall **)(COREDEVICEACCESS *, __int128 *))(*(_QWORD *)(v42 + 16) + 728LL))(
                        v121,
                        &v127);
    if ( v131[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( CurrentIrql != KeGetCurrentIrql() )
    {
      v93 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, v42, CurrentIrql, v93);
      WdLogGlobalForLineNumber = 3084;
    }
    if ( v51 )
    {
      v54 = *((int *)v51 + 12);
      if ( (_DWORD)v54 != v15 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v51 + 12), v15, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v42 + 16) + 4916LL));
    v56 = (_QWORD *)WdLogNewEntry5_WdTrace(v54, v53, v55);
    v57 = (int)Object;
    v58 = v121;
    v59 = v57;
    v56[3] = (int)Object;
    v56[4] = v58;
    v56[5] = (unsigned int)v127;
    v56[6] = **((_QWORD **)&v127 + 1);
    WdLogGlobalForLineNumber = 3090;
    if ( (_DWORD)v57 )
    {
      WdLogSingleEntry1(2LL, v57);
      WdLogGlobalForLineNumber = 3092;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v59,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v42 + 16));
    if ( v119 == 2 )
    {
      v60 = (__int64)v46 + 160;
      if ( !v46 )
      {
        v60 = 8LL;
      }
      *(_QWORD *)v60 = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v47, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v124);
    if ( v126 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v61, &EventProfilerExit, v62, v124);
    }
  }
  v121 = 0LL;
  v63 = 1;
  v64 = 0LL;
  if ( v9 )
  {
    if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
    {
      v74 = *((_QWORD *)v9 + 7);
      if ( v74 )
      {
        v75 = *(_QWORD *)(v74 + 152);
        if ( v75 )
        {
          if ( *(DXGDEVICE **)(v75 + 80) == this && (*(_DWORD *)(v75 + 72))-- == 1 )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX(
              (DXGAUTOMUTEX *)&v124,
              (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)v9 + 7) + 152LL) + 8LL),
              0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v124);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 7) + 152LL) + 80LL) = 0LL;
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v124);
          }
        }
        v76 = *((_QWORD *)v9 + 7);
        v77 = *(_QWORD *)(v76 + 136);
        if ( (*(_DWORD *)(v77 - 44) & 2) != 0 )
        {
          if ( *(_DWORD *)(v76 + 132) != 1 )
          {
            v94 = *(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL);
            if ( *((_DWORD *)v94 + 74) <= 1u || !DXGADAPTER::IsDxgmms2(v94) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1653;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"1 == pResource->m_pSharedResource->m_AllocationCount || GetRenderAdapter()->GetPhysicalAdapterCount() > "
                 "1 && GetRenderAdapter()->IsDxgmms2()",
                1653LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          if ( ((*(_DWORD *)(v77 - 44) >> 6) & 0xFu) >= *((_DWORD *)this + 476)
            && (*(_DWORD *)(*((_QWORD *)this + 5) + 408LL) & 0x100) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1654;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pAdapterAlloc->m_VidPnSourceId < this->GetNumVidPnSources() || GetProcess()->IsVmProcess()",
              1654LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v95 = (*(_DWORD *)(v77 - 44) >> 6) & 0xF;
          if ( *((struct DXGRESOURCE **)this + v95 + 83) == v9 )
          {
            *((_QWORD *)this + v95 + 83) = 0LL;
          }
        }
        v78 = *((_QWORD *)v9 + 3);
        v79 = 0;
        while ( v78 )
        {
          v78 = *(_QWORD *)(v78 + 64);
          ++v79;
        }
        v80 = (volatile signed __int32 *)*((_QWORD *)v9 + 7);
        if ( _InterlockedExchangeAdd(v80 + 17, 0xFFFFFFFF) == 1 )
        {
          DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v80, v123, v79);
        }
        *((_QWORD *)v9 + 7) = 0LL;
      }
      v63 = 0;
    }
    else
    {
      v64 = (COREDEVICEACCESS *)*((_QWORD *)v9 + 7);
      v121 = v64;
    }
  }
  v65 = (DXGALLOCATION *)P;
  memset(&v129, 0, sizeof(v129));
  if ( P )
  {
    v66 = v122;
    v67 = P;
    while ( 1 )
    {
      v68 = (void *)*((_QWORD *)v67 + 8);
      if ( (*((_DWORD *)v67 + 18) & 0x800) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1706;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          1706LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*((_DWORD *)v67 + 18) & 0x7FE) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1707;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          1707LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v69 = *((_QWORD *)v67 + 6);
      if ( v69 )
      {
        if ( !v63 )
        {
          goto LABEL_110;
        }
        if ( (*((_BYTE *)this + 1917) & 1) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
          {
            ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)this + 5));
            McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
              *((_QWORD *)this + 2),
              (const EVENT_DESCRIPTOR *)"\"",
              v83,
              (__int64)ProcessID,
              (char)this,
              *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
              0,
              *(_QWORD *)(v69 + 112),
              v96,
              v97,
              v98,
              v99,
              v100,
              v101,
              v102,
              v103,
              v69,
              v104,
              v105,
              v106,
              v107,
              v108,
              v109,
              v110,
              v111,
              v112,
              v113,
              v114,
              v115,
              v116,
              (*(_DWORD *)(v69 + 4) >> 21) & 0x3F,
              0,
              0LL);
          }
        }
        else if ( *(_QWORD *)(v69 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 120LL))(
            *((_QWORD *)this + 99),
            0LL);
          *(_QWORD *)(v69 + 8) = 0LL;
        }
        v70 = *(void **)(*((_QWORD *)v67 + 6) + 16LL);
        if ( v70 )
        {
          v11 = v123;
          v123[v129.NumAllocations++] = v70;
          *(_QWORD *)(*((_QWORD *)v67 + 6) + 16LL) = 0LL;
        }
      }
      else if ( !v63 )
      {
LABEL_110:
        if ( !v9 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1729;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 1729LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*((_DWORD *)v9 + 1) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1730;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pResource->m_SharedResource",
            1730LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( !v66 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1731;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bDestroyResource", 1731LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      if ( !v9 || (*((_DWORD *)v9 + 1) & 1) == 0 )
      {
        v71 = (void **)*((_QWORD *)v67 + 6);
        if ( v71 )
        {
          DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(v71);
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v71);
        }
      }
      v67 = v68;
      if ( !v68 )
      {
        v64 = v121;
        v65 = (DXGALLOCATION *)P;
        break;
      }
    }
  }
  if ( v63 )
  {
    v72 = v122;
    v129.Flags.Value = 0;
    if ( v9 )
    {
      v129.Flags.Value = v122 != 0;
    }
    v129.hResource = v64;
    if ( v129.NumAllocations )
    {
      v129.pAllocationList = v123;
    }
    else
    {
      v129.pAllocationList = 0LL;
      if ( !v122 || !v64 )
      {
        goto LABEL_102;
      }
    }
    ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v129, 0LL);
    if ( v9 && !v72 )
    {
      if ( (*((_DWORD *)v9 + 1) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1779;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!(pResource->m_SharedResource)",
          1779LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_QWORD *)v9 + 7) = v129.hResource;
    }
  }
LABEL_102:
  if ( v65 )
  {
    do
    {
      v73 = (DXGALLOCATION *)*((_QWORD *)v65 + 8);
      DXGALLOCATION::~DXGALLOCATION(v65, (__int64)v11);
      ExFreePoolWithTag(v65, 0);
      v65 = v73;
    }
    while ( v73 );
  }
}
