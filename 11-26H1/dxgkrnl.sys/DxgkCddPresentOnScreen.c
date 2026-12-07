/*
 * XREFs of ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 *     ?DxgkpConvertRects@@YAXJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBUtagRECT@@IPEAU2@2@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddAllocationHandles@ADAPTER_DISPLAY@@QEBAXIPEAI0@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?PresentDisplayOnlyCdd@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     _DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     memset
 */

__int64 __fastcall DxgkCddPresentOnScreen(struct _DXGKCDD_PRESENT_ON_SCREEN *a1)
{
  __int64 v2; // r15
  int PairingAdapters; // eax
  __int64 v4; // rdi
  __int64 v5; // rax
  DXGADAPTER *v7; // rdi
  DXGGLOBAL *Global; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  DXGSESSIONDATA *SessionData; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  int v20; // eax
  const wchar_t *v21; // r9
  DXGSESSIONDATA **SessionViewFromSource; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  SESSION_VIEW *v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // eax
  __int64 v34; // rax
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rdi
  ADAPTER_DISPLAY *v36; // rax
  DXGDEVICE *v37; // r14
  __int64 v38; // rbx
  _LOOKASIDE_LIST_EX *v39; // rax
  char *v40; // rax
  char *v41; // rdi
  int CddDeviceAndContextForCurrentSession; // eax
  SIZE_T v43; // rax
  DXGADAPTER *v44; // r15
  __int64 v45; // r9
  __int64 v46; // r9
  int v47; // eax
  const wchar_t *v48; // r9
  D3DKMT_HANDLE v49; // ecx
  int CddAllocations; // eax
  DXGDEVICE *v51; // r15
  LONG right; // ecx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION CurrentOrientation; // eax
  __int64 v54; // rcx
  struct tagRECT *v55; // r8
  unsigned int v56; // edx
  __int64 v57; // rcx
  char v58; // r15
  int v59; // eax
  bool v60; // zf
  ADAPTER_DISPLAY *v61; // r14
  unsigned int v62; // r15d
  unsigned int v63; // r13d
  __int64 v64; // rdi
  struct tagRECT *v65; // rbx
  int v66; // eax
  int v67; // eax
  int v68; // ecx
  unsigned __int32 v69; // eax
  struct tagRECT v70; // xmm1
  _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v71; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v72; // r8d
  int v73; // eax
  ADAPTER_DISPLAY *v74; // rdi
  LONG CddShadowPitch; // eax
  int v76; // eax
  int v77; // eax
  int v78; // eax
  struct DXGHWQUEUE *v79; // rdi
  __int64 v80; // rbx
  unsigned int v81; // eax
  unsigned int v82; // r13d
  ADAPTER_DISPLAY *v83; // r15
  int v84; // edi
  unsigned __int8 *v85; // rsi
  struct tagRECT *v86; // r14
  unsigned int v87; // ebx
  int v88; // eax
  int v89; // eax
  __int64 v90; // rbx
  DXGADAPTER *v91; // rcx
  __int64 v92; // rax
  __int64 v93; // r14
  struct DXGDEVICE *v94; // rbx
  __int64 v95; // r9
  const char *v96; // rdx
  __int64 v97; // rbx
  __int64 v98; // r9
  const char *v99; // rdx
  struct DXGCONTEXT *v100; // r14
  __int64 v101; // rbx
  __int64 v102; // r9
  const char *v103; // rdx
  ADAPTER_RENDER **v104; // rcx
  _LOOKASIDE_LIST_EX *v105; // rax
  __int64 v106; // rax
  __int64 v107; // [rsp+20h] [rbp-E0h]
  __int64 v108; // [rsp+28h] [rbp-D8h]
  __int64 v109; // [rsp+28h] [rbp-D8h]
  __int64 hAllocation; // [rsp+30h] [rbp-D0h]
  struct tagRECT *v111; // [rsp+38h] [rbp-C8h]
  char v112; // [rsp+50h] [rbp-B0h]
  bool v113; // [rsp+51h] [rbp-AFh] BYREF
  char v114; // [rsp+52h] [rbp-AEh]
  _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v115; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v116; // [rsp+58h] [rbp-A8h]
  struct DXGCONTEXT *v117; // [rsp+60h] [rbp-A0h] BYREF
  _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v118; // [rsp+68h] [rbp-98h]
  unsigned int v119[2]; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT *v120; // [rsp+78h] [rbp-88h]
  struct DXGHWQUEUE *v121; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v122; // [rsp+88h] [rbp-78h]
  ADAPTER_DISPLAY *v123; // [rsp+90h] [rbp-70h]
  DXGDEVICE *v124; // [rsp+98h] [rbp-68h] BYREF
  DXGADAPTER *v125; // [rsp+A0h] [rbp-60h] BYREF
  char *v126; // [rsp+A8h] [rbp-58h]
  struct _LUID v127; // [rsp+B0h] [rbp-50h] BYREF
  BOOL v128; // [rsp+B8h] [rbp-48h]
  char v129[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v130; // [rsp+C8h] [rbp-38h]
  char v131; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v132; // [rsp+D8h] [rbp-28h] BYREF
  struct _D3DKMT_UNLOCK v133; // [rsp+E0h] [rbp-20h] BYREF
  DXGDEVICE *v134; // [rsp+F0h] [rbp-10h]
  struct _D3DKMT_LOCK v135; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v136; // [rsp+128h] [rbp+28h] BYREF
  char v137; // [rsp+130h] [rbp+30h]
  struct _DXGKARG_PRESENT_DISPLAYONLY v138; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v139[16]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v140[16]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v141[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v142[7]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct tagRECT v143; // [rsp+1E8h] [rbp+E8h] BYREF
  struct tagRECT v144; // [rsp+1F8h] [rbp+F8h] BYREF
  struct tagRECT v145; // [rsp+208h] [rbp+108h] BYREF
  PERESOURCE *v146; // [rsp+220h] [rbp+120h] BYREF
  char v147[64]; // [rsp+228h] [rbp+128h] BYREF
  char v148[88]; // [rsp+268h] [rbp+168h] BYREF
  _BYTE v149[64]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v125 = 0LL;
  if ( !a1 )
  {
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 998;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCddPresentOnScreen receives NULL pPresentOnScreen, returning 0x%I64x.",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
  if ( *(_DWORD *)a1 > 3u )
  {
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry2(4LL, *(int *)a1, -1073741811LL);
    WdLogGlobalForLineNumber = 1007;
    return (unsigned int)v2;
  }
  PairingAdapters = DxgkpGetPairingAdapters(
                      *((struct DXGADAPTER **)a1 + 1),
                      *((_DWORD *)a1 + 4),
                      0LL,
                      0LL,
                      &v125,
                      &v132,
                      0);
  v4 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, *((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), PairingAdapters);
    v5 = *((_QWORD *)a1 + 1);
    v108 = *((unsigned int *)a1 + 4);
    WdLogGlobalForLineNumber = 1027;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound display adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddPresentOnScreen (ntStatus = 0x%I64x).",
      v5,
      v108,
      v4,
      0LL,
      0LL);
    return (unsigned int)v4;
  }
  v7 = v125;
  if ( !v125 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1032;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1032LL, 0LL, 0LL, 0LL, 0LL);
  }
  v127 = *(struct _LUID *)((char *)v7 + 412);
  DXGADAPTER::ReleaseReference(v7);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v10, v9, v12, v13);
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1046;
    v19 = PsGetCurrentProcessSessionId(v16, v15, v17, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v2;
  }
  v20 = DxgkAcquireSessionModeChangeLock(0);
  v2 = v20;
  v128 = v20 >= 0;
  v113 = v20 >= 0;
  if ( v20 < 0 )
  {
    WdLogSingleEntry1(2LL, v20);
    v21 = L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 1059;
LABEL_147:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v2, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_148;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(SessionData, &v127, *((_DWORD *)a1 + 4));
  v27 = (SESSION_VIEW *)SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    v28 = PsGetCurrentProcessSessionId(v24, v23, v25, v26);
    LODWORD(v2) = -1073741811;
    WdLogSingleEntry4(2LL, *((unsigned int *)a1 + 4), (__int64)v7, v28, -1073741811LL);
    WdLogGlobalForLineNumber = 1074;
    v33 = PsGetCurrentProcessSessionId(v30, v29, v31, v32);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the session view for VidPn source 0x%I64x on adapter 0x%I64x in session 0x%I64x, returning 0x%I64x.",
      *((unsigned int *)a1 + 4),
      (__int64)v7,
      v33,
      -1073741811LL,
      0LL);
    goto LABEL_148;
  }
  if ( *((_DWORD *)a1 + 8) != *((_DWORD *)SessionViewFromSource + 8) - *((_DWORD *)SessionViewFromSource + 6)
    || *((_DWORD *)a1 + 9) != *((_DWORD *)SessionViewFromSource + 9) - *((_DWORD *)SessionViewFromSource + 7) )
  {
    v2 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v21 = L"Caller specified shadow surface size dose not match the virtual mode size in session view, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 1084;
    goto LABEL_147;
  }
  v34 = *((unsigned int *)a1 + 19);
  if ( (unsigned int)v34 > 4 )
  {
    v43 = 16 * v34;
    if ( !is_mul_ok(*((unsigned int *)a1 + 19), 0x10uLL) )
    {
      v43 = -1LL;
    }
    v120 = (struct tagRECT *)operator new[](v43, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v120 )
    {
      WdLogSingleEntry2(6LL, *((unsigned int *)a1 + 19), -1073741801LL);
      v107 = *((unsigned int *)a1 + 19);
      WdLogGlobalForLineNumber = 1103;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate buffer for destination rectangle list for 0x%I64x RECTs, returning 0x%I64x.",
        v107,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v2) = -1073741801;
      goto LABEL_148;
    }
  }
  else
  {
    v120 = (struct tagRECT *)v149;
  }
  v114 = 0;
  PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v27);
  v127 = (struct _LUID)PrimaryDisplaySource;
  v132 = (unsigned __int64)v27 + 48;
  while ( PrimaryDisplaySource )
  {
    v36 = (ADAPTER_DISPLAY *)*((_QWORD *)PrimaryDisplaySource + 1);
    v125 = 0LL;
    v117 = 0LL;
    v121 = 0LL;
    v115 = D3DKMDT_VPPR_UNINITIALIZED;
    v119[0] = 0;
    v143 = 0LL;
    v123 = v36;
    memset(&v135, 0, sizeof(v135));
    v37 = (DXGDEVICE *)*((_QWORD *)v36 + 2);
    v134 = v37;
    v133 = 0LL;
    if ( !v37 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1130;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 1130LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( !*((_QWORD *)v37 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1131;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        1131LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v38 = *((unsigned int *)PrimaryDisplaySource + 4);
    v122 = *((_DWORD *)PrimaryDisplaySource + 4);
    v39 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
    v40 = (char *)ExAllocateFromLookasideListEx(v39 + 13);
    v126 = v40;
    v41 = v40;
    if ( !v40 )
    {
      if ( v128 )
      {
        DxgkReleaseSessionModeChangeLock();
      }
      return 3221225495LL;
    }
    memset(v40, 0, 0x5E0uLL);
    v124 = (DXGDEVICE *)v41;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)((char *)v37 + 412),
                                             &v125,
                                             &v117,
                                             &v121,
                                             0);
    v2 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v37, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 1160;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context on adapter 0x%I64x for current session (Status = 0x%I64x).",
        (__int64)v37,
        v2,
        0LL,
        0LL,
        0LL);
      DxgkCddPresentOnScreen_::_46_::ENSURE_FREE_MEMORY::_ENSURE_FREE_MEMORY((PVOID *)&v124);
      goto LABEL_135;
    }
    v44 = v125;
    v124 = v125;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v136, v125);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v142,
      &v117,
      1u,
      v45,
      1);
    v130 = *(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL);
    v131 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v129);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v146, (__int64)v44, 1, v46, 0);
    v125 = v121;
    if ( !v142[0] )
    {
      LODWORD(v2) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1183;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Out of memory - could not initialize context array lock exclusive, returning 0x%I64x.",
        -1073741801LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_110;
    }
    v47 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v146, 0LL);
    v2 = v47;
    if ( v47 >= 0 )
    {
      v2 = (__int64)v123;
      ADAPTER_DISPLAY::GetCddAllocationHandles(v123, v38, (unsigned int *)&v115, v119);
      v118 = v115;
      if ( v115 == D3DKMDT_VPPR_UNINITIALIZED || (v49 = v119[0], (v116 = v119[0]) == 0) )
      {
        CddAllocations = ADAPTER_DISPLAY::DelayCreateCddAllocations(
                           (ADAPTER_DISPLAY *)v2,
                           v124,
                           v38,
                           (unsigned int *)&v115,
                           v119,
                           (struct COREDEVICEACCESS *)&v146);
        LODWORD(v2) = CddAllocations;
        if ( CddAllocations == -1073741637 )
        {
          LODWORD(v2) = -1071775482;
          WdLogSingleEntry3(4LL, (__int64)v37, v38, -1071775482LL);
          WdLogGlobalForLineNumber = 1216;
          goto LABEL_110;
        }
        if ( CddAllocations < 0 )
        {
          WdLogSingleEntry3(4LL, (__int64)v37, v38, CddAllocations);
          WdLogGlobalForLineNumber = 1224;
          goto LABEL_110;
        }
        v49 = v119[0];
        v118 = v115;
        v116 = v119[0];
      }
      v51 = v124;
      v112 = 0;
      v133.NumAllocations = 1;
      v135.hDevice = *((_DWORD *)v124 + 117);
      v135.hAllocation = v49;
      v133.hDevice = *((_DWORD *)v124 + 117);
      v133.phAllocations = &v135.hAllocation;
      ADAPTER_DISPLAY::GetCddDisplayMode(v123, v38);
      v121 = (struct DXGHWQUEUE *)v38;
      v143 = *(struct tagRECT *)(*((_QWORD *)v123 + 16) + 4024 * v38 + 688);
      if ( (((unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v123, v38, 1) - 2) & 0xFFFFFFFD) == 0 )
      {
        right = v143.right;
        v143.right = v143.bottom;
        v143.bottom = right;
      }
      CurrentOrientation = (unsigned int)ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v123, v38, 0);
      v54 = *(int *)a1;
      v115 = CurrentOrientation;
      if ( (_DWORD)v54 == 1 )
      {
        if ( !*((_QWORD *)v37 + 405) && ADAPTER_DISPLAY::IsIdenticalMode(v123, v38) )
        {
          v55 = v120;
          v56 = 0;
          if ( *((_DWORD *)a1 + 19) )
          {
            do
            {
              v57 = v56++;
              v55[v57] = *(struct tagRECT *)(*((_QWORD *)a1 + 10) + 16 * v57);
            }
            while ( v56 < *((_DWORD *)a1 + 19) );
            v58 = 0;
          }
          else
          {
            v58 = 0;
          }
LABEL_64:
          if ( *((_QWORD *)v37 + 405) )
          {
            v119[0] = 0;
            if ( v125 )
            {
              v119[0] = *((_DWORD *)v125 + 6);
              *(_QWORD *)v41 = v119;
            }
            *((_DWORD *)v41 + 2) = *((_DWORD *)v117 + 6);
            *((_QWORD *)v41 + 2) = 0LL;
            *((_DWORD *)v41 + 18) = *((_DWORD *)a1 + 19);
            v67 = *((_DWORD *)v41 + 24);
            *((_QWORD *)v41 + 10) = v55;
            *((_DWORD *)v41 + 25) = 0;
            v68 = *(_DWORD *)a1;
            if ( !*(_DWORD *)a1 )
            {
              *((_DWORD *)v41 + 24) = v67 | 2;
              *((_DWORD *)v41 + 9) = *((_DWORD *)a1 + 5);
              *((_DWORD *)v41 + 8) = v118;
              *((_DWORD *)v41 + 7) = 0;
              *(struct tagRECT *)(v41 + 40) = v143;
              goto LABEL_76;
            }
            *((_DWORD *)v41 + 24) = v67 | 1;
            if ( v68 == 1 )
            {
              *((_DWORD *)v41 + 7) = v116;
              v69 = v118;
              goto LABEL_71;
            }
            v71 = v118;
            *((_DWORD *)v41 + 7) = v118;
            if ( v68 == 2 )
            {
              v69 = v116;
LABEL_71:
              *((_DWORD *)v41 + 8) = v69;
              *(struct tagRECT *)(v41 + 56) = v143;
              v70 = v143;
            }
            else
            {
              v72 = v115;
              *((_DWORD *)v41 + 8) = v71;
              DxgkpConvertRects(
                *((_DWORD *)a1 + 8),
                *((_DWORD *)a1 + 9),
                v72,
                &v143,
                2u,
                (struct tagRECT *)((char *)a1 + 44),
                (struct tagRECT *)((char *)a1 + 44));
              *(_OWORD *)(v41 + 56) = *(_OWORD *)((char *)a1 + 44);
              v70 = *(struct tagRECT *)((char *)a1 + 60);
            }
            *(struct tagRECT *)(v41 + 40) = v70;
LABEL_76:
            v73 = DXGCONTEXT::PresentFromCdd(
                    v117,
                    (struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *)v41,
                    v38,
                    (struct COREDEVICEACCESS *)&v146,
                    (struct DXGADAPTERSTOPRESETLOCKSHARED *)v129,
                    &v117);
            v2 = v73;
            if ( v73 < 0 )
            {
              if ( v73 == -1071775482 )
              {
                WdLogSingleEntry2(4LL, (__int64)v117, -1071775482LL);
                WdLogGlobalForLineNumber = 1514;
              }
              else if ( v73 != -1071774910 )
              {
                WdLogSingleEntry2(2LL, (__int64)v117, v73);
                WdLogGlobalForLineNumber = 1520;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"PresentFromCdd on DxgContext 0x%I64x failed (Status = 0x%I64x).",
                  (__int64)v117,
                  v2,
                  0LL,
                  0LL,
                  0LL);
              }
              goto LABEL_105;
            }
          }
          else
          {
            memset(&v138, 0, sizeof(v138));
            v74 = v123;
            v138.VidPnSourceId = v38;
            v138.BytesPerPixel = 4;
            if ( v58 )
            {
              v138.pSource = v135.pData;
              CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(v123, v38);
            }
            else
            {
              v138.pSource = (void *)*((_QWORD *)a1 + 3);
              CddShadowPitch = *((_DWORD *)a1 + 10);
            }
            v138.Pitch = CddShadowPitch;
            v138.Flags.Value = 0;
            v76 = ADAPTER_DISPLAY::GetCurrentOrientation((__int64)v74, v38, 1);
            v138.NumMoves = 0;
            v138.pMoves = 0LL;
            v138.Flags.Value = (v76 != 1) | v138.Flags.Value & 0xFFFFFFFE;
            v138.NumDirtyRects = *((_DWORD *)a1 + 19);
            v138.pDirtyRect = v120;
            v77 = ADAPTER_DISPLAY::PresentDisplayOnlyCdd(v74, &v138);
            v2 = v77;
            if ( v77 < 0 )
            {
              WdLogSingleEntry2(2LL, (__int64)v37, v77);
              WdLogGlobalForLineNumber = 1422;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"PresentDisplayOnlyCdd on Adapter 0x%I64x failed (Status = 0x%I64x).",
                (__int64)v37,
                v2,
                0LL,
                0LL,
                0LL);
              goto LABEL_105;
            }
          }
          if ( *(_DWORD *)a1 == 2 )
          {
            v78 = DXGDEVICE::Lock(v124, &v135, (struct COREDEVICEACCESS *)&v146, 1);
            LODWORD(v2) = v78;
            *(_QWORD *)v119 = (unsigned int)v78;
            if ( v78 < 0 )
            {
              v79 = v121;
              v80 = v78;
              WdLogSingleEntry4(2LL, (__int64)v37, (__int64)v121, v135.hAllocation, v78);
              WdLogGlobalForLineNumber = 1545;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = 0x%I64x) (Status = 0x%I64x).",
                (__int64)v37,
                (__int64)v79,
                v135.hAllocation,
                v80,
                0LL);
              goto LABEL_106;
            }
            v145.right = *((_DWORD *)a1 + 8);
            v145.bottom = *((_DWORD *)a1 + 9);
            v112 = 1;
            *(_QWORD *)&v145.left = 0LL;
            if ( v115 != D3DKMDT_VPPR_IDENTITY )
            {
              if ( v115 == D3DKMDT_VPPR_ROTATE90 )
              {
                v115 = D3DKMDT_VPPR_ROTATE270;
              }
              else if ( v115 == D3DKMDT_VPPR_ROTATE270 )
              {
                v115 = D3DKMDT_VPPR_ROTATE90;
              }
            }
            v81 = 0;
            v116 = 0;
            if ( *((_DWORD *)a1 + 19) )
            {
              v82 = v122;
              v83 = v123;
              do
              {
                v84 = *((_DWORD *)a1 + 10);
                v85 = (unsigned __int8 *)*((_QWORD *)a1 + 3);
                v86 = &v120[v81];
                v144.left = v86->left - v143.left;
                v144.right = v86->right - v143.left;
                v144.top = v86->top - v143.top;
                v144.bottom = v86->bottom - v143.top;
                v87 = ADAPTER_DISPLAY::GetCddShadowPitch(v83, v82);
                v88 = ADAPTER_DISPLAY::GetCddShadowPitch(v83, v82);
                DxgkpBlitA8R8R8G8(
                  (unsigned __int8 *)v135.pData + 4 * v143.left + (unsigned int)(v143.top * v88),
                  v143.right - v143.left,
                  v143.bottom - v143.top,
                  v87,
                  v115,
                  v85,
                  v84,
                  &v145,
                  &v144,
                  v86);
                v81 = v116 + 1;
                v116 = v81;
              }
              while ( v81 < *((_DWORD *)a1 + 19) );
              LODWORD(v2) = v119[0];
              v37 = v134;
              LODWORD(v38) = v122;
            }
          }
          if ( DXGADAPTER::UsingSetTimingsFromVidPn(v37) )
          {
            if ( !(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*((ADAPTER_DISPLAY **)v37 + 404), v38) )
            {
              if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v37 + 404), v38) )
              {
                if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible(*((ADAPTER_DISPLAY **)v37 + 404), v38) )
                {
                  v89 = ADAPTER_DISPLAY::PresentCddPrimary(
                          *((PERESOURCE ***)v37 + 404),
                          v117,
                          v38,
                          (struct COREDEVICEACCESS *)&v146);
                  if ( v89 < 0 )
                  {
                    v90 = v89;
                    WdLogSingleEntry2(2LL, (__int64)v117, v89);
                    WdLogGlobalForLineNumber = 1622;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"PresentFromCdd failed to present the newly created Cdd Primary (Status = 0x%I64x).",
                      (__int64)v117,
                      v90,
                      0LL,
                      0LL,
                      0LL);
                  }
                }
              }
            }
          }
          v114 = 1;
LABEL_105:
          v79 = v121;
LABEL_106:
          if ( v112 )
          {
            DXGDEVICE::Unlock(v124, &v133, 0);
            if ( (int)v2 < 0 )
            {
              WdLogSingleEntry3(2LL, (__int64)v37, (__int64)v79, (int)v2);
              WdLogGlobalForLineNumber = 1638;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to unlock the CDD shadow allocation on Adapter 0x%I64x VidPnSource 0x%I64x (Status = 0x%I64x).",
                (__int64)v37,
                (__int64)v79,
                (int)v2,
                0LL,
                0LL);
            }
          }
          v41 = v126;
          goto LABEL_110;
        }
        v59 = DXGDEVICE::Lock(v51, &v135, (struct COREDEVICEACCESS *)&v146, 1);
        v2 = v59;
        if ( v59 >= 0 )
        {
          v60 = *((_DWORD *)a1 + 19) == 0;
          v112 = 1;
          v119[0] = 0;
          if ( !v60 )
          {
            v61 = v123;
            v62 = v38;
            v63 = v119[0];
            do
            {
              v64 = v63;
              v65 = (struct tagRECT *)(v64 * 16 + *((_QWORD *)a1 + 10));
              v66 = ADAPTER_DISPLAY::GetCddShadowPitch(v61, v62);
              DxgkpBlitA8R8R8G8(
                *((unsigned __int8 **)a1 + 3),
                *((_DWORD *)a1 + 8),
                *((_DWORD *)a1 + 9),
                *((_DWORD *)a1 + 10),
                v115,
                (unsigned __int8 *)v135.pData,
                v66,
                &v143,
                v65,
                &v120[v64]);
              ++v63;
            }
            while ( v63 < *((_DWORD *)a1 + 19) );
            v37 = v134;
            v41 = v126;
            LODWORD(v38) = v62;
          }
          if ( *((_QWORD *)v37 + 405) )
          {
            DXGDEVICE::Unlock(v124, &v133, 0);
            v58 = 0;
            v112 = 0;
LABEL_59:
            v55 = v120;
            goto LABEL_64;
          }
LABEL_62:
          v58 = v112;
          goto LABEL_59;
        }
        WdLogSingleEntry4(2LL, (__int64)v37, (__int64)v121, v135.hAllocation, v59);
        v48 = L"Failed to lock CDD shadow allocation on Adapter 0x%I64x VidPn source 0x%I64x (hShadow = 0x%I64x) (Status = 0x%I64x).";
        v111 = (struct tagRECT *)v2;
        hAllocation = v135.hAllocation;
        v109 = (__int64)v121;
        WdLogGlobalForLineNumber = 1308;
      }
      else
      {
        if ( *((_QWORD *)v37 + 405) )
        {
          DxgkpConvertRects(
            *((_DWORD *)a1 + 8),
            *((_DWORD *)a1 + 9),
            CurrentOrientation,
            &v143,
            *((_DWORD *)a1 + 19),
            *((struct tagRECT **)a1 + 10),
            v120);
          goto LABEL_62;
        }
        LODWORD(v2) = -1073741637;
        WdLogSingleEntry3(2LL, (__int64)v37, v54, -1073741637LL);
        v48 = L"Display only adapter 0x%I64x does not support PresentOnScreen operation 0x%I64x, returning 0x%I64x.";
        v111 = 0LL;
        hAllocation = -1073741637LL;
        v109 = *(int *)a1;
        WdLogGlobalForLineNumber = 1380;
      }
    }
    else
    {
      v37 = v124;
      WdLogSingleEntry2(2LL, (__int64)v124, v47);
      WdLogGlobalForLineNumber = 1192;
      v48 = L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).";
      v111 = 0LL;
      hAllocation = 0LL;
      v109 = v2;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v48, (__int64)v37, v109, hAllocation, (__int64)v111, 0LL);
LABEL_110:
    COREACCESS::~COREACCESS((COREACCESS *)v148);
    COREACCESS::~COREACCESS((COREACCESS *)v147);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v129);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v142);
    if ( v137 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
      KeLeaveCriticalRegion();
      v137 = 0;
    }
    v91 = v125;
    if ( v125 )
    {
      v92 = _InterlockedDecrement64((volatile signed __int64 *)v125 + 14);
      if ( v92 >= 0 )
      {
        if ( !v92 )
        {
          v93 = *((_QWORD *)v91 + 2);
          v94 = *(struct DXGDEVICE **)(v93 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v139, v94);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v129,
            *(struct DXGADAPTER **)(*((_QWORD *)v94 + 2) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v146, (__int64)v94, 2, v95, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v146, v96);
          if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v94 + 2) + 16LL) + 200LL) != 4 )
          {
            DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v93, v125, &v146);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v146);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v129);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v139);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v93 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            v97 = *(_QWORD *)(v93 + 16);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
              (DXGDEVICEACCESSLOCKEXCLUSIVE *)v140,
              (struct DXGDEVICE *)v97);
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
              (DXGADAPTERSTOPRESETLOCKSHARED *)v129,
              *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v93 + 16) + 16LL) + 16LL),
              1);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v146, v97, 2, v98, 0);
            COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v146, v99);
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 16) + 16LL) + 200LL) != 4 )
            {
              DXGDEVICE::DestroyContext((DXGDEVICE *)v97, (struct DXGCONTEXT ***)v93, &v146);
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v146);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v129);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v140);
            if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v97 + 16), (struct DXGDEVICE *)v97);
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 151;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 151LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v100 = v117;
    if ( v117 && _InterlockedExchangeAdd64((volatile signed __int64 *)v117 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v101 = *((_QWORD *)v100 + 2);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v141,
        (struct DXGDEVICE *)v101);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v129,
        *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v100 + 2) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v146, v101, 2, v102, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v146, v103);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v101 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v101, (struct DXGCONTEXT ***)v100, &v146);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v146);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v129);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v141);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v101 + 16), (struct DXGDEVICE *)v101);
      }
    }
    v104 = (ADAPTER_RENDER **)v124;
    if ( v124 && _InterlockedExchangeAdd64((volatile signed __int64 *)v124 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v104[2], (struct DXGDEVICE *)v104);
    }
    v105 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx(v105 + 13, v41);
LABEL_135:
    PrimaryDisplaySource = 0LL;
    v106 = *(_QWORD *)(*(_QWORD *)&v127 + 56LL);
    if ( v106 != v132 )
    {
      PrimaryDisplaySource = (struct DISPLAY_SOURCE *)(v106 - 56);
    }
    v127 = (struct _LUID)PrimaryDisplaySource;
  }
  if ( v120 != (struct tagRECT *)v149 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v120);
  }
  if ( v114 )
  {
    LODWORD(v2) = 0;
  }
LABEL_148:
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v113);
  return (unsigned int)v2;
}
