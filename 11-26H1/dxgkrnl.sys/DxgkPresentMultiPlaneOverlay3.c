/*
 * XREFs of DxgkPresentMultiPlaneOverlay3
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?FlushQueue@DXGWORKQUEUE@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay3(struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // r13
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  int ULongFromUser; // eax
  BOOL v20; // eax
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rax
  const wchar_t *v30; // r9
  unsigned int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rbx
  unsigned int v35; // ebx
  __int64 v36; // rax
  struct DXGDEVICE *v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  unsigned __int64 v41; // rdx
  unsigned int v42; // r14d
  _QWORD *Pool2; // rcx
  unsigned int v44; // r15d
  unsigned int v45; // eax
  __int64 v46; // r9
  unsigned int v47; // ecx
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  const struct DXGDEVICE *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // r14d
  ULONG TimeIncrement; // eax
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  struct DXGPROCESS *v76; // rax
  struct tagRECT ***v77; // [rsp+28h] [rbp-2F0h]
  __int64 v78; // [rsp+28h] [rbp-2F0h]
  struct tagRECT ***v79; // [rsp+28h] [rbp-2F0h]
  int v80; // [rsp+60h] [rbp-2B8h] BYREF
  int v81; // [rsp+68h] [rbp-2B0h] BYREF
  __int64 v82; // [rsp+70h] [rbp-2A8h]
  _DWORD *v83; // [rsp+78h] [rbp-2A0h]
  int *v84; // [rsp+80h] [rbp-298h]
  struct DXGCONTEXT *v85[2]; // [rsp+88h] [rbp-290h] BYREF
  PVOID P; // [rsp+98h] [rbp-280h]
  _BYTE v87[32]; // [rsp+A0h] [rbp-278h] BYREF
  unsigned int v88; // [rsp+C0h] [rbp-258h]
  enum _D3DDDI_HDR_METADATA_TYPE v89; // [rsp+C8h] [rbp-250h] BYREF
  unsigned int v90; // [rsp+CCh] [rbp-24Ch] BYREF
  _BYTE v91[16]; // [rsp+D0h] [rbp-248h] BYREF
  _BYTE v92[80]; // [rsp+E0h] [rbp-238h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY3 **v93[2]; // [rsp+130h] [rbp-1E8h] BYREF
  struct tagRECT **v94[2]; // [rsp+140h] [rbp-1D8h] BYREF
  unsigned int *v95[2]; // [rsp+150h] [rbp-1C8h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v96[2]; // [rsp+160h] [rbp-1B8h] BYREF
  int v97; // [rsp+170h] [rbp-1A8h]
  _BYTE v98[24]; // [rsp+180h] [rbp-198h] BYREF
  int v99; // [rsp+198h] [rbp-180h]
  __int128 v100; // [rsp+1A0h] [rbp-178h] BYREF
  _QWORD v101[6]; // [rsp+1B0h] [rbp-168h] BYREF
  char v102; // [rsp+1E0h] [rbp-138h]
  _DWORD Destination[20]; // [rsp+1F0h] [rbp-128h] BYREF
  PERESOURCE *v104[20]; // [rsp+240h] [rbp-D8h] BYREF

  v80 = -1073741811;
  memset(v92, 0, sizeof(v92));
  v82 = 0LL;
  v81 = 2164;
  v83 = v92;
  v84 = &v80;
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2164);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v81, 2164);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Source )
  {
    v80 = -1073741811;
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, v80, CurrentProcess);
    WdLogGlobalForLineNumber = 2804;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v80,
      v12,
      0LL,
      0LL,
      0LL);
    v13 = v80;
LABEL_6:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    v17 = (qword_1401684C0 & 2) == 0;
LABEL_7:
    if ( !v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v14,
          v16,
          0,
          v83[4],
          v83[5],
          1,
          v83[6],
          v83[7],
          v83[12],
          *v84);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v81);
      }
    }
    return v13;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( IsMSRC110351_Enabled() )
  {
    RtlCopyFromUser(Destination, Source, 0x50uLL);
    ULongFromUser = Destination[7];
  }
  else
  {
    ULongFromUser = RtlReadULongFromUser(&Source->PresentPlaneCount);
    v99 = ULongFromUser;
  }
  *(_OWORD *)v93 = 0LL;
  *(_OWORD *)v94 = 0LL;
  *(_OWORD *)v95 = 0LL;
  *(_OWORD *)v96 = 0LL;
  v97 = ULongFromUser;
  v20 = IsMSRC110351_Enabled();
  v21 = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)Destination;
  if ( !v20 )
  {
    v21 = Source;
  }
  v80 = CapturePresentMultiPlaneOverlayArgs3(
          v21,
          (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v92,
          v93,
          (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)&v93[1],
          (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **)v94,
          &v94[1],
          v95,
          &v95[1],
          (unsigned __int8 **)v96,
          &v96[1]);
  if ( v80 < 0 )
  {
    v24 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry2(2LL, v80, v24);
    WdLogGlobalForLineNumber = 2921;
    v77 = (struct tagRECT ***)PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x",
      v80,
      (__int64)v77,
      0LL,
      0LL,
      0LL);
LABEL_20:
    v13 = v80;
LABEL_21:
    DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
    goto LABEL_6;
  }
  v27 = *(_DWORD *)&v92[28];
  if ( !*(_DWORD *)&v92[28] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2925;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount > 0",
      2925LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v27 = *(_DWORD *)&v92[28];
  }
  if ( v27 > 0xA )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2926;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.PresentPlaneCount <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      2926LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v28 = *(_DWORD *)&v92[4];
  if ( !*(_DWORD *)&v92[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2927;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Present.ContextCount > 0", 2927LL, 0LL, 0LL, 0LL, 0LL);
    v28 = *(_DWORD *)&v92[4];
  }
  if ( v28 > 0x40 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2928;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Present.ContextCount <= D3DDDI_MAX_BROADCAST_CONTEXT",
      2928LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)&v92[16] >= 0x10u )
  {
    v80 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)&v92[16], -1073741811LL);
    WdLogGlobalForLineNumber = 2936;
    v29 = *(unsigned int *)&v92[16];
    v30 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
LABEL_32:
    v78 = v80;
LABEL_33:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, v29, v78, 0LL, 0LL, 0LL);
    goto LABEL_20;
  }
  if ( *(_DWORD *)&v92[52]
    || *(_QWORD *)&v92[64]
    || (v90 = 0,
        v89 = D3DDDI_HDR_METADATA_TYPE_NONE,
        v85[0] = 0LL,
        (unsigned int)AllocateAndPopulateHDRMetadataFromDisplay(
                        (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v92,
                        (unsigned __int8 **)v85,
                        &v89,
                        &v90)) )
  {
    v31 = *(_DWORD *)&v92[56];
  }
  else
  {
    *(struct DXGCONTEXT **)&v92[64] = v85[0];
    *(_DWORD *)&v92[52] = v89;
    v31 = v90;
    *(_DWORD *)&v92[56] = v90;
    *(_DWORD *)&v92[24] |= 0x80u;
  }
  if ( *(_DWORD *)&v92[52] )
  {
    if ( *(_DWORD *)&v92[52] != 1 )
    {
      if ( *(_DWORD *)&v92[52] != 2 )
      {
        v80 = -1073741811;
        WdLogSingleEntry2(2LL, *(int *)&v92[52], -1073741811LL);
        WdLogGlobalForLineNumber = 3017;
        v29 = *(int *)&v92[52];
        v30 = L"Invalid HDR metadata type 0x%I64x specified, returning 0x%I64x";
        goto LABEL_32;
      }
      if ( v31 && v31 != 72 )
      {
        v80 = -1073741811;
        WdLogSingleEntry2(2LL, v31, -1073741811LL);
        WdLogGlobalForLineNumber = 2998;
LABEL_46:
        v29 = *(unsigned int *)&v92[56];
        v30 = L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10PLUS, returning 0x%I64x";
        goto LABEL_32;
      }
      if ( *(_QWORD *)&v92[64] )
      {
        if ( v31 )
        {
          goto LABEL_63;
        }
      }
      else if ( !v31 )
      {
        goto LABEL_63;
      }
      v80 = -1073741811;
      WdLogSingleEntry2(2LL, v31, -1073741811LL);
      WdLogGlobalForLineNumber = 3008;
      goto LABEL_46;
    }
    if ( v31 && v31 != 28 )
    {
      v80 = -1073741811;
      WdLogSingleEntry2(2LL, v31, -1073741811LL);
      WdLogGlobalForLineNumber = 2976;
LABEL_55:
      v29 = *(unsigned int *)&v92[56];
      v30 = L"Invalid HDR metadata size 0x%I64x specified with D3DDDI_HDR_METADATA_TYPE_HDR10, returning 0x%I64x";
      goto LABEL_32;
    }
    if ( *(_QWORD *)&v92[64] )
    {
      if ( v31 )
      {
        goto LABEL_63;
      }
    }
    else if ( !v31 )
    {
      goto LABEL_63;
    }
    v80 = -1073741811;
    WdLogSingleEntry2(2LL, v31, -1073741811LL);
    WdLogGlobalForLineNumber = 2986;
    goto LABEL_55;
  }
  if ( v31 || *(_QWORD *)&v92[64] )
  {
    v80 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2964;
    v29 = v80;
    v78 = 0LL;
    v30 = L"Non-NULL HDR metadata specified with D3DDDI_HDR_METADATA_TYPE_NONE, returning 0x%I64x";
    goto LABEL_33;
  }
LABEL_63:
  v85[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91, **(_DWORD **)&v92[8], Current, v85, 0, 1);
  v34 = (__int64 *)v85[0];
  if ( !v85[0] )
  {
    v80 = -1073741811;
    v35 = **(_DWORD **)&v92[8];
    v36 = PsGetCurrentProcess(v33, v32);
    WdLogSingleEntry3(3LL, v80, v36, v35);
    WdLogGlobalForLineNumber = 3030;
    v13 = v80;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
    goto LABEL_21;
  }
  v37 = (struct DXGDEVICE *)*((_QWORD *)v85[0] + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL) + 3088LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, (unsigned int)**(_DWORD **)&v92[8]);
    WdLogGlobalForLineNumber = 3036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      (unsigned int)**(_DWORD **)&v92[8],
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_69:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
    DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( (qword_1401684C0 & 2) == 0 )
    {
      return 3221225485LL;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v38,
        v40,
        0,
        v83[4],
        v83[5],
        1,
        v83[6],
        v83[7],
        v83[12],
        *v84);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_106;
  }
  if ( (*((_DWORD *)v85[0] + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 3042;
    goto LABEL_69;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85, v37);
  v42 = *(_DWORD *)&v92[4];
  Pool2 = 0LL;
  P = 0LL;
  v88 = 0;
  if ( *(_DWORD *)&v92[4] <= 4u )
  {
    Pool2 = v87;
    P = v87;
    if ( *(_DWORD *)&v92[4] )
    {
      memset(v87, 0, 8LL * *(unsigned int *)&v92[4]);
      Pool2 = P;
    }
  }
  else
  {
    v41 = 0xFFFFFFFFFFFFFFFFuLL % *(unsigned int *)&v92[4];
    if ( 0xFFFFFFFFFFFFFFFFuLL / *(unsigned int *)&v92[4] < 8 )
    {
      goto LABEL_80;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * *(unsigned int *)&v92[4], 'KgxD');
    P = Pool2;
  }
  v88 = v42;
LABEL_80:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v41);
    WdLogGlobalForLineNumber = 3052;
    if ( P != v87 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    goto LABEL_121;
  }
  *Pool2 = v34;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v98, (struct _KTHREAD **)Current);
  v44 = 1;
  if ( *(_DWORD *)&v92[4] <= 1u )
  {
LABEL_97:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v98);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
      (__int64)v101,
      P,
      v88,
      v51,
      1);
    if ( v102 )
    {
      if ( v101[0] )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 3108;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v101);
        if ( P != v87 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v88 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
        DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
        if ( (qword_1401684C0 & 2) == 0 )
        {
          return 3221225485LL;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqdqqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v52,
            v40,
            0,
            v83[4],
            v83[5],
            1,
            v83[6],
            v83[7],
            v83[12],
            *v84);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return 3221225485LL;
        }
LABEL_106:
        McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v81);
        return 3221225485LL;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3103;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v101);
      if ( P != v87 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
LABEL_121:
      P = 0LL;
      v88 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
      DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
      if ( (qword_1401684C0 & 2) != 0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0qqqqdqqq_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            v56,
            v58,
            0,
            v83[4],
            v83[5],
            1,
            v83[6],
            v83[7],
            v83[12],
            *v84);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v81);
        }
      }
      return 3221225495LL;
    }
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v98,
      *(struct DXGADAPTER **)(*(_QWORD *)(v34[2] + 16) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v104, v34[2], 1, v59, 0);
    v80 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v104, 0LL);
    if ( v80 >= 0 )
    {
      v63 = (const struct DXGDEVICE *)v34[2];
      v64 = *((_QWORD *)v63 + 237);
      if ( v64 )
      {
        if ( (*((_DWORD *)Current + 102) & 4) != 0
          || ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v64 + 3232), v63, *(unsigned int *)&v92[16]) )
        {
          v80 = DXGCONTEXT::PresentMultiPlaneOverlay3(
                  (DXGCONTEXT *)v34,
                  (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)v92,
                  (struct COREDEVICEACCESS *)v104,
                  (struct DXGCONTEXT **)P);
          if ( v80 == -1071775482 )
          {
            DXGDEVICE::CloseInternalCddPrimaryHandle((DXGDEVICE *)v34[2], v104);
          }
          v70 = v80;
          TimeIncrement = KeQueryTimeIncrement();
          v72 = *(_QWORD *)(*(_QWORD *)(v34[2] + 1896) + 3232LL);
          v73 = 4024LL * Destination[4] + *(_QWORD *)(v72 + 128);
          if ( v73 )
          {
            *(_QWORD *)&v100 = SharedUserData.TickCountQuad * TimeIncrement;
            DWORD2(v100) = v70;
            HIDWORD(v100) = (*((_DWORD *)Current + 102) >> 2) & 1 | (Destination[6] >> 9) & 2;
            DISPLAY_SOURCE::RecordPresentDiagHistory(v73, &v100, v72);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v104);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v101);
          if ( P != v87 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v88 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
          v76 = DXGPROCESS::GetCurrent(v75, v74);
          DXGWORKQUEUE::FlushQueue((PLIST_ENTRY)(*((_QWORD *)v76 + 8) + 104LL));
          v13 = v80;
          goto LABEL_133;
        }
        v80 = -1073741790;
        v67 = PsGetCurrentProcess(v66, v65);
        WdLogSingleEntry2(2LL, v80, v67);
        WdLogGlobalForLineNumber = 3150;
        v79 = (struct tagRECT ***)PsGetCurrentProcess(v69, v68);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
          v80,
          (__int64)v79,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v80 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 3135;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
          v80,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v62 = PsGetCurrentProcess(v61, v60);
      WdLogSingleEntry2(3LL, v80, v62);
      WdLogGlobalForLineNumber = 3127;
    }
    v13 = v80;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v104);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v98);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v101);
    if ( P != v87 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v88 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
LABEL_133:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
    DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    v17 = (qword_1401684C0 & 2) == 0;
    goto LABEL_7;
  }
  while ( 1 )
  {
    v45 = (*(_DWORD *)(*(_QWORD *)&v92[8] + 4LL * v44) >> 6) & 0xFFFFFF;
    if ( v45 < *((_DWORD *)Current + 74) )
    {
      v46 = *((_QWORD *)Current + 35);
      v47 = *(_DWORD *)(v46 + 16LL * v45 + 8);
      if ( *(_DWORD *)(*(_QWORD *)&v92[8] + 4LL * v44) >> 30 == ((v47 >> 5) & 3) && (v47 & 0x2000) == 0 )
      {
        v48 = v47 & 0x1F;
        if ( v48 )
        {
          if ( v48 == 7 )
          {
            v49 = *(_QWORD *)(v46 + 16LL * v45);
            goto LABEL_93;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v49 = 0LL;
LABEL_93:
    *((_QWORD *)P + v44) = v49;
    v50 = *((_QWORD *)P + v44);
    if ( !v50 || (*(_DWORD *)(v50 + 392) & 8) != 0 || *(_QWORD *)(v50 + 16) != v34[2] )
    {
      break;
    }
    if ( ++v44 >= *(_DWORD *)&v92[4] )
    {
      goto LABEL_97;
    }
  }
  WdLogSingleEntry4(2LL, (__int64)v34, *(unsigned int *)(*(_QWORD *)&v92[8] + 4LL * v44), v44, -1073741811LL);
  WdLogGlobalForLineNumber = 3088;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
    (__int64)v34,
    *(unsigned int *)(*(_QWORD *)&v92[8] + 4LL * v44),
    v44,
    -1073741811LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v98);
  if ( P != v87 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v88 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v91);
  DxgkPresentMultiPlaneOverlay3_::_2_::_AUTO::__AUTO((__int64)v93);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
  if ( (qword_1401684C0 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v53,
        v55,
        0,
        v83[4],
        v83[5],
        1,
        v83[6],
        v83[7],
        v83[12],
        *v84);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v81);
    }
  }
  return 3221225485LL;
}
