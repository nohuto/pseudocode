/*
 * XREFs of ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?DestroyClientResource@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DisableAllPrimaries@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DisableTransitionalPrimaryAllocations@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Flush@DXGDODPRESENT@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetDisplayedPrimary@DXGDEVICE@@QEAAPEBVDXGALLOCATION@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsDisplayedPrimary@DXGDEVICE@@QEAA_NIPEBVDXGALLOCATION@@@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 *     ?VmBusSendFlushDevice@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGDEVICE@@W4DXGDEVICE_FLUSHSCHEDULER_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkDestroyClientAllocation
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroyAllocationInternal(
        struct DXGPROCESS *a1,
        struct DXGDEVICE *a2,
        unsigned int *a3,
        struct DXGALLOCATION **a4,
        unsigned int a5,
        const unsigned int **a6,
        unsigned int a7,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a8,
        const unsigned int *a9,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a10,
        unsigned __int8 a11)
{
  struct DXGPROCESS *v13; // r10
  unsigned int v14; // edi
  unsigned int i; // edi
  unsigned int v16; // edx
  int v17; // eax
  __int64 v19; // r15
  __int64 v20; // r9
  int Value; // ebx
  const char *v22; // rdx
  __int64 v23; // rcx
  struct DXGRESOURCE *v24; // r15
  const struct DXGALLOCATION *v25; // rdi
  unsigned int v26; // edx
  __int64 v27; // rax
  struct DXGPROCESS *v28; // r12
  int v29; // r15d
  unsigned int v30; // r15d
  __int64 v31; // r13
  __int64 v32; // r9
  const char *v33; // rdx
  struct DXGPROCESS *v34; // rdi
  bool v35; // zf
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  struct DXGRESOURCE *v41; // r15
  const struct DXGALLOCATION *v42; // rdi
  unsigned int v43; // edx
  __int64 v44; // r12
  struct DXGALLOCATION *v45; // rdi
  unsigned int v46; // ecx
  __int64 v47; // rcx
  unsigned int v48; // edx
  int v49; // eax
  ADAPTER_DISPLAY *v50; // rcx
  int v51; // r15d
  struct DXGALLOCATION *v52; // rdi
  unsigned int v53; // edx
  unsigned int v54; // ecx
  __int64 v55; // rcx
  unsigned int v56; // edx
  int v57; // eax
  ADAPTER_DISPLAY *v58; // rcx
  unsigned __int8 v59; // cl
  unsigned __int8 v60; // di
  __int64 v61; // r15
  __int64 v62; // rcx
  unsigned int v63; // r8d
  int v64; // eax
  __int64 v65; // r15
  __int64 v66; // r15
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v68; // rdi
  unsigned int v69; // edi
  __int64 v70; // rdx
  unsigned int v71; // edi
  struct DXGALLOCATION *v72; // rdi
  struct DXGDEVICE *VidPnSourceOwner; // rax
  DXGADAPTER **v74; // r9
  DXGADAPTER *v75; // r8
  unsigned int v76; // edx
  char v77; // r8
  unsigned int v78; // edi
  struct DXGALLOCATION **v79; // r13
  struct DXGALLOCATION *v80; // rbx
  unsigned int v81; // ebx
  unsigned int v82; // ebx
  struct DXGPROCESS *v83; // rdi
  DXGGLOBAL *v84; // rax
  struct DXGSESSIONDATA *v85; // rbx
  __int64 v86; // rdi
  int v87; // eax
  __int64 v88; // rdi
  __int64 v89; // rcx
  const char *v90; // rdx
  DXGDODPRESENT *v91; // rcx
  unsigned int k; // edi
  struct DXGRESOURCE *v93; // r9
  unsigned __int8 v94; // bl
  struct DXGDEVICE *v95; // rdi
  unsigned __int8 v96; // r15
  unsigned int v97; // edi
  __int64 v98; // rax
  struct DXGPROCESS *v99; // rsi
  __int64 v100; // rbx
  DXGGLOBAL *v101; // rax
  unsigned __int8 v102; // [rsp+50h] [rbp-348h] BYREF
  char j; // [rsp+51h] [rbp-347h]
  bool v104; // [rsp+52h] [rbp-346h] BYREF
  char v105; // [rsp+53h] [rbp-345h]
  bool v106; // [rsp+54h] [rbp-344h]
  unsigned __int8 v107; // [rsp+55h] [rbp-343h]
  unsigned __int8 v108; // [rsp+56h] [rbp-342h]
  unsigned __int8 v109; // [rsp+57h] [rbp-341h] BYREF
  unsigned int v110; // [rsp+58h] [rbp-340h]
  unsigned int v111; // [rsp+5Ch] [rbp-33Ch]
  struct DXGPROCESS *v112; // [rsp+60h] [rbp-338h]
  struct DXGRESOURCE *v113; // [rsp+68h] [rbp-330h] BYREF
  __int64 v114; // [rsp+70h] [rbp-328h]
  __int64 v115; // [rsp+78h] [rbp-320h]
  struct DXGALLOCATION *v116; // [rsp+80h] [rbp-318h]
  unsigned int v117; // [rsp+88h] [rbp-310h]
  struct DXGALLOCATION **v118; // [rsp+90h] [rbp-308h]
  unsigned int v119; // [rsp+98h] [rbp-300h]
  _QWORD v120[2]; // [rsp+A0h] [rbp-2F8h] BYREF
  struct DXGDEVICE *v121[2]; // [rsp+B0h] [rbp-2E8h] BYREF
  _BYTE v122[16]; // [rsp+C0h] [rbp-2D8h] BYREF
  struct DXGDEVICE *v123; // [rsp+D0h] [rbp-2C8h] BYREF
  __int128 v124; // [rsp+D8h] [rbp-2C0h] BYREF
  __int64 v125; // [rsp+E8h] [rbp-2B0h]
  __int64 v126; // [rsp+F0h] [rbp-2A8h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v127; // [rsp+F8h] [rbp-2A0h]
  PERESOURCE *v128; // [rsp+100h] [rbp-298h] BYREF
  char v129[16]; // [rsp+108h] [rbp-290h] BYREF
  __int64 v130; // [rsp+118h] [rbp-280h]
  _BYTE v131[88]; // [rsp+148h] [rbp-250h] BYREF
  __int64 v132; // [rsp+1A0h] [rbp-1F8h] BYREF
  struct DXGPROCESS *v133; // [rsp+1A8h] [rbp-1F0h]
  __int128 v134; // [rsp+1B0h] [rbp-1E8h]
  __int128 v135; // [rsp+1C0h] [rbp-1D8h]
  __int128 v136; // [rsp+1D0h] [rbp-1C8h]
  __int128 v137; // [rsp+1E0h] [rbp-1B8h]
  __int128 v138; // [rsp+1F0h] [rbp-1A8h]
  __int128 v139; // [rsp+200h] [rbp-198h]
  __int128 v140; // [rsp+210h] [rbp-188h]
  __int128 v141; // [rsp+220h] [rbp-178h]
  __int128 v142; // [rsp+230h] [rbp-168h]
  __int128 v143; // [rsp+240h] [rbp-158h]
  __int128 v144; // [rsp+250h] [rbp-148h]
  __int128 v145; // [rsp+260h] [rbp-138h]
  __int128 v146; // [rsp+270h] [rbp-128h]
  __int128 v147; // [rsp+280h] [rbp-118h]
  __int128 v148; // [rsp+290h] [rbp-108h]
  __int128 v149; // [rsp+2A0h] [rbp-F8h]
  __int128 v150; // [rsp+2B0h] [rbp-E8h]
  __int128 v151; // [rsp+2C0h] [rbp-D8h]
  __int128 v152; // [rsp+2D0h] [rbp-C8h]
  __int128 v153; // [rsp+2E0h] [rbp-B8h]
  __int128 v154; // [rsp+2F0h] [rbp-A8h]
  __int128 v155; // [rsp+300h] [rbp-98h]
  __int128 v156; // [rsp+310h] [rbp-88h]
  __int128 v157; // [rsp+320h] [rbp-78h]
  __int128 v158; // [rsp+330h] [rbp-68h]
  unsigned int v159; // [rsp+340h] [rbp-58h]

  v118 = a4;
  v13 = a1;
  v112 = a1;
  v127 = a10;
  if ( a11 )
  {
    v14 = 0;
    v119 = 0;
    while ( v14 < a7 )
    {
      a3[v14] = RtlReadULongFromUser((D3DKMT_OFFER_FLAGS *)&a9[v14]);
      v119 = ++v14;
    }
    *a6 = a3;
    i = a7;
    v13 = v112;
    a4 = v118;
  }
  else
  {
    v16 = 0;
    for ( i = a7; v16 < a7; ++v16 )
    {
      a3[v16] = a9[v16];
    }
  }
  v113 = 0LL;
  v17 = ValidateDestroyAllocation(v13, a2, a5, (_EX_RUNDOWN_REF *)*a6, i, a4, &v113);
  if ( v17 == 255 )
  {
    return 0LL;
  }
  if ( v17 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 10089;
    return 3221225485LL;
  }
  v19 = *((_QWORD *)a2 + 237);
  v115 = v19;
  j = 0;
  Value = a8.Value;
  if ( !(unsigned int)Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline()
    && (a8.Value & 0x80000000) != 0 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v132, (__int64)a2, 2, v20, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v132, v22);
    v23 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
    if ( (*(int *)(v23 + 2848) >= 0x2000 || *(_BYTE *)(v23 + 3148)) && *((_DWORD *)a2 + 116) == 1 )
    {
      v24 = v113;
      if ( v113 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v120, (struct DXGRESOURCE *)((char *)v113 + 80), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v120);
        v25 = (const struct DXGALLOCATION *)*((_QWORD *)v24 + 3);
        for ( j = 1; v25; v25 = (const struct DXGALLOCATION *)*((_QWORD *)v25 + 8) )
        {
          v26 = *(_DWORD *)(*((_QWORD *)v25 + 6) + 4LL);
          if ( (v26 & 1) == 0
            || *((_QWORD *)a2 + 237) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL)
            || v25 == DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)a2, (v26 >> 6) & 0xF) )
          {
            j = 0;
          }
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v120);
        i = a7;
      }
      v19 = v115;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v132);
  }
  if ( v19 )
  {
    v27 = *(_QWORD *)(v19 + 3232);
  }
  else
  {
    v27 = 0LL;
  }
  v114 = v27;
  v132 = v27;
  v28 = v112;
  v133 = v112;
  if ( v27 )
  {
    v29 = *(_DWORD *)(v27 + 96);
  }
  else
  {
    v29 = 0;
  }
  v30 = 8 * v29;
  v117 = v30;
  v159 = v30;
  v134 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  v139 = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  v142 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  v152 = 0LL;
  v153 = 0LL;
  v154 = 0LL;
  v155 = 0LL;
  v156 = 0LL;
  v157 = 0LL;
  v158 = 0LL;
  v31 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  v126 = v31;
  _InterlockedIncrement64((volatile signed __int64 *)(v31 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v31 + 152));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v128, (__int64)a2, 2, v32, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v128, v33);
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 200LL) == 4 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 10160;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v128);
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
    }
    if ( (v30 & 4) == 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( *((_DWORD *)a2 + 152) == 4 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    WdLogGlobalForLineNumber = 10165;
    DxgkDestroyClientAllocation(v39, (struct _KTHREAD **)a2, i, (__int64)v118, (struct DXGALLOCATION **)v113);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v128);
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
    }
    if ( (v30 & 4) == 0 )
    {
      goto LABEL_37;
    }
LABEL_36:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 270;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(FALSE == m_u.s.bStateSaved)", 270LL, 0LL, 0LL, 0LL, 0LL);
LABEL_37:
    v34 = v112;
    if ( (v30 & 2) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v112 + 11) + 200LL))(*(_QWORD *)(v114 + 16), v30 >> 3);
      LOBYTE(v30) = v30 & 0xFD;
    }
    v35 = (v30 & 1) == 0;
LABEL_40:
    if ( v35 )
    {
      return 0LL;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    v38 = *((_QWORD *)v34 + 11);
LABEL_234:
    (*(void (**)(void))(v38 + 184))();
    *((_QWORD *)SessionData + 2409) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)SessionData + 2408, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL) + 216LL) + 64LL) + 40LL)
                 + 28LL) < 0x5015u )
  {
    Value = a8.Value & 0xFFFFFFFE;
  }
  if ( (unsigned int)Feature_CheckTransitionalPrimaryAfterDeviceLock__private_IsEnabledDeviceUsageNoInline()
    && Value < 0
    && ((v40 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL), *(int *)(v40 + 2848) >= 0x2000) || *(_BYTE *)(v40 + 3148)) )
  {
    v41 = v113;
    if ( *((_DWORD *)a2 + 116) == 1 && v113 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v120, (struct DXGRESOURCE *)((char *)v113 + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v120);
      v42 = (const struct DXGALLOCATION *)*((_QWORD *)v41 + 3);
      for ( j = 1; v42; v42 = (const struct DXGALLOCATION *)*((_QWORD *)v42 + 8) )
      {
        v43 = *(_DWORD *)(*((_QWORD *)v42 + 6) + 4LL);
        if ( (v43 & 1) == 0
          || *((_QWORD *)a2 + 237) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL)
          || v42 == DXGDEVICE::GetDisplayedPrimary((struct _KTHREAD **)a2, (v43 >> 6) & 0xF) )
        {
          j = 0;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v120);
    }
  }
  else
  {
    v41 = v113;
  }
  v108 = 0;
  v102 = 0;
  v105 = 0;
  v107 = 0;
  v111 = 0;
  v116 = 0LL;
  v110 = -1;
  DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v104);
  v121[0] = 0LL;
  v123 = 0LL;
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v122, v28);
  v44 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( v41 )
  {
    if ( *((struct DXGDEVICE **)v41 + 1) != a2 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10226;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pResource->m_pDevice == pDevice",
        10226LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v124, (struct DXGRESOURCE *)((char *)v41 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v124);
    v45 = (struct DXGALLOCATION *)*((_QWORD *)v41 + 3);
    if ( v45 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL) & 1)
           + ((*(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL) & 2) != 0)
           + (unsigned int)((*(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL) & 0x2000) != 0) > 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10238;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCurrentAlloc->m_pAllocation->m_Primary ? 1 : 0) + (pCurrentAlloc->m_pAllocation->m_CddPrimary ? 1 : 0) + ("
             "pCurrentAlloc->m_pAllocation->m_DirectFlip ? 1 : 0) <= 1",
            10238LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v46 = *(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL);
        if ( (v46 & 1) != 0 )
        {
          if ( (v47 = (v46 >> 6) & 0xF, v48 = v47, v49 = *((_DWORD *)a2 + v47 + 310), (_BYTE)v49)
            && (*((_DWORD *)a2 + 116) != 1 || (v49 & 0x100) != 0)
            || v44
            && (v50 = *(ADAPTER_DISPLAY **)(v44 + 3232)) != 0LL
            && !ADAPTER_DISPLAY::IsVidPnSourceVisible(v50, v48) )
          {
            if ( !j )
            {
              v105 = 1;
              v116 = v45;
              v110 = (*(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL) >> 6) & 0xF;
              v111 = 1 << v110;
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v124);
              v106 = 0;
              goto LABEL_103;
            }
          }
        }
        if ( (*(_DWORD *)(*((_QWORD *)v45 + 6) + 4LL) & 2) != 0 )
        {
          break;
        }
        v45 = (struct DXGALLOCATION *)*((_QWORD *)v45 + 8);
        if ( !v45 )
        {
          goto LABEL_79;
        }
      }
      v107 = 1;
    }
LABEL_79:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v124);
    v106 = 0;
  }
  else
  {
    v106 = 0;
    if ( a7 )
    {
      v51 = 0;
      while ( 1 )
      {
        v52 = v118[v51];
        if ( !v52 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10268;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pCurrentAlloc != NULL", 10268LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *((struct DXGDEVICE **)v52 + 1) != a2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10269;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pCurrentAlloc->m_pDevice == pDevice",
            10269LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *(_DWORD *)(v44 + 420) == 1297040209 )
        {
          v53 = *(_DWORD *)(*((_QWORD *)v52 + 6) + 4LL);
          if ( (v53 & 8) != 0 )
          {
            break;
          }
        }
        v54 = *(_DWORD *)(*((_QWORD *)v52 + 6) + 4LL);
        if ( (v54 & 1) != 0 )
        {
          if ( (v55 = (v54 >> 6) & 0xF, v56 = v55, v57 = *((_DWORD *)a2 + v55 + 310), (_BYTE)v57)
            && (*((_DWORD *)a2 + 116) != 1 || (v57 & 0x100) != 0)
            || v44
            && (v58 = *(ADAPTER_DISPLAY **)(v44 + 3232)) != 0LL
            && !ADAPTER_DISPLAY::IsVidPnSourceVisible(v58, v56) )
          {
            v105 = 1;
            v106 = v116 != 0LL;
            v116 = v52;
            v110 = (*(_DWORD *)(*((_QWORD *)v52 + 6) + 4LL) >> 6) & 0xF;
            v111 |= 1 << v110;
          }
        }
        if ( ++v51 >= a7 )
        {
          goto LABEL_103;
        }
      }
      v108 = 1;
      if ( DXGDEVICE::IsDisplayedPrimary((struct _KTHREAD **)a2, (v53 >> 6) & 0xF, v52) )
      {
        v102 = 1;
        v105 = 1;
        v106 = v116 != 0LL;
        v116 = v52;
        v110 = (*(_DWORD *)(*((_QWORD *)v52 + 6) + 4LL) >> 6) & 0xF;
        v111 |= 1 << v110;
      }
    }
  }
LABEL_103:
  v59 = 0;
  if ( (*((_DWORD *)v112 + 102) & 0x100) == 0 )
  {
    v59 = v105;
  }
  v60 = v59;
  v120[0] = v59;
  v61 = v110;
  v125 = v110;
  WdLogSingleEntry5(8LL, v59, v108, v102, v107, v110);
  WdLogGlobalForLineNumber = 10318;
  if ( !v60 )
  {
    if ( j )
    {
      v86 = v115;
      ADAPTER_DISPLAY::DisableTransitionalPrimaryAllocations(
        *(ADAPTER_DISPLAY **)(v115 + 3232),
        (ADAPTER_RENDER **)a2,
        *((struct DXGALLOCATION **)v113 + 3),
        (struct COREDEVICEACCESS *)&v128);
LABEL_179:
      if ( v107 || v108 )
      {
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v130 + 184)
          && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v130 + 168)) )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)&v128);
        }
        if ( v102 )
        {
          v87 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(*(ADAPTER_DISPLAY **)(v86 + 3232), v110, 0LL, 16, 0);
          if ( v87 < 0 )
          {
            v88 = v87;
            WdLogSingleEntry2(2LL, v61, v87);
            WdLogGlobalForLineNumber = 10557;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"SetVidPnSourceVisibility(0x%I64x) failed with status 0x%I64x",
              v61,
              v88,
              0LL,
              0LL,
              0LL);
          }
        }
        v89 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
        if ( *(_BYTE *)(v89 + 209) )
        {
          DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushDevice(
            (struct DXG_VMBUS_CHANNEL_BASE *)(v89 + 4776),
            (__int64)a2,
            6);
        }
        else
        {
          v124 = 0LL;
          DXGPUSHLOCK::AcquireExclusive((struct DXGDEVICE *)((char *)a2 + 272));
          LODWORD(v124) = 5;
          if ( (*(int (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2)
                                                                                                  + 736LL)
                                                                                      + 8LL)
                                                                          + 152LL))(
                 *((_QWORD *)a2 + 100),
                 &v124,
                 4294967293LL,
                 0LL) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5974;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NT_SUCCESS(FlushStatus)",
              5974LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *((_QWORD *)a2 + 35) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 34, 0);
          KeLeaveCriticalRegion();
        }
        if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v130 + 184)
          && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v130 + 168)) )
        {
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v128, v90);
        }
        if ( v115 )
        {
          if ( !*(_QWORD *)(v115 + 3240) )
          {
            v91 = *(DXGDODPRESENT **)(*(_QWORD *)(v115 + 3232) + 464LL);
            if ( v91 )
            {
              DXGDODPRESENT::Flush(v91);
            }
          }
        }
      }
      DXGDEVICE::DestroyAllocationInternal(a2, a7, v118, v113, &v128, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)Value);
      if ( v107 )
      {
        for ( k = 0; k < *((_DWORD *)a2 + 476); ++k )
        {
          v93 = (struct DXGRESOURCE *)*((_QWORD *)a2 + k + 83);
          if ( v93 && *((_BYTE *)a2 + k + 648) )
          {
            DXGDEVICE::DestroyAllocationInternal(
              a2,
              0LL,
              0LL,
              v93,
              &v128,
              (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
            *((_BYTE *)a2 + k + 648) = 0;
          }
        }
      }
      v94 = 0;
      v102 = 0;
      v109 = 0;
      if ( LOBYTE(v120[0]) )
      {
        v95 = v121[0];
        if ( v121[0] )
        {
          ADAPTER_DISPLAY::EnsureGdiOutput(
            *(ADAPTER_DISPLAY **)(v115 + 3232),
            v121[0],
            (struct COREDEVICEACCESS *)&v128,
            &v102,
            &v109,
            v127);
          v94 = v102;
        }
        MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)&v132, v94);
        if ( !v95 )
        {
          v97 = v159;
          v99 = v133;
          v100 = v132;
          v96 = 1;
          goto LABEL_225;
        }
        COREDEVICEACCESS::Release((COREDEVICEACCESS *)&v128);
        v102 = 0;
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
        ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
        KeLeaveCriticalRegion();
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
          v96 = v102;
        }
        else
        {
          v96 = 0;
        }
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v122);
        *((_BYTE *)v95 + 1953) = 0;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v95 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v95 + 2), v95);
        }
        if ( v104 )
        {
          v104 = 0;
          DxgkReleaseSessionModeChangeLock();
        }
        v97 = v159;
        v114 = v132;
        v112 = v133;
        if ( (v159 & 2) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v133 + 11) + 200LL))(*(_QWORD *)(v132 + 16), v159 >> 3);
          v97 &= ~2u;
        }
        if ( v94 )
        {
          if ( v109 )
          {
            v98 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL);
            if ( v98 )
            {
              (*(void (**)(void))(v98 + 216))();
            }
          }
        }
      }
      else
      {
        v97 = v117;
        v96 = 1;
      }
      v100 = v114;
      v99 = v112;
LABEL_225:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v122);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v104);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v128);
      if ( v96 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
        ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
        KeLeaveCriticalRegion();
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
        }
      }
      if ( (v97 & 4) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 270;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(FALSE == m_u.s.bStateSaved)",
          270LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (v97 & 2) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v99 + 11) + 200LL))(*(_QWORD *)(v100 + 16), v97 >> 3);
        LOBYTE(v97) = v97 & 0xFD;
      }
      if ( (v97 & 1) == 0 )
      {
        return 0LL;
      }
      v101 = DXGGLOBAL::GetGlobal();
      SessionData = DXGGLOBAL::GetSessionData(v101);
      v38 = *((_QWORD *)v99 + 11);
      goto LABEL_234;
    }
LABEL_178:
    v86 = v115;
    goto LABEL_179;
  }
  if ( !v115 || !*(_QWORD *)(v115 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10323;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      10323LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)&v128);
  _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
  ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
  KeLeaveCriticalRegion();
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
  }
  v62 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( *(int *)(v62 + 3116) > 2200 )
  {
    v63 = v110;
    if ( ((v111 - 1) & v111) != 0 )
    {
      v63 = -3;
    }
    DXGDEVICE::FlushScheduler(a2, 5, v63, 1);
  }
  else if ( *(_BYTE *)(v62 + 209) )
  {
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendFlushDevice((struct DXG_VMBUS_CHANNEL_BASE *)(v62 + 4776), (__int64)a2, 5);
  }
  else
  {
    *(_OWORD *)v121 = 0LL;
    DXGPUSHLOCK::AcquireExclusive((struct DXGDEVICE *)((char *)a2 + 272));
    LODWORD(v121[0]) = 3;
    if ( (*(int (__fastcall **)(_QWORD, struct DXGDEVICE **, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 736LL)
                                                                                         + 8LL)
                                                                             + 152LL))(
           *((_QWORD *)a2 + 100),
           v121,
           4294967293LL,
           0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5974;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(FlushStatus)", 5974LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)a2 + 35) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 34, 0);
    KeLeaveCriticalRegion();
  }
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)&v132);
  v64 = DxgkAcquireSessionModeChangeLock(1);
  v65 = v64;
  v104 = v64 >= 0;
  if ( v64 >= 0 )
  {
    v66 = v115;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v115 + 412),
                                             &v123,
                                             0LL,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 10401;
    }
    v68 = v123;
    v121[0] = v123;
    if ( v123 )
    {
      if ( *((_QWORD *)v123 + 2) == *((_QWORD *)a2 + 2) )
      {
        *((_BYTE *)v123 + 1953) = 1;
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v122);
      }
      else
      {
        v68 = 0LL;
        v121[0] = 0LL;
      }
    }
    _InterlockedIncrement64((volatile signed __int64 *)(v31 + 24));
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 152));
    if ( v131[72] )
    {
      COREACCESS::AcquireExclusive((__int64)v131, 2, 0);
    }
    COREACCESS::AcquireExclusive((__int64)v129, 2, 0);
    if ( *((_DWORD *)a2 + 152) == 4 )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      WdLogGlobalForLineNumber = 10436;
      if ( v68 )
      {
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v122);
        *((_BYTE *)v68 + 1953) = 0;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v68 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v68 + 2), v68);
        }
      }
      if ( v113 )
      {
        DXGDEVICE::DestroyClientResource((struct _KTHREAD **)a2, (struct DXGALLOCATION **)v113);
      }
      else
      {
        v78 = 0;
        if ( a7 )
        {
          v79 = v118;
          do
          {
            v80 = v79[v78];
            DXGDEVICE::RemoveAllocationFromList(a2, v80, 0);
            DXGDEVICE::DestroyClientAllocations(a2, v80);
            ++v78;
          }
          while ( v78 < a7 );
          v31 = v126;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v122);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v104);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v128);
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 152));
      ExReleasePushLockSharedEx((PULONG_PTR)(v31 + 136), 0);
      KeLeaveCriticalRegion();
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v31 + 16), (struct DXGADAPTER *)v31);
      }
      v81 = v159;
      if ( (v159 & 4) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 270;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(FALSE == m_u.s.bStateSaved)",
          270LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v34 = v133;
      if ( (v81 & 2) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v133 + 11) + 200LL))(*(_QWORD *)(v132 + 16), v81 >> 3);
        LOBYTE(v81) = v81 & 0xFD;
      }
      v35 = (v81 & 1) == 0;
      goto LABEL_40;
    }
    Value |= 1u;
    v69 = v111;
    MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)&v132, a2, v111);
    v70 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 237) != *(_QWORD *)(v70 + 16) )
    {
      goto LABEL_152;
    }
    if ( ((v69 - 1) & v69) != 0 )
    {
      ADAPTER_DISPLAY::DisableAllPrimaries(*(PERESOURCE ***)(v66 + 3232), (DXGADAPTER **)v70);
LABEL_152:
      v117 = v159;
      v112 = v133;
      v114 = v132;
      v61 = v125;
      goto LABEL_178;
    }
    if ( v106 )
    {
      v71 = v110;
      if ( v110 == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10496;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidpnSourceInvolved != D3DDDI_ID_UNINITIALIZED",
          10496LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_DISPLAY::DisablePrimaryOnDevice(*(ADAPTER_DISPLAY **)(v66 + 3232), a2, v71, 0);
      goto LABEL_152;
    }
    v72 = v116;
    VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(
                         *(ADAPTER_DISPLAY **)(v66 + 3232),
                         (*(_DWORD *)(*((_QWORD *)v116 + 6) + 4LL) >> 6) & 0xF);
    if ( !VidPnSourceOwner || VidPnSourceOwner == a2 )
    {
      v74 = *(DXGADAPTER ***)(v66 + 3232);
      v75 = v74[2];
      if ( *((_QWORD *)v75 + 405) )
      {
        v76 = (*(_DWORD *)(*((_QWORD *)v72 + 6) + 4LL) >> 6) & 0xF;
        if ( *((int *)v75 + 712) >= 8960 || *((_BYTE *)v75 + 3164) && DXGADAPTER::UsingSetTimingsFromVidPn(v74[2]) )
        {
          v77 = 1;
          goto LABEL_146;
        }
        if ( *((_DWORD *)v75 + 779) == 2200 )
        {
          v77 = 0;
LABEL_146:
          ADAPTER_DISPLAY::DisableMPOPlanes((ADAPTER_DISPLAY *)v74, v76, v77);
        }
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)v72 + 6) + 4LL) & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10523;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"PrimaryAllocation->m_pAllocation->m_Primary",
        10523LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( ((*(_DWORD *)(*((_QWORD *)v72 + 6) + 4LL) >> 6) & 0xF) != v110 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10524;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"PrimaryAllocation->m_pAllocation->m_VidPnSourceId == VidpnSourceInvolved",
        10524LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ADAPTER_DISPLAY::DisablePrimaryAllocation(*(PERESOURCE ***)(v66 + 3232), a2, v72);
    goto LABEL_152;
  }
  WdLogSingleEntry1(2LL, v64);
  WdLogGlobalForLineNumber = 10385;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
    v65,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v122);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v104);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v128);
  v82 = v159;
  if ( (v159 & 4) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 270;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(FALSE == m_u.s.bStateSaved)", 270LL, 0LL, 0LL, 0LL, 0LL);
  }
  v83 = v133;
  if ( (v82 & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v133 + 11) + 200LL))(*(_QWORD *)(v132 + 16), v82 >> 3);
    LOBYTE(v82) = v82 & 0xFD;
  }
  if ( (v82 & 1) != 0 )
  {
    v84 = DXGGLOBAL::GetGlobal();
    v85 = DXGGLOBAL::GetSessionData(v84);
    (*(void (**)(void))(*((_QWORD *)v83 + 11) + 184LL))();
    *((_QWORD *)v85 + 2409) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v85 + 2408, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v65;
}
