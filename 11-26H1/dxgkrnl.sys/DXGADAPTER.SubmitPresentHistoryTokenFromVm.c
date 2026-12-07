/*
 * XREFs of ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 * Callers:
 *     ?VmBusSubmitPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPresentHistoryTokenQueue@ADAPTER_RENDER@@QEAAPEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAVDXGAUTOPUSHLOCK@@H@Z
 *     ?GetPresentHistoryTokenSlot@DXGPRESENTHISTORYTOKENQUEUE@@QEAAPEAU_D3DKMT_PRESENTHISTORYTOKEN@@XZ
 *     ?GetSizeOfPresentToken@@YAIPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SubmitCommandToImplicitQueue@DXGCONTEXT@@QEAAJPEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_1011228984__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGADAPTER::SubmitPresentHistoryTokenFromVm(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        LARGE_INTEGER a4,
        __int64 a5,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a6,
        __int64 a7,
        unsigned int a8,
        int a9,
        void *a10,
        unsigned int a11)
{
  unsigned int v12; // edi
  __int64 v13; // r13
  struct DXGPROCESS *Current; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct _KTHREAD **v17; // rdi
  unsigned int v18; // edx
  struct _KTHREAD *v19; // r15
  __int64 v20; // r15
  __int64 v21; // r15
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r9
  ADAPTER_RENDER *v30; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v31; // r14
  __int64 v32; // r8
  int v33; // eax
  LARGE_INTEGER v34; // rdx
  int v35; // ecx
  __int64 v36; // rcx
  unsigned int SizeOfPresentToken; // ebx
  struct DXGGLOBAL *Global; // rax
  ADAPTER_RENDER *v39; // rdi
  _SLIST_HEADER *PresentHistoryTokenQueue; // r12
  void *Alignment; // rcx
  struct _D3DKMT_PRESENTHISTORYTOKEN *PresentHistoryTokenSlot; // r13
  const char *v43; // rdx
  _LOOKASIDE_LIST_EX *v44; // rax
  _DWORD *v45; // rax
  _DWORD *v46; // rbx
  int v47; // eax
  PVOID v48; // rax
  __int64 v49; // rax
  LARGE_INTEGER *v50; // r9
  LARGE_INTEGER v51; // rax
  __int64 v52; // rdx
  ULONG LowPart; // ebx
  ULONG v54; // edx
  __int64 HighPart; // r8
  ULONG v56; // edx
  ULONG v57; // edx
  ULONG v58; // edx
  ULONG v59; // edx
  ULONG v60; // edx
  ULONG v61; // edx
  LARGE_INTEGER v62; // r10
  unsigned int *p_HighPart; // r11
  unsigned __int32 v64; // r12d
  __int64 v65; // rcx
  unsigned int v66; // edi
  __int64 v67; // r13
  DXGCONTEXT *v68; // rcx
  int v69; // eax
  struct DXGGLOBAL *v70; // rax
  struct _KTHREAD **v71; // r13
  unsigned __int64 *v72; // rdi
  struct _KTHREAD *v73; // rbx
  unsigned int v74; // ecx
  int v75; // ecx
  DXGDEVICESYNCOBJECT *v76; // rbx
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  __int64 v78; // r9
  struct DXGK_PRESENT_PARAMS *v79; // [rsp+28h] [rbp-158h]
  bool v80[8]; // [rsp+30h] [rbp-150h]
  __int64 v81; // [rsp+40h] [rbp-140h]
  char v82; // [rsp+100h] [rbp-80h]
  LONG v83; // [rsp+104h] [rbp-7Ch]
  LONG v84; // [rsp+108h] [rbp-78h]
  ULONG v85; // [rsp+10Ch] [rbp-74h]
  ULONG v86; // [rsp+110h] [rbp-70h]
  ULONG v87; // [rsp+114h] [rbp-6Ch]
  ULONG v88; // [rsp+118h] [rbp-68h]
  LONG v89; // [rsp+11Ch] [rbp-64h]
  LONG v90; // [rsp+120h] [rbp-60h]
  ULONG v91; // [rsp+124h] [rbp-5Ch]
  LONG v92; // [rsp+128h] [rbp-58h]
  ULONG v93; // [rsp+12Ch] [rbp-54h]
  ULONG v94; // [rsp+130h] [rbp-50h]
  LONG v95; // [rsp+134h] [rbp-4Ch]
  LONG v96; // [rsp+138h] [rbp-48h]
  DXGCONTEXT *v97; // [rsp+140h] [rbp-40h] BYREF
  int v98; // [rsp+148h] [rbp-38h]
  void *Src; // [rsp+150h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+158h] [rbp-28h] BYREF
  __int64 v101; // [rsp+160h] [rbp-20h] BYREF
  PVOID Object; // [rsp+168h] [rbp-18h] BYREF
  _BYTE v103[16]; // [rsp+170h] [rbp-10h] BYREF
  unsigned int v104; // [rsp+180h] [rbp+0h]
  __int64 v105[2]; // [rsp+188h] [rbp+8h] BYREF
  PVOID Entry; // [rsp+198h] [rbp+18h]
  struct VIDSCH_SUBMIT_DATA_BASE *v107[2]; // [rsp+1A0h] [rbp+20h] BYREF
  struct _KTHREAD **v108; // [rsp+1B0h] [rbp+30h]
  ADAPTER_RENDER *v109; // [rsp+1B8h] [rbp+38h]
  _BYTE v110[16]; // [rsp+1C0h] [rbp+40h] BYREF
  char v111[8]; // [rsp+1D0h] [rbp+50h] BYREF
  char *v112; // [rsp+1D8h] [rbp+58h]
  int v113; // [rsp+1E0h] [rbp+60h]
  _BYTE v114[24]; // [rsp+1E8h] [rbp+68h] BYREF
  _BYTE v115[24]; // [rsp+200h] [rbp+80h] BYREF
  _BYTE v116[24]; // [rsp+218h] [rbp+98h] BYREF
  _BYTE v117[12]; // [rsp+230h] [rbp+B0h] BYREF
  _BYTE v118[160]; // [rsp+240h] [rbp+C0h] BYREF
  _KAPC_STATE ApcState; // [rsp+2E0h] [rbp+160h] BYREF
  char v120; // [rsp+310h] [rbp+190h]
  _DWORD v121[16]; // [rsp+320h] [rbp+1A0h] BYREF
  _DWORD v122[16]; // [rsp+360h] [rbp+1E0h] BYREF
  _DWORD v123[16]; // [rsp+3A0h] [rbp+220h] BYREF

  v12 = a2;
  v13 = a1;
  Src = a6;
  Entry = a10;
  Timeout = a4;
  v105[0] = a1;
  v104 = a8;
  v97 = 0LL;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v103, v12, Current, &v97, 0, 1);
  v108 = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v16, v15);
  v17 = v108;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v116, v108);
  *(_QWORD *)v117 = (a8 >> 6) & 0xFFFFFF;
  if ( *(_DWORD *)v117 < *((_DWORD *)v17 + 74) )
  {
    v18 = *((_DWORD *)v17[35] + 4 * ((a8 >> 6) & 0xFFFFFF) + 2);
    if ( a8 >> 30 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 && (v18 & 0x1F) != 0 )
    {
      v19 = v17[35];
      if ( (*((_BYTE *)v19 + 16 * ((a8 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
      {
        v20 = *((_QWORD *)v19 + 2 * ((a8 >> 6) & 0xFFFFFF));
        if ( v20 )
        {
          v21 = *(_QWORD *)(v20 + 16);
          if ( v21 )
          {
            goto LABEL_12;
          }
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  if ( v97 )
  {
    v21 = *((_QWORD *)v97 + 2);
LABEL_12:
    _m_prefetchw((const void *)(v21 + 64));
    v22 = *(_QWORD *)(v21 + 64);
    do
    {
      if ( !v22 )
      {
        goto LABEL_15;
      }
      v23 = v22;
      v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 64), v22 + 1, v22);
    }
    while ( v23 != v22 );
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v116);
    if ( (unsigned int)Feature_1011228984__private_IsEnabledDeviceUsageNoInline() )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL);
      if ( v25 != v13 )
      {
        WdLogSingleEntry2(2LL, v25, v13);
        v26 = *(_QWORD *)(v21 + 16);
        WdLogGlobalForLineNumber = 3516;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"SubmitPresentHistoryTokenFromVm: sync object device belongs to a different adapter (device adapter: 0x%p, this: 0x%p)",
          *(_QWORD *)(v26 + 16),
          v13,
          0LL,
          0LL,
          0LL);
        *(_QWORD *)v117 = 64245557LL;
        *(_DWORD *)&v117[8] = 0;
LABEL_19:
        LODWORD(v27) = -1073741811;
        RtlLogUnexpectedCodepath((__int64)v117);
LABEL_114:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v103);
        goto LABEL_115;
      }
      if ( v97 )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v97 + 2) + 16LL) + 16LL);
        if ( v28 != v13 )
        {
          WdLogSingleEntry2(2LL, v28, v13);
          WdLogGlobalForLineNumber = 3526;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"SubmitPresentHistoryTokenFromVm: context device belongs to a different adapter (context adapter: 0x%p, this: 0x%p)",
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v97 + 2) + 16LL) + 16LL),
            v13,
            0LL,
            0LL,
            0LL);
          *(_DWORD *)v117 = 64245557;
          *(_QWORD *)&v117[4] = 1LL;
          goto LABEL_19;
        }
      }
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v110,
      (struct DXGDEVICE *)v21);
    v112 = 0LL;
    v113 = 0;
    if ( v97 )
    {
      v112 = (char *)v97 + 440;
      DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)&v111);
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v114,
      (struct DXGADAPTER *)v13,
      1);
    if ( *(_DWORD *)(v13 + 200) != 1 )
    {
      LODWORD(v27) = -1073741130;
      goto LABEL_113;
    }
    v82 = 0;
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v118, v21, 2, v29, 0);
    LODWORD(v27) = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v118, 0LL);
    if ( (int)v27 < 0 )
    {
      goto LABEL_94;
    }
    v30 = *(ADAPTER_RENDER **)(v13 + 3240);
    v101 = 0LL;
    v109 = v30;
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v107, v30, 1);
    v31 = v107[0];
    if ( !v107[0] )
    {
LABEL_37:
      LODWORD(v27) = -1073741801;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
      CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v101);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
LABEL_113:
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v110);
      goto LABEL_114;
    }
    *((_DWORD *)v107[0] + 1) |= 8u;
    v32 = 0xFFFFFFFFLL;
    v33 = *(_DWORD *)v31;
    v34 = Timeout;
    v35 = (a3 ^ (unsigned __int8)*(_DWORD *)v31) & 0x20;
    *((_DWORD *)v31 + 29) = -1;
    *(_DWORD *)v31 = v33 ^ v35 | 0x40000;
    *((_QWORD *)v31 + 70) = *(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 160LL;
    v36 = a5;
    *((_DWORD *)v31 + 142) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 112) + 104LL) + 392LL);
    *((_QWORD *)v31 + 74) = a7;
    *((LARGE_INTEGER *)v31 + 72) = v34;
    *((_QWORD *)v31 + 73) = a5;
    *((LARGE_INTEGER *)v31 + 12) = v34;
    *((_QWORD *)v31 + 13) = a5;
    if ( a11 != -1 )
    {
      if ( v108 )
      {
        if ( a9 )
        {
          if ( a6 )
          {
            SizeOfPresentToken = GetSizeOfPresentToken(a6);
            if ( SizeOfPresentToken )
            {
              Object = 0LL;
              Global = DXGGLOBAL::GetGlobal();
              LODWORD(v27) = DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
                               *((DXGSESSIONMGR **)Global + 123),
                               a11,
                               (struct _KPROCESS **)&Object);
              if ( (int)v27 < 0 )
              {
                goto LABEL_110;
              }
              v120 = 0;
              CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
              v39 = v109;
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v115, (struct _KTHREAD **)v109 + 122, 0);
              DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v115);
              PresentHistoryTokenQueue = (_SLIST_HEADER *)ADAPTER_RENDER::GetPresentHistoryTokenQueue(
                                                            v39,
                                                            (struct DXGAUTOPUSHLOCK *)v115,
                                                            0);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v115);
              ObfDereferenceObject(Object);
              CPROCESSATTACHHELPER::Detach(&ApcState);
              if ( PresentHistoryTokenQueue )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
                COREDEVICEACCESS::Release((COREDEVICEACCESS *)v118);
                Alignment = (void *)PresentHistoryTokenQueue[4].Alignment;
                Timeout.QuadPart = -20000000LL;
                KeWaitForSingleObject(Alignment, Executive, 0, 1u, &Timeout);
                PresentHistoryTokenSlot = (struct _D3DKMT_PRESENTHISTORYTOKEN *)DXGPRESENTHISTORYTOKENQUEUE::GetPresentHistoryTokenSlot(PresentHistoryTokenQueue);
                DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v118, v43);
                if ( PresentHistoryTokenSlot )
                {
                  memmove(PresentHistoryTokenSlot, Src, SizeOfPresentToken);
                  *((_DWORD *)v31 + 1) |= 0x10u;
                  *((_QWORD *)v31 + 12) = PresentHistoryTokenQueue;
                  *((_QWORD *)v31 + 13) = PresentHistoryTokenSlot;
                  v44 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
                  v45 = ExAllocateFromLookasideListEx(v44 + 12);
                  v46 = v45;
                  if ( !v45 )
                  {
                    goto LABEL_37;
                  }
                  memset(v45, 0, 0x5F8uLL);
                  v46[5] = a9;
                  *((_BYTE *)v46 + 1512) = 1;
                  *((_QWORD *)v46 + 187) = &v97;
                  Src = v46;
                  v47 = PrepareIndependentFlipToken(
                          PresentHistoryTokenSlot,
                          (struct DXGK_PRESENT_PARAMS *)v46,
                          v31,
                          v97,
                          0LL,
                          (struct CRefCountedBuffer *)Entry);
                  LODWORD(v27) = v47;
                  if ( v47 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v47);
                    WdLogGlobalForLineNumber = 3693;
                    ExpInterlockedPushEntrySList(
                      PresentHistoryTokenQueue + 3,
                      (PSLIST_ENTRY)(&PresentHistoryTokenSlot[-1].Token.SurfaceComplete + 131));
                    v49 = *((_QWORD *)v31 + 72);
                    *((_DWORD *)v31 + 1) &= ~0x10u;
                    *((_QWORD *)v31 + 12) = v49;
                    *((_QWORD *)v31 + 13) = *((_QWORD *)v31 + 73);
                  }
                  else
                  {
                    *((_DWORD *)v31 + 1) |= 0x20u;
                    v48 = Entry;
                    if ( Entry )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)Entry + 3);
                      v82 = 1;
                    }
                    *((_QWORD *)v31 + 101) = v48;
                  }
                  v101 = *((_QWORD *)v31 + 4);
                  DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE(&Src);
                  if ( (int)v27 < 0 )
                  {
                    goto LABEL_110;
                  }
                }
                v13 = v105[0];
              }
            }
          }
        }
      }
    }
    if ( !bTracingEnabled )
    {
LABEL_90:
      v68 = v97;
      if ( v97 )
      {
        if ( (*((_DWORD *)v97 + 98) & 0x10) != 0 )
        {
          v69 = DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(v97, 0LL, 0LL, 1, 0LL, 0LL, 1);
          v27 = v69;
          if ( v69 < 0 )
          {
            WdLogSingleEntry2(2LL, (__int64)v97, v69);
            WdLogGlobalForLineNumber = 3746;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DXGCONTEXT: 0x%I64x Failed to SynchronizeImplicitQueueWithRenderQueues, returning",
              (__int64)v97,
              v27,
              0LL,
              0LL,
              0LL);
            CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
            CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v101);
            goto LABEL_94;
          }
          v68 = v97;
        }
        LODWORD(v27) = DXGCONTEXT::SubmitCommandToImplicitQueue(v68, v31, v32);
      }
      else
      {
        v70 = DXGGLOBAL::GetGlobal();
        DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v105, v70, 0);
        DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v105);
        v71 = v108;
        v72 = (unsigned __int64 *)(v108 + 31);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v108 + 31);
        if ( *(_DWORD *)v117 < *((_DWORD *)v71 + 74)
          && (v73 = v71[35], v74 = *((_DWORD *)v73 + 4 * ((a8 >> 6) & 0xFFFFFF) + 2), v104 >> 30 == ((v74 >> 5) & 3))
          && (v74 & 0x2000) == 0
          && (v75 = v74 & 0x1F) != 0 )
        {
          if ( v75 == 11 )
          {
            v76 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)v73 + 2 * ((a8 >> 6) & 0xFFFFFF));
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v76 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          v76 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)v71 + 66);
        ExReleasePushLockSharedEx(v72, 0);
        KeLeaveCriticalRegion();
        if ( !v76 || *((_QWORD *)v76 + 2) != v21 )
        {
          LODWORD(v27) = -1073741811;
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v105);
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
          CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v101);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v111);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v110);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v103);
          goto LABEL_95;
        }
        VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(v76);
        LODWORD(v27) = (*(__int64 (__fastcall **)(struct VIDSCH_SUBMIT_DATA_BASE *, _QWORD, struct _VIDSCH_SYNC_OBJECT *))(*(_QWORD *)(*((_QWORD *)v109 + 92) + 8LL) + 1064LL))(
                         v31,
                         *(_QWORD *)(v78 + 800),
                         VidSchSyncObject);
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v105);
      }
LABEL_110:
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v107);
      CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&v101);
LABEL_94:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v118);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v114);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v110);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v103);
      if ( (int)v27 >= 0 )
      {
LABEL_115:
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v21 + 16), (struct DXGDEVICE *)v21);
        }
        return (unsigned int)v27;
      }
LABEL_95:
      if ( v82 )
      {
        CRefCountedBuffer::RefCountedBufferRelease(Entry);
      }
      goto LABEL_115;
    }
    if ( (*((_DWORD *)v31 + 1) & 0x10) == 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        LODWORD(v81) = 0;
        *(_DWORD *)v80 = 0;
        LODWORD(v79) = 2;
        McTemplateK0ppqqxdqp_EtwWriteTransfer(
          v36,
          &EventSubmitPresentHistory,
          v32,
          v13,
          *((_QWORD *)v31 + 13),
          v79,
          *(_QWORD *)v80,
          0LL,
          v81,
          0,
          *((_QWORD *)v31 + 70));
      }
      goto LABEL_90;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
    {
      goto LABEL_90;
    }
    v50 = (LARGE_INTEGER *)*((_QWORD *)v31 + 13);
    LOBYTE(v51.LowPart) = 0;
    v52 = *((_QWORD *)v31 + 70);
    LOBYTE(v86) = 0;
    LOBYTE(v84) = 0;
    LOBYTE(v85) = 0;
    LOBYTE(v83) = 0;
    Timeout.QuadPart = 0LL;
    if ( !v50 )
    {
      LowPart = 0;
      LODWORD(Object) = 0;
      v62.QuadPart = 0LL;
      p_HighPart = 0LL;
      v64 = 0;
      HighPart = 0LL;
      goto LABEL_80;
    }
    LowPart = v50->LowPart;
    v54 = v50->LowPart;
    HighPart = (unsigned int)v50->HighPart;
    LODWORD(Object) = v50->HighPart;
    v56 = v54 - 1;
    if ( v56 )
    {
      v57 = v56 - 1;
      if ( !v57 )
      {
        v62 = v50[3];
        goto LABEL_72;
      }
      v58 = v57 - 1;
      if ( !v58 )
      {
        v62 = v50[2];
        goto LABEL_70;
      }
      v59 = v58 - 1;
      if ( !v59 || (v60 = v59 - 1) == 0 || (v61 = v60 - 1) == 0 || v61 - 1 < 2 )
      {
        v62 = v50[2];
        goto LABEL_63;
      }
      v62.QuadPart = 0LL;
      if ( LowPart != 1 )
      {
        if ( LowPart != 2 )
        {
          if ( LowPart != 3 )
          {
LABEL_63:
            p_HighPart = 0LL;
            if ( LowPart != 1 )
            {
              if ( LowPart != 2 )
              {
                LOBYTE(v83) = 0;
                LOBYTE(v84) = 0;
                LOBYTE(v86) = 0;
                LOBYTE(v85) = 0;
                if ( LowPart == 6 )
                {
                  v64 = v50[3].LowPart;
                  goto LABEL_78;
                }
                if ( LowPart == 9 )
                {
                  v64 = v50[4].LowPart;
LABEL_78:
                  v52 = *((_QWORD *)v31 + 70);
LABEL_80:
                  v65 = 0LL;
                  LOBYTE(v87) = 0;
                  LOBYTE(v89) = 0;
                  LOBYTE(v88) = 0;
                  LOBYTE(v90) = 0;
                  LOBYTE(v91) = 0;
                  LOBYTE(v92) = 0;
                  LOBYTE(v93) = 0;
                  LOBYTE(v95) = 0;
                  LOBYTE(v94) = 0;
                  LOBYTE(v96) = 0;
LABEL_81:
                  v98 = v65;
                  if ( !p_HighPart )
                  {
                    LODWORD(v81) = v64;
                    *(_DWORD *)v80 = HighPart;
                    LODWORD(v79) = LowPart;
                    McTemplateK0ppqqxdqp_EtwWriteTransfer(
                      v65,
                      &EventSubmitPresentHistory,
                      HighPart,
                      v13,
                      v50,
                      v79,
                      *(_QWORD *)v80,
                      v62.QuadPart,
                      v81,
                      v65,
                      v52);
                    goto LABEL_90;
                  }
                  v66 = *p_HighPart;
                  if ( *p_HighPart >= 0x10 )
                  {
                    v66 = 16;
                  }
                  else if ( !v66 )
                  {
LABEL_88:
                    McTemplateK0ppqqxdqqqqqqqqDR13DR13DR13DR13qqqqqqqqqqp_EtwWriteTransfer(
                      (unsigned int)Timeout.HighPart,
                      v52,
                      HighPart,
                      v105[0],
                      (char)v50,
                      LowPart,
                      (char)Object,
                      v62.QuadPart,
                      v64,
                      v98,
                      v86,
                      v85,
                      v84,
                      v83,
                      v51.QuadPart,
                      SBYTE4(Timeout.QuadPart),
                      v66,
                      (__int64)v123,
                      (__int64)v122,
                      (__int64)v121,
                      (__int64)&ApcState,
                      v96,
                      v95,
                      v94,
                      v93,
                      v92,
                      v91,
                      v90,
                      v89,
                      v88,
                      v87,
                      *((_QWORD *)v31 + 70));
                    goto LABEL_90;
                  }
                  v67 = 0LL;
                  do
                  {
                    v52 = 2LL * (unsigned int)v67;
                    v123[v67] = p_HighPart[4 * (unsigned int)v67 + 1];
                    v122[v67] = p_HighPart[4 * (unsigned int)v67 + 3];
                    v121[v67] = p_HighPart[4 * (unsigned int)v67 + 2];
                    *((_DWORD *)&ApcState.ApcListHead[0].Flink + v67) = p_HighPart[4 * (unsigned int)v67 + 4];
                    v67 = (unsigned int)(v67 + 1);
                  }
                  while ( (unsigned int)v67 < v66 );
                  goto LABEL_88;
                }
LABEL_77:
                v64 = 0;
                goto LABEL_78;
              }
LABEL_73:
              v86 = v50[12].LowPart;
              v84 = v50[12].HighPart;
              v85 = v50[13].LowPart;
              v83 = v50[13].HighPart;
              v51 = v50[14];
              Timeout = v51;
              v65 = (unsigned int)v50[99].HighPart;
              v64 = v50[7].HighPart;
              v95 = v50[92].HighPart;
              v94 = v50[92].LowPart;
              v96 = v50[91].HighPart;
              v87 = v50[96].LowPart;
              v88 = v50[95].LowPart;
              v89 = v50[95].HighPart;
              v93 = v50[93].LowPart;
              v92 = v50[93].HighPart;
              v91 = v50[94].LowPart;
              v90 = v50[94].HighPart;
              v52 = *((_QWORD *)v31 + 70);
              goto LABEL_81;
            }
LABEL_76:
            v86 = v50[4].LowPart;
            v84 = v50[4].HighPart;
            v85 = v50[5].LowPart;
            v83 = v50[5].HighPart;
            v51 = v50[6];
            Timeout = v51;
            goto LABEL_77;
          }
LABEL_70:
          p_HighPart = (unsigned int *)&v50[5];
          goto LABEL_77;
        }
LABEL_72:
        p_HighPart = (unsigned int *)&v50[101].HighPart;
        goto LABEL_73;
      }
    }
    else
    {
      v62 = v50[2];
    }
    p_HighPart = (unsigned int *)&v50[7];
    goto LABEL_76;
  }
LABEL_15:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v116);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v103);
  return 3221225485LL;
}
