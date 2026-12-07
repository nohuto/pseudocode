/*
 * XREFs of DxgkPresentMultiPlaneOverlay2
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
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CapturePresentMultiPlaneOverlayArgs2@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAU1@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY2@@PEAPEAUtagRECT@@@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqdqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkPresentMultiPlaneOverlay2(struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 VidPnSourceId; // rcx
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 *v24; // rbx
  __int64 v25; // rax
  struct DXGDEVICE *v26; // rdx
  __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  _QWORD *Pool2; // rax
  __int64 v30; // rdi
  __int64 v31; // r14
  D3DKMT_HANDLE v32; // eax
  __int64 v33; // r9
  unsigned int v34; // ecx
  int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  const struct DXGDEVICE *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // [rsp+28h] [rbp-D8h]
  int v65; // [rsp+60h] [rbp-A0h] BYREF
  int v66; // [rsp+68h] [rbp-98h] BYREF
  __int64 v67; // [rsp+70h] [rbp-90h]
  int *v68; // [rsp+78h] [rbp-88h]
  int *v69; // [rsp+80h] [rbp-80h]
  struct _D3DKMT_MULTIPLANE_OVERLAY2 *v70[2]; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  _BYTE v72[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v73; // [rsp+C0h] [rbp-40h]
  struct DXGCONTEXT *v74[2]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v75[16]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v76[24]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v77[6]; // [rsp+100h] [rbp+0h] BYREF
  char v78; // [rsp+130h] [rbp+30h]
  _D3DKMT_PRESENT_MULTIPLANE_OVERLAY2 v79; // [rsp+140h] [rbp+40h] BYREF
  PERESOURCE *v80[20]; // [rsp+270h] [rbp+170h] BYREF

  v65 = -1073741811;
  memset(&v79, 0, sizeof(v79));
  v68 = (int *)&v79;
  v67 = 0LL;
  v66 = 2163;
  v69 = &v65;
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2163);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v66, 2163);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Source )
  {
    v65 = -1073741811;
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry2(2LL, v65, CurrentProcess);
    WdLogGlobalForLineNumber = 963;
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay from unexpected process 0x%I64x 0x%I64x",
      v65,
      v12,
      0LL,
      0LL,
      0LL);
    v13 = v65;
    goto LABEL_87;
  }
  *(_OWORD *)v70 = 0LL;
  v65 = CapturePresentMultiPlaneOverlayArgs2(Source, &v79, v70, (struct tagRECT **)&v70[1]);
  if ( v65 < 0 )
  {
    v16 = PsGetCurrentProcess(v15, v14);
    WdLogSingleEntry2(2LL, v65, v16);
    WdLogGlobalForLineNumber = 988;
    v19 = PsGetCurrentProcess(v18, v17);
    VidPnSourceId = v65;
    v21 = L"Failed to capture multi plane overlay parameters 0x%I64x 0x%I64x";
LABEL_8:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, VidPnSourceId, v19, 0LL, 0LL, 0LL);
    v13 = v65;
    goto LABEL_86;
  }
  if ( v79.VidPnSourceId >= 0x10 )
  {
    v65 = -1073741811;
    WdLogSingleEntry2(2LL, v79.VidPnSourceId, -1073741811LL);
    v19 = v65;
    v21 = L"Invalid VidPnSoureId 0x%I64x specified in DxgkPresentMultiPlaneOverlay2, returning 0x%I64x";
    VidPnSourceId = v79.VidPnSourceId;
    WdLogGlobalForLineNumber = 998;
    goto LABEL_8;
  }
  v74[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v75, v79.hDevice, Current, v74, 0, 1);
  v24 = (__int64 *)v74[0];
  if ( !v74[0] )
  {
    v65 = -1073741811;
    v25 = PsGetCurrentProcess(v23, v22);
    WdLogSingleEntry3(3LL, v65, v25, v79.hDevice);
    WdLogGlobalForLineNumber = 1011;
LABEL_84:
    v13 = v65;
    goto LABEL_85;
  }
  v26 = (struct DXGDEVICE *)*((_QWORD *)v74[0] + 2);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL) + 3088LL) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, v79.hDevice);
    WdLogGlobalForLineNumber = 1017;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      v79.hDevice,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_58:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v75);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v70);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
    if ( (qword_1401684C0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v43,
          v45,
          v68[1],
          v68[67],
          v68[68],
          v68[69],
          v68[70],
          v68[71],
          v68[74],
          *v69);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v44, &EventProfilerExit, v45, v66);
      }
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)v74[0] + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1023;
    goto LABEL_58;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74, v26);
  if ( v79.BroadcastContextCount > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v24, -1073741811LL);
    WdLogGlobalForLineNumber = 1038;
LABEL_57:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74);
    goto LABEL_58;
  }
  v27 = v79.BroadcastContextCount + 1;
  P = 0LL;
  v73 = 0;
  if ( (unsigned int)v27 <= 4 )
  {
    P = v72;
    memset(v72, 0, 8LL * (unsigned int)v27);
    Pool2 = P;
  }
  else
  {
    v28 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v27;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v27 < 8 )
    {
      goto LABEL_25;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v27, 'KgxD');
    P = Pool2;
  }
  v73 = v27;
  if ( !Pool2 )
  {
LABEL_25:
    WdLogSingleEntry0(3LL, v28);
    WdLogGlobalForLineNumber = 1045;
LABEL_43:
    if ( P != v72 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v73 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v75);
    DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v70);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
    if ( (qword_1401684C0 & 2) != 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqdqqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v39,
          v41,
          v68[1],
          v68[67],
          v68[68],
          v68[69],
          v68[70],
          v68[71],
          v68[74],
          *v69);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v66);
      }
    }
    return 3221225495LL;
  }
  *Pool2 = v24;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v76, (struct _KTHREAD **)Current);
  LODWORD(v30) = 0;
  while ( (unsigned int)v30 < v79.BroadcastContextCount )
  {
    v31 = (unsigned int)v30;
    v32 = (v79.BroadcastContext[(unsigned int)v30] >> 6) & 0xFFFFFF;
    if ( v32 >= *((_DWORD *)Current + 74) )
    {
      goto LABEL_34;
    }
    v33 = *((_QWORD *)Current + 35);
    v34 = *(_DWORD *)(v33 + 16LL * v32 + 8);
    if ( v79.BroadcastContext[(unsigned int)v30] >> 30 != ((v34 >> 5) & 3) )
    {
      goto LABEL_34;
    }
    if ( (v34 & 0x2000) != 0 )
    {
      goto LABEL_34;
    }
    v35 = v34 & 0x1F;
    if ( !v35 )
    {
      goto LABEL_34;
    }
    if ( v35 != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_34:
      v36 = 0LL;
      goto LABEL_35;
    }
    v36 = *(_QWORD *)(v33 + 16LL * v32);
LABEL_35:
    v30 = (unsigned int)(v30 + 1);
    *((_QWORD *)P + v30) = v36;
    v37 = *((_QWORD *)P + v30);
    if ( !v37 || (*(_DWORD *)(v37 + 392) & 8) != 0 || *(_QWORD *)(v37 + 16) != v24[2] )
    {
      WdLogSingleEntry4(2LL, (__int64)v24, v79.BroadcastContext[v31], v31, -1073741811LL);
      v64 = v79.BroadcastContext[v31];
      WdLogGlobalForLineNumber = 1081;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v24,
        v64,
        v31,
        -1073741811LL,
        0LL);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
LABEL_53:
      if ( P != v72 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v73 = 0;
      P = 0LL;
      goto LABEL_57;
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v77,
    P,
    v73,
    v38,
    1);
  if ( v78 )
  {
    if ( !v77[0] )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1096;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
      goto LABEL_43;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1101;
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
    goto LABEL_53;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v76,
    *(struct DXGADAPTER **)(*(_QWORD *)(v24[2] + 16) + 16LL),
    1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v80, v24[2], 1, v46, 0);
  v65 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v80, 0LL);
  if ( v65 >= 0 )
  {
    v50 = (const struct DXGDEVICE *)v24[2];
    v51 = *((_QWORD *)v50 + 237);
    if ( !v51 )
    {
      v65 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1128;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PresentMultiPlaneOverlay called on a render only adapter, returning 0x%I64x",
        v65,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    if ( (*((_DWORD *)Current + 102) & 4) == 0
      && !ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v51 + 3232), v50, v79.VidPnSourceId) )
    {
      v65 = -1073741790;
      v54 = PsGetCurrentProcess(v53, v52);
      WdLogSingleEntry2(2LL, v65, v54);
      WdLogGlobalForLineNumber = 1143;
      v57 = PsGetCurrentProcess(v56, v55);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Presenting multi plane overlay is only supported from the DWM process 0x%I64x 0x%I64x",
        v65,
        v57,
        0LL,
        0LL,
        0LL);
      goto LABEL_66;
    }
    v58 = v24[2];
    v59 = *(_QWORD *)(*(_QWORD *)(v58 + 16) + 16LL);
    if ( *(_QWORD *)(v58 + 1896) == v59 )
    {
      v65 = DXGCONTEXT::PresentMultiPlaneOverlay2(
              (DXGCONTEXT *)v24,
              &v79,
              (struct COREDEVICEACCESS *)v80,
              (struct DXGCONTEXT **)P);
      if ( v65 == -1071775482 )
      {
        DXGDEVICE::CloseInternalCddPrimaryHandle((DXGDEVICE *)v24[2], v80);
      }
    }
    else
    {
      v60 = PsGetCurrentProcess(v59, v58);
      WdLogSingleEntry2(3LL, -1073741811LL, v60);
      WdLogGlobalForLineNumber = 1160;
      v65 = -1073741811;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v80);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
    if ( P != v72 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v73 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74);
    goto LABEL_84;
  }
  v49 = PsGetCurrentProcess(v48, v47);
  WdLogSingleEntry2(3LL, v65, v49);
  WdLogGlobalForLineNumber = 1120;
LABEL_66:
  v13 = v65;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v80);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v76);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v77);
  if ( P != v72 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v73 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74);
LABEL_85:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v75);
LABEL_86:
  DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)v70);
LABEL_87:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
  if ( (qword_1401684C0 & 2) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqdqqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v61,
        v63,
        v68[1],
        v68[67],
        v68[68],
        v68[69],
        v68[70],
        v68[71],
        v68[74],
        *v69);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v62, &EventProfilerExit, v63, v66);
    }
  }
  return v13;
}
