/*
 * XREFs of ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 * Callers:
 *     ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??0DXGPRESENTMUTEX@@QEAA@QEAVADAPTER_RENDER@@@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DxgkCddUpdatePresentRects@@YAJPEAVADAPTER_DISPLAY@@IPEAPEBUtagRECT@@PEAI@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDdiSubRectList@DXGPRESENT@@QEBAPEAUtagRECT@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?GrowRectList@DXGPRESENT@@QEAAJI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGPRESENTMUTEX@@QEAAXXZ
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SynchronizePresentToPrimary@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVDXGPRESENTMUTEX@@E@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     __security_check_cookie
 *     _DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGCONTEXT::PresentFromCdd(
        DXGCONTEXT *this,
        struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a5,
        struct DXGCONTEXT **a6)
{
  DXGCONTEXT *v7; // rsi
  _LOOKASIDE_LIST_EX *Global; // rax
  unsigned int *v9; // rax
  unsigned int *v10; // rdi
  int v11; // ebx
  D3DKMT_HANDLE v12; // edx
  __int64 v13; // rcx
  ADAPTER_DISPLAY *v14; // rax
  __int64 v15; // r9
  unsigned int *v16; // r13
  unsigned int v17; // edx
  unsigned int v18; // ebx
  unsigned int v19; // eax
  ULONG_PTR Count; // r8
  unsigned int v21; // ecx
  int v22; // ecx
  _EX_RUNDOWN_REF *v23; // rdx
  _EX_RUNDOWN_REF *v24; // rax
  __int64 v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // ecx
  int v29; // ecx
  _EX_RUNDOWN_REF *v30; // rdx
  DXGPRESENT *v31; // rax
  DXGPRESENT *v32; // rax
  __int64 v33; // r8
  struct VIDSCH_SUBMIT_DATA_BASE *v34; // rdx
  int v35; // ecx
  __int64 v36; // rax
  COREDEVICEACCESS *v37; // r12
  DXGADAPTERSTOPRESETLOCKSHARED *v38; // rbx
  int v39; // eax
  struct DXGPRESENTMUTEX *v40; // r8
  const char *v41; // rdx
  __int64 v42; // rax
  char v43; // bl
  __int64 v44; // r12
  const RECT **v45; // r12
  int updated; // eax
  __int64 v47; // rcx
  bool v48; // zf
  _LOOKASIDE_LIST_EX *v49; // rax
  __int64 v50; // rax
  UINT v51; // eax
  ADAPTER_DISPLAY *v52; // r13
  int CurrentOrientation; // eax
  UINT Value; // ecx
  unsigned int v55; // eax
  ADAPTER_DISPLAY *v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // rax
  const RECT *DdiSubRectList; // r15
  __int64 v60; // rbx
  UINT v61; // r13d
  unsigned __int32 v62; // esi
  LONG v63; // edi
  __int64 v64; // rbx
  LONG v65; // r8d
  LONG v66; // edx
  UINT v67; // r15d
  unsigned int *v68; // rbx
  __int64 v69; // rdx
  const RECT *pDstSubRects; // r15
  UINT SubRectCnt; // r14d
  UINT v72; // ebx
  struct VIDMM_DMA_BUFFER *v73; // rsi
  __int64 v74; // r8
  unsigned int v75; // r9d
  unsigned int v76; // r10d
  __int64 v77; // rcx
  DXGADAPTER **v78; // r14
  struct DXGCONTEXT **v80; // [rsp+20h] [rbp-100h]
  union _LARGE_INTEGER *v81; // [rsp+28h] [rbp-F8h]
  struct DXGK_PRESENT_PARAMS *v82; // [rsp+30h] [rbp-F0h]
  __int64 v83; // [rsp+30h] [rbp-F0h]
  struct DXGK_PRESENT_PARAMS *v84; // [rsp+30h] [rbp-F0h]
  __int64 v85; // [rsp+38h] [rbp-E8h]
  __int64 v86; // [rsp+38h] [rbp-E8h]
  __int64 v87; // [rsp+40h] [rbp-E0h]
  __int64 v88; // [rsp+40h] [rbp-E0h]
  struct VIDMM_DMA_BUFFER *v90; // [rsp+A8h] [rbp-78h] BYREF
  ADAPTER_DISPLAY *v91; // [rsp+B0h] [rbp-70h]
  unsigned __int32 v92; // [rsp+B8h] [rbp-68h]
  _EX_RUNDOWN_REF *v93; // [rsp+C0h] [rbp-60h] BYREF
  _EX_RUNDOWN_REF *v94; // [rsp+C8h] [rbp-58h] BYREF
  struct VIDMM_DMA_BUFFER *v95; // [rsp+D0h] [rbp-50h]
  struct VIDSCH_SUBMIT_DATA_BASE *v96[2]; // [rsp+D8h] [rbp-48h] BYREF
  PVOID v97; // [rsp+E8h] [rbp-38h] BYREF
  union _LARGE_INTEGER v98; // [rsp+F0h] [rbp-30h] BYREF
  struct DXGHWQUEUE *v99; // [rsp+F8h] [rbp-28h] BYREF
  DXGCONTEXT *v100; // [rsp+100h] [rbp-20h]
  COREDEVICEACCESS *v101; // [rsp+108h] [rbp-18h]
  DXGADAPTERSTOPRESETLOCKSHARED *v102; // [rsp+110h] [rbp-10h]
  _BYTE v103[16]; // [rsp+118h] [rbp-8h] BYREF
  char v104[8]; // [rsp+128h] [rbp+8h] BYREF
  __int64 v105; // [rsp+130h] [rbp+10h]
  char v106; // [rsp+138h] [rbp+18h]
  unsigned int *v107; // [rsp+140h] [rbp+20h]
  struct _DXGKARG_PRESENT v108; // [rsp+150h] [rbp+30h] BYREF
  _DWORD v109[16]; // [rsp+200h] [rbp+E0h] BYREF
  _DWORD v110[16]; // [rsp+240h] [rbp+120h] BYREF
  _DWORD v111[16]; // [rsp+280h] [rbp+160h] BYREF
  _DWORD v112[16]; // [rsp+2C0h] [rbp+1A0h] BYREF

  v102 = a5;
  v7 = this;
  v98.QuadPart = (LONGLONG)a6;
  v101 = a4;
  v100 = this;
  Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
  v9 = (unsigned int *)ExAllocateFromLookasideListEx(Global + 12);
  v107 = v9;
  v10 = v9;
  if ( v9 )
  {
    memset(v9, 0, 0x5F8uLL);
    v97 = v10;
    v99 = 0LL;
    memmove(v10, &a2->PrivatePresentData, 0x5D8uLL);
    *((_QWORD *)v10 + 188) = &v99;
    if ( a2->hHwQueues )
    {
      v12 = *a2->hHwQueues;
    }
    else
    {
      v12 = 0;
    }
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
      (DXGHWQUEUEBYHANDLE *)v103,
      v12,
      *(struct DXGPROCESS **)(*((_QWORD *)v7 + 2) + 40LL),
      &v99,
      1,
      1);
    v13 = *((_QWORD *)v7 + 2);
    v95 = *(struct VIDMM_DMA_BUFFER **)(*(_QWORD *)(v13 + 40) + 88LL);
    v14 = *(ADAPTER_DISPLAY **)(*(_QWORD *)(v13 + 1896) + 3232LL);
    v91 = v14;
    if ( !v14 || !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(v14) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7058;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayCore != NULL) && pDisplayCore->IsCoreResourceSharedOwner()",
        7058LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)v7 + 2) + 16LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7059;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        7059LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v15 = *((_QWORD *)v10 + 9);
    if ( !v15 || (v16 = v10 + 16, !v10[16]) || (v17 = v10[22], (v10[22] & 1) == ((v17 & 2) != 0)) || (v17 & 0x63C) != 0 )
    {
      v11 = -1073741811;
      WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v7, v15, v10[16], v10[22]);
      v88 = v10[22];
      v86 = v10[16];
      v84 = (struct DXGK_PRESENT_PARAMS *)*((_QWORD *)v10 + 9);
      WdLogGlobalForLineNumber = 7074;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x 0x%I64x failed with invalid parameters 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        (__int64)v7,
        (__int64)v84,
        v86,
        v88);
      goto LABEL_150;
    }
    memset(&v108, 0, sizeof(v108));
    v18 = v10[6];
    v94 = *(_EX_RUNDOWN_REF **)(*((_QWORD *)v7 + 2) + 40LL);
    DXGPUSHLOCK::AcquireShared(&v94[31].Count);
    v19 = (v18 >> 6) & 0xFFFFFF;
    if ( v19 < LODWORD(v94[37].Count) )
    {
      Count = v94[35].Count;
      v21 = *(_DWORD *)(Count + 16LL * v19 + 8);
      if ( v18 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 )
      {
        v22 = v21 & 0x1F;
        if ( v22 )
        {
          if ( v22 == 5 )
          {
            v23 = *(_EX_RUNDOWN_REF **)(Count + 16LL * v19);
LABEL_22:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v93, v23);
            v24 = v94;
            _InterlockedDecrement((volatile signed __int32 *)&v94[33]);
            ExReleasePushLockSharedEx(&v24[31].Count, 0);
            KeLeaveCriticalRegion();
            if ( !v93 )
            {
              v11 = -1073741811;
              WdLogSingleEntry5(2LL, -1073741811LL, (__int64)v7, *((_QWORD *)v10 + 9), *v16, v10[6]);
              v87 = v10[6];
              v85 = *v16;
              v82 = (struct DXGK_PRESENT_PARAMS *)*((_QWORD *)v10 + 9);
              WdLogGlobalForLineNumber = 7087;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x 0x%I64x fails Present invalid parameters 0x%I64x 0x%I64x 0x%I64x",
                -1073741811LL,
                (__int64)v7,
                (__int64)v82,
                v85,
                v87);
LABEL_24:
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v93);
LABEL_150:
              DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v103);
              DXGADAPTER::SubmitPresentHistoryTokenFromVm_::_56_::ENSURE_DELETE::_ENSURE_DELETE(&v97);
              return (unsigned int)v11;
            }
            if ( (v10[22] & 1) == 0 )
            {
LABEL_38:
              if ( *((_QWORD *)v7 + 19) )
              {
                goto LABEL_41;
              }
              v31 = (DXGPRESENT *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x670uLL);
              if ( v31 )
              {
                v32 = DXGPRESENT::DXGPRESENT(v31, 1);
                *((_QWORD *)v7 + 19) = v32;
                if ( v32 )
                {
LABEL_41:
                  CVidSchSubmitData::CVidSchSubmitData(
                    (CVidSchSubmitData *)v96,
                    *(struct ADAPTER_RENDER **)(*((_QWORD *)v7 + 2) + 16LL),
                    1);
                  v34 = v96[0];
                  if ( !v96[0] )
                  {
                    WdLogSingleEntry0(6LL);
                    WdLogGlobalForLineNumber = 7123;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262145LL,
                      0xFFFFFFFFLL,
                      L"Failed to allocate VidSchSubmitData",
                      7123LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
                    v11 = -1073741801;
                    goto LABEL_24;
                  }
                  v35 = *(_DWORD *)v96[0];
                  LOBYTE(v33) = 1;
                  *(_DWORD *)v96[0] |= 0x10000u;
                  *(_DWORD *)v34 = v35 | ((v10[22] & 0x4000) == 0) | 0x10100;
                  v36 = *((_QWORD *)v7 + 2);
                  v90 = 0LL;
                  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, struct VIDMM_DMA_BUFFER **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 760LL) + 8LL) + 472LL))(
                          *((_QWORD *)v7 + 29),
                          0LL,
                          v33,
                          &v90);
                  if ( v11 < 0 )
                  {
LABEL_62:
                    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
                    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v93);
                    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v103);
                    v49 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
                    ExFreeToLookasideListEx(v49 + 12, v10);
                    return (unsigned int)v11;
                  }
                  if ( !v90 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 7141;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pVidMmDmaBuffer",
                      7141LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  DXGPRESENTMUTEX::DXGPRESENTMUTEX(
                    (DXGPRESENTMUTEX *)v104,
                    *(struct ADAPTER_RENDER *const *)(*((_QWORD *)v7 + 2) + 16LL));
                  if ( (v10[22] & 0x4000) == 0 )
                  {
                    v37 = v101;
                    COREDEVICEACCESS::Release(v101);
                    v38 = v102;
                    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED(v102);
                    DXGPRESENTMUTEX::Acquire((DXGPRESENTMUTEX *)v104);
                    DXGADAPTERSTOPRESETLOCKSHARED::Acquire(v38);
                    v39 = COREDEVICEACCESS::AcquireShared(v37, 0LL);
                    v11 = v39;
                    if ( v39 < 0 )
                    {
                      WdLogSingleEntry2(4LL, v39, (__int64)v7);
                      WdLogGlobalForLineNumber = 7159;
                      COREDEVICEACCESS::AcquireSharedUncheck(v37, v41);
                      VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                        v90);
LABEL_48:
                      DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v104);
                      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
                      goto LABEL_24;
                    }
                    v43 = 0;
                    if ( v95 )
                    {
                      v44 = *((_QWORD *)v7 + 19);
                      if ( *(_DWORD *)(v44 + 8) != (*((unsigned int (**)(void))v95 + 1))() )
                      {
                        *(_DWORD *)(v44 + 8) = (*((__int64 (**)(void))v95 + 1))();
                        DXGDEVICE::FlushScheduler(*((_QWORD **)v7 + 2), 2, 0xFFFFFFFD, 0);
                        v43 = 1;
                      }
                    }
                    DXGDEVICE::SynchronizePresentToPrimary(*((DXGDEVICE **)v7 + 2), (struct _LIST_ENTRY *)v7, v40, v43);
                  }
                  if ( (v10[22] & 1) == 0 || v10[5] == v10[6] )
                  {
                    v45 = (const RECT **)(v10 + 18);
                  }
                  else
                  {
                    v45 = (const RECT **)(v10 + 18);
                    if ( (*(_DWORD *)(v93[6].Count + 4) & 2) != 0 )
                    {
                      updated = DxgkCddUpdatePresentRects(v91, a3, (struct tagRECT **)v10 + 9, v10 + 16);
                      v11 = updated;
                      if ( updated < 0 )
                      {
                        WdLogSingleEntry3(4LL, updated, *((_QWORD *)v7 + 2), a3);
                        v47 = *((_QWORD *)v7 + 2);
                        WdLogGlobalForLineNumber = 7197;
                        VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v47 + 16) + 760LL), v90);
                        v48 = v106 == 0;
                        v90 = 0LL;
                        goto LABEL_60;
                      }
                      if ( !*v16 )
                      {
                        WdLogSingleEntry4(4LL, 0LL, *((_QWORD *)v7 + 2), v10[6], a3);
                        v50 = *((_QWORD *)v7 + 2);
                        WdLogGlobalForLineNumber = 7212;
                        VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v50 + 16) + 760LL), v90);
                        v90 = 0LL;
                        DXGPRESENTMUTEX::Release((DXGPRESENTMUTEX *)v104);
                        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v96);
                        v11 = 0;
                        goto LABEL_24;
                      }
                    }
                  }
                  v11 = DXGPRESENT::GrowRectList(*((DXGPRESENT **)v7 + 19), *v16);
                  if ( v11 < 0 )
                  {
                    VIDMM_EXPORT::VidMmReleaseDmaBuffer(
                      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                      v90);
                    v90 = 0LL;
                  }
                  else
                  {
                    v108.DstRect = (RECT)*((_OWORD *)v10 + 2);
                    v51 = *v16;
                    v52 = v91;
                    v108.SubRectCnt = v51;
                    if ( (v10[22] & 0x4000) != 0 )
                    {
                      Value = v108.Flags.Value;
                    }
                    else
                    {
                      CurrentOrientation = ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v91, a3, 1);
                      Value = v108.Flags.Value & 0xFFFFFF7F | (CurrentOrientation != 1 ? 0x80 : 0);
                      v108.Flags.Value = Value;
                    }
                    v55 = v10[22];
                    if ( (v55 & 1) != 0 )
                    {
                      v108.Flags.Value = Value | 1;
                      v56 = (ADAPTER_DISPLAY *)(v10 + 5);
                      v108.SrcRect = (RECT)*((_OWORD *)v10 + 3);
                      v57 = v10[6];
                      v91 = (ADAPTER_DISPLAY *)(v10 + 5);
                      if ( v10[5] == v57 )
                      {
                        if ( (v10[22] & 0x4000) == 0 && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v52, a3) )
                        {
                          v11 = -1071774910;
                          WdLogSingleEntry4(4LL, -1071774910LL, *((_QWORD *)v7 + 2), v10[6], a3);
                          v58 = *((_QWORD *)v7 + 2);
                          WdLogGlobalForLineNumber = 7270;
                          VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v58 + 16) + 760LL), v90);
                          v90 = 0LL;
                          goto LABEL_48;
                        }
                        DdiSubRectList = DXGPRESENT::GetDdiSubRectList(*((DXGPRESENT **)v7 + 19), 0);
                        v108.pDstSubRects = DdiSubRectList;
                        if ( v108.DstRect.right - v108.DstRect.left != v108.SrcRect.right - v108.SrcRect.left )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7289;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.DstRect.right - PresentDdiArg.DstRect.left == PresentDdiArg.SrcRect.right - Pr"
                             "esentDdiArg.SrcRect.left",
                            7289LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.DstRect.bottom - v108.DstRect.top != v108.SrcRect.bottom - v108.SrcRect.top )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7292;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.DstRect.bottom - PresentDdiArg.DstRect.top == PresentDdiArg.SrcRect.bottom - P"
                             "resentDdiArg.SrcRect.top",
                            7292LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.SrcRect.left >= v108.SrcRect.right )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7294;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.SrcRect.left < PresentDdiArg.SrcRect.right",
                            7294LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.SrcRect.left < 0 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7295;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.SrcRect.left >= 0",
                            7295LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v60 = 4024LL * a3;
                        if ( v108.SrcRect.right > *(_DWORD *)(v60 + *((_QWORD *)v52 + 16) + 636)
                                                - *(_DWORD *)(v60 + *((_QWORD *)v52 + 16) + 628) )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7296;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.SrcRect.right <= pDisplayCore->GetContentRect(VidPnSourceId)->right - pDisplay"
                             "Core->GetContentRect(VidPnSourceId)->left",
                            7296LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.DstRect.top >= v108.DstRect.bottom )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7298;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.DstRect.top < PresentDdiArg.DstRect.bottom",
                            7298LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.DstRect.top < 0 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7299;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.DstRect.top >= 0",
                            7299LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        if ( v108.SrcRect.bottom > *(_DWORD *)(v60 + *((_QWORD *)v52 + 16) + 640)
                                                 - *(_DWORD *)(v60 + *((_QWORD *)v52 + 16) + 632) )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 7300;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"PresentDdiArg.SrcRect.bottom <= pDisplayCore->GetContentRect(VidPnSourceId)->bottom - pDispl"
                             "ayCore->GetContentRect(VidPnSourceId)->top",
                            7300LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        v61 = 0;
                        v92 = v108.DstRect.left - v108.SrcRect.left;
                        if ( v108.SubRectCnt )
                        {
                          v62 = v92;
                          v63 = v108.DstRect.top - v108.SrcRect.top;
                          do
                          {
                            v64 = v61;
                            v65 = v62 + (*v45)[v61].left;
                            DdiSubRectList[v64].left = v65;
                            v66 = v62 + (*v45)[v61].right;
                            DdiSubRectList[v64].right = v66;
                            DdiSubRectList[v64].top = v63 + (*v45)[v61].top;
                            DdiSubRectList[v64].bottom = v63 + (*v45)[v61].bottom;
                            if ( v65 >= v66 )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7312;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].left < pDstSubRects[i].right",
                                7312LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( DdiSubRectList[v61].left < v108.DstRect.left )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7313;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].left >= PresentDdiArg.DstRect.left",
                                7313LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( DdiSubRectList[v61].right > v108.DstRect.right )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7314;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].right <= PresentDdiArg.DstRect.right",
                                7314LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( DdiSubRectList[v61].top >= DdiSubRectList[v61].bottom )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7315;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].top < pDstSubRects[i].bottom",
                                7315LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( DdiSubRectList[v61].top < v108.DstRect.top )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7316;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].top >= PresentDdiArg.DstRect.top",
                                7316LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( DdiSubRectList[v61].bottom > v108.DstRect.bottom )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7317;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pDstSubRects[i].bottom <= PresentDdiArg.DstRect.bottom",
                                7317LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            ++v61;
                          }
                          while ( v61 < v108.SubRectCnt );
                          v10 = v107;
                          v7 = v100;
                        }
                        v56 = (ADAPTER_DISPLAY *)(v10 + 5);
                      }
                      else
                      {
                        v108.pDstSubRects = *v45;
                      }
                      v67 = 0;
                      if ( v108.SubRectCnt )
                      {
                        do
                        {
                          if ( (*v45)[v67].left >= (*v45)[v67].right )
                          {
                            WdLogSingleEntry0(1LL);
                            WdLogGlobalForLineNumber = 7328;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              262146LL,
                              0xFFFFFFFFLL,
                              L"pPresent->pSrcSubRects[i].left < pPresent->pSrcSubRects[i].right",
                              7328LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                          }
                          if ( (*v45)[v67].top >= (*v45)[v67].bottom )
                          {
                            WdLogSingleEntry0(1LL);
                            WdLogGlobalForLineNumber = 7329;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              262146LL,
                              0xFFFFFFFFLL,
                              L"pPresent->pSrcSubRects[i].top < pPresent->pSrcSubRects[i].bottom",
                              7329LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                          }
                          if ( (v10[22] & 0x4000) == 0 )
                          {
                            if ( (*v45)[v67].left < v108.SrcRect.left )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7334;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pPresent->pSrcSubRects[i].left >= PresentDdiArg.SrcRect.left",
                                7334LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( (*v45)[v67].right > v108.SrcRect.right )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7335;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pPresent->pSrcSubRects[i].right <= PresentDdiArg.SrcRect.right",
                                7335LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( (*v45)[v67].top < v108.SrcRect.top )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7336;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pPresent->pSrcSubRects[i].top >= PresentDdiArg.SrcRect.top",
                                7336LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            if ( (*v45)[v67].bottom > v108.SrcRect.bottom )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 7337;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pPresent->pSrcSubRects[i].bottom <= PresentDdiArg.SrcRect.bottom",
                                7337LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                          }
                          ++v67;
                        }
                        while ( v67 < v108.SubRectCnt );
                        v68 = v10 + 5;
                      }
                      else
                      {
                        v91 = v56;
                        v68 = (unsigned int *)v56;
                      }
                    }
                    else
                    {
                      if ( (v55 & 2) == 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 7344;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"pPresent->Flags.ColorFill",
                          7344LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        Value = v108.Flags.Value;
                      }
                      v68 = v10 + 5;
                      v108.Flags.Value = Value | 2;
                      v108.Color = v10[7];
                      v108.pDstSubRects = *v45;
                      v91 = (ADAPTER_DISPLAY *)(v10 + 5);
                    }
                    if ( bTracingEnabled )
                    {
                      VIDMM_EXPORT::VidMmETWAllocationHandle(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 768LL),
                        v10[6]);
                      VIDMM_EXPORT::VidMmETWAllocationHandle(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 760LL),
                        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 768LL),
                        *v68);
                      pDstSubRects = v108.pDstSubRects;
                      SubRectCnt = v108.SubRectCnt;
                      v95 = v90;
                      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
                      {
                        McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(
                          (unsigned int)v108.DstRect.top,
                          (unsigned int)v108.DstRect.right,
                          (unsigned int)v108.DstRect.left,
                          0LL,
                          v95);
                      }
                      v72 = 0;
                      if ( SubRectCnt )
                      {
                        v73 = v95;
                        while ( 1 )
                        {
                          v74 = SubRectCnt - v72;
                          if ( (unsigned int)v74 > 0x10 )
                          {
                            break;
                          }
                          v75 = SubRectCnt - v72;
                          if ( (_DWORD)v74 )
                          {
                            goto LABEL_137;
                          }
LABEL_139:
                          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
                          {
                            LODWORD(v81) = v75;
                            LODWORD(v80) = SubRectCnt - v72 <= 0x10;
                            McTemplateK0ptqDR2DR2DR2DR2_EtwWriteTransfer(
                              (__int64)v112,
                              v69 * 2,
                              v74,
                              v73,
                              v80,
                              v81,
                              v112,
                              v111,
                              v110,
                              v109);
                          }
                          v72 += 16;
                          if ( v72 >= SubRectCnt )
                          {
                            v7 = v100;
                            goto LABEL_143;
                          }
                        }
                        v75 = 16;
LABEL_137:
                        v76 = 0;
                        do
                        {
                          v77 = v76;
                          v69 = v76 + v72;
                          ++v76;
                          v112[v77] = pDstSubRects[v69].left;
                          v111[v77] = pDstSubRects[v69].right;
                          v110[v77] = pDstSubRects[v69].top;
                          v109[v77] = pDstSubRects[v69].bottom;
                        }
                        while ( v76 < v75 );
                        goto LABEL_139;
                      }
                    }
LABEL_143:
                    v78 = (DXGADAPTER **)v101;
                    v11 = DXGCONTEXT::SubmitPresent(
                            v7,
                            (struct _D3DKMT_PRESENT *)v10,
                            *((struct DXGHWQUEUE ***)v10 + 188),
                            v10[23],
                            (struct DXGCONTEXT **)v98.QuadPart,
                            0LL,
                            *(_DWORD *)v91,
                            v10[6],
                            &v108,
                            0LL,
                            v90,
                            v96[0],
                            D3DDDIFMT_A8B8G8R8,
                            v101);
                    if ( v11 >= 0 && v10[90] == 1 )
                    {
                      v98.QuadPart = -100000LL;
                      v11 = SubmitPresentHistoryToken(
                              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v10 + 90),
                              v78,
                              v102,
                              0LL,
                              0,
                              &v98,
                              (struct DXGK_PRESENT_PARAMS *)v10,
                              0LL,
                              v7,
                              0LL,
                              0LL);
                    }
                  }
                  v48 = v106 == 0;
LABEL_60:
                  if ( !v48 )
                  {
                    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v105 + 776));
                  }
                  goto LABEL_62;
                }
              }
              else
              {
                *((_QWORD *)v7 + 19) = 0LL;
              }
              v11 = -1073741801;
              WdLogSingleEntry4(
                6LL,
                -1073741801LL,
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 16LL),
                *(_QWORD *)(*((_QWORD *)v7 + 2) + 40LL),
                (__int64)v7);
              v42 = *((_QWORD *)v7 + 2);
              WdLogGlobalForLineNumber = 7114;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
                -1073741801LL,
                *(_QWORD *)(*(_QWORD *)(v42 + 16) + 16LL),
                *(_QWORD *)(v42 + 40),
                (__int64)v7,
                0LL);
              goto LABEL_24;
            }
            v25 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 40LL);
            v92 = v10[5];
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v25 + 248));
            v26 = (v92 >> 6) & 0xFFFFFF;
            if ( v26 < *(_DWORD *)(v25 + 296) )
            {
              v27 = *(_QWORD *)(v25 + 280);
              v28 = *(_DWORD *)(v27 + 16LL * v26 + 8);
              if ( v92 >> 30 == ((v28 >> 5) & 3) && (v28 & 0x2000) == 0 )
              {
                v29 = v28 & 0x1F;
                if ( v29 )
                {
                  if ( v29 == 5 )
                  {
                    v30 = *(_EX_RUNDOWN_REF **)(v27 + 16LL * v26);
                    goto LABEL_34;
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
            v30 = 0LL;
LABEL_34:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v94, v30);
            _InterlockedDecrement((volatile signed __int32 *)(v25 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v25 + 248), 0);
            KeLeaveCriticalRegion();
            if ( !v94 )
            {
              v11 = -1073741811;
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v7, v10[5]);
              v83 = v10[5];
              WdLogGlobalForLineNumber = 7100;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x 0x%I64x fails Present invalid source allocation 0x%I64x",
                -1073741811LL,
                (__int64)v7,
                v83,
                0LL,
                0LL);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v94);
              goto LABEL_24;
            }
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v94);
            goto LABEL_38;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v23 = 0LL;
    goto LABEL_22;
  }
  v11 = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 7026;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for present parameters. Returing 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v11;
}
