/*
 * XREFs of DxgkGetSharedPrimaryHandle
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddPrimaryShareResourceHandle@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetSharedPrimaryHandle(__int64 Source, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  DXGPROCESS *v7; // r12
  struct DXGADAPTER *v8; // rbx
  int PairingAdapters; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  struct DXGADAPTER *v13; // rdi
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r8
  ADAPTER_DISPLAY *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // bl
  int VidPnSourceOwnerType; // eax
  struct DXGDEVICE *v22; // r14
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rbx
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rbx
  unsigned int v29; // eax
  unsigned int *v30; // r13
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v32; // rbx
  __int64 v33; // r9
  __int64 v34; // r9
  const wchar_t *v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  struct COREDEVICEACCESS *v38; // rbx
  int v39; // eax
  __int64 v40; // rbx
  int v41; // eax
  struct COREDEVICEACCESS *v42; // rbx
  int v43; // eax
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // [rsp+20h] [rbp-218h]
  __int64 v48; // [rsp+20h] [rbp-218h]
  struct COREDEVICEACCESS *v49; // [rsp+28h] [rbp-210h]
  __int64 v50; // [rsp+30h] [rbp-208h]
  _BYTE v51[8]; // [rsp+50h] [rbp-1E8h] BYREF
  struct DXGADAPTER *v52; // [rsp+58h] [rbp-1E0h] BYREF
  int v53; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v54; // [rsp+68h] [rbp-1D0h]
  char v55; // [rsp+70h] [rbp-1C8h]
  struct DXGDEVICE *v56; // [rsp+78h] [rbp-1C0h] BYREF
  __int64 v57; // [rsp+80h] [rbp-1B8h]
  _BYTE v58[16]; // [rsp+88h] [rbp-1B0h] BYREF
  DXGADAPTER *v59[2]; // [rsp+98h] [rbp-1A0h] BYREF
  _BYTE v60[24]; // [rsp+A8h] [rbp-190h] BYREF
  unsigned int v61; // [rsp+C0h] [rbp-178h] BYREF
  _QWORD v62[7]; // [rsp+C8h] [rbp-170h] BYREF
  __int64 Destination; // [rsp+100h] [rbp-138h] BYREF
  int CddPrimaryShareResourceHandle; // [rsp+108h] [rbp-130h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp-128h] BYREF
  char v66; // [rsp+140h] [rbp-F8h]
  _BYTE v67[160]; // [rsp+150h] [rbp-E8h] BYREF

  v3 = (_DWORD *)Source;
  v57 = Source;
  v53 = -1;
  v54 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v55 = 1;
    v53 = 2021;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(Source, &EventProfilerEnter, a3, 2021);
    }
  }
  else
  {
    v55 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v53, 2021);
  Destination = 0LL;
  CddPrimaryShareResourceHandle = 0;
  RtlCopyFromUser(&Destination, v3, 0xCuLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    goto LABEL_26;
  }
  v52 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v59, Destination, Current, &v52, 1);
  v8 = v52;
  if ( !v52 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 5588;
LABEL_25:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v59);
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
    if ( v55 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v53);
      }
    }
    return 3221225485LL;
  }
  v52 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v8, HIDWORD(Destination), 0LL, 0LL, &v52, (unsigned __int64 *)&v56, 0);
  if ( PairingAdapters >= 0 )
  {
    v13 = v52;
    if ( !v52 || !*((_QWORD *)v52 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5629;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && pDisplayAdapter->IsDisplayAdapter()",
        5629LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v67, v13, 0LL);
    v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v67, 0LL);
    if ( v14 < 0 )
    {
      DXGADAPTER::ReleaseReference(v13);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v59);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
      if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v53);
      }
      return (unsigned int)v14;
    }
    v17 = (ADAPTER_DISPLAY *)*((_QWORD *)v13 + 404);
    if ( HIDWORD(Destination) >= *((_DWORD *)v17 + 24) )
    {
      DXGADAPTER::ReleaseReference(v13);
      WdLogSingleEntry2(2LL, HIDWORD(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 5654;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        HIDWORD(Destination),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
      goto LABEL_25;
    }
    v20 = 0;
    CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(v17, HIDWORD(Destination));
    if ( !CddPrimaryShareResourceHandle && !DXGPROCESS::IsRemoteConnection(v7) )
    {
      if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v13 + 404), HIDWORD(Destination)) )
      {
        if ( DXGADAPTER::UsingSetTimingsFromVidPn(v13) )
        {
          VidPnSourceOwnerType = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                                   *((ADAPTER_DISPLAY **)v13 + 404),
                                   HIDWORD(Destination));
          if ( !VidPnSourceOwnerType || VidPnSourceOwnerType == 3 )
          {
            v20 = 1;
          }
        }
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v67);
    v22 = 0LL;
    v56 = 0LL;
    v52 = 0LL;
    if ( !v20 )
    {
LABEL_68:
      DXGADAPTER::ReleaseReference(v13);
      if ( v52 )
      {
        DXGCONTEXT::ReleaseReference(v52);
      }
      if ( v22 && _InterlockedExchangeAdd64((volatile signed __int64 *)v22 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v22 + 2), v22);
      }
      v3 = (_DWORD *)v57;
      goto LABEL_74;
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 5696;
      v26 = PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v26,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_68;
    }
    DXGSESSIONMODECHANGELOCK::DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v51);
    v27 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v51, 0);
    if ( v27 < 0 )
    {
      v28 = v27;
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 5709;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
        v28,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_67:
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v51);
      goto LABEL_68;
    }
    if ( DXGPROCESS::IsRemoteConnection(v7) )
    {
      v29 = PsGetCurrentProcessSessionId();
      WdLogSingleEntry2(2LL, v29, -1073741811LL);
      WdLogGlobalForLineNumber = 5721;
      v47 = (unsigned int)PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session 0x%I64x has just been switched to remote session , returning 0x%I64x.",
        v47,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_67;
    }
    v66 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, *((PRKPROCESS *)SessionData + 2332));
    v30 = (unsigned int *)((char *)v13 + 412);
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v13 + 412),
                                             &v56,
                                             &v52,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      v32 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry2(2LL, (__int64)v13, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 5745;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v13,
        v32,
        0LL,
        0LL,
        0LL);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v51);
      v22 = v56;
      goto LABEL_68;
    }
    v22 = v56;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v58, v56);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v62,
      &v52,
      1u,
      v33,
      1);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60, v13, 1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v67, (__int64)v22, 1, v34, 0);
    if ( !v62[0] )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 5762;
      v50 = 0LL;
      v49 = 0LL;
      v48 = 5762LL;
      v35 = L"Out of memory - could not initialize context array lock exclusive.";
      v36 = 262145LL;
LABEL_48:
      DxgkLogInternalTriageEvent(0LL, v36, 0xFFFFFFFFLL, v35, v48, (__int64)v49, v50, 0LL, 0LL);
LABEL_66:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v62);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v58);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      goto LABEL_67;
    }
    v37 = COREDEVICEACCESS::AcquireExclusive((__int64)v67, 1);
    if ( v37 < 0 )
    {
      v38 = (struct COREDEVICEACCESS *)v37;
      WdLogSingleEntry2(2LL, (__int64)v22, v37);
      WdLogGlobalForLineNumber = 5771;
      v50 = 0LL;
      v49 = v38;
      v48 = (__int64)v22;
      v35 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
LABEL_51:
      v36 = 0x40000LL;
      goto LABEL_48;
    }
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v13 + 404), HIDWORD(Destination))
      || DXGPROCESS::IsRemoteConnection(v7) )
    {
      WdLogSingleEntry3(2LL, HIDWORD(Destination), *((int *)v13 + 104), *v30);
      WdLogGlobalForLineNumber = 5788;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Getting Shared Primary Handle on not used VidPn source 0x%I64x on adapter 0x%I64x%08I64x in current session.",
        HIDWORD(Destination),
        *((int *)v13 + 104),
        *v30,
        0LL,
        0LL);
    }
    else
    {
      v39 = ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v13 + 404), HIDWORD(Destination));
      if ( !v39 || v39 == 3 )
      {
        CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                                          *((ADAPTER_DISPLAY **)v13 + 404),
                                          HIDWORD(Destination));
        if ( CddPrimaryShareResourceHandle )
        {
          goto LABEL_66;
        }
        v41 = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                *((ADAPTER_DISPLAY **)v13 + 404),
                v22,
                HIDWORD(Destination),
                (unsigned int *)&v56,
                &v61,
                (struct COREDEVICEACCESS *)v67);
        if ( v41 >= 0 )
        {
          CddPrimaryShareResourceHandle = ADAPTER_DISPLAY::GetCddPrimaryShareResourceHandle(
                                            *((ADAPTER_DISPLAY **)v13 + 404),
                                            HIDWORD(Destination));
          if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(
                                   *((ADAPTER_DISPLAY **)v13 + 404),
                                   HIDWORD(Destination)) )
          {
            goto LABEL_66;
          }
          if ( ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v13 + 404), HIDWORD(Destination)) )
          {
            goto LABEL_66;
          }
          v43 = ADAPTER_DISPLAY::PresentCddPrimary(
                  *((PERESOURCE ***)v13 + 404),
                  v52,
                  HIDWORD(Destination),
                  (struct COREDEVICEACCESS *)v67);
          if ( v43 >= 0 )
          {
            goto LABEL_66;
          }
          v44 = v43;
          WdLogSingleEntry3(2LL, HIDWORD(Destination), (__int64)v13, v43);
          WdLogGlobalForLineNumber = 5861;
          v50 = v44;
          v49 = v13;
          v48 = HIDWORD(Destination);
          v35 = L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I64x (St"
                 "atus = 0x%I64x).";
        }
        else
        {
          v42 = (struct COREDEVICEACCESS *)v41;
          WdLogSingleEntry2(2LL, (__int64)v13, v41);
          WdLogGlobalForLineNumber = 5836;
          v50 = 0LL;
          v49 = v42;
          v48 = (__int64)v13;
          v35 = L"Failed to delay create CDD primary on adapter 0x%I64x (Status = 0x%I64x).";
        }
        goto LABEL_51;
      }
      v40 = v39;
      WdLogSingleEntry4(2LL, v39, HIDWORD(Destination), *((int *)v13 + 104), *v30);
      WdLogGlobalForLineNumber = 5806;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Ownership has been changed to 0x%I64x on VidPn source 0x%I64x on adapter 0x%I64x%08I64x.",
        v40,
        HIDWORD(Destination),
        *((int *)v13 + 104),
        *v30,
        0LL);
    }
    CddPrimaryShareResourceHandle = 0;
    goto LABEL_66;
  }
  WdLogSingleEntry2(2LL, (__int64)v8, HIDWORD(Destination));
  WdLogGlobalForLineNumber = 5605;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
    (__int64)v8,
    HIDWORD(Destination),
    0LL,
    0LL,
    0LL);
  if ( *((_BYTE *)v8 + 209) )
  {
    CddPrimaryShareResourceHandle = 0;
LABEL_74:
    RtlWriteULongToUser(v3 + 2, CddPrimaryShareResourceHandle);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v59);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
    if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v53);
    }
    return 0LL;
  }
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v59);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
  if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v53);
  }
  return (unsigned int)PairingAdapters;
}
