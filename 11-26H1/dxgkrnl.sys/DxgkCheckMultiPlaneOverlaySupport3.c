/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport3
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport3(_DWORD *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  volatile void **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  PVOID v15; // r13
  unsigned int v16; // r15d
  volatile void **v17; // rdi
  char *v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  struct DXGDEVICE *v21; // r15
  volatile void **v22; // rdi
  __int64 v23; // rdx
  char *v24; // r8
  char *v25; // rbx
  _DWORD *v26; // rax
  unsigned int i; // edx
  ADAPTER_RENDER **v28; // rbx
  __int64 v29; // r9
  int v30; // eax
  unsigned int v31; // edi
  int v32; // ebx
  _DWORD *v33; // rdi
  ADAPTER_RENDER **v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  ADAPTER_RENDER **v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // ebx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 CurrentProcess; // rax
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  int *v62; // [rsp+30h] [rbp-3F8h]
  int *v63; // [rsp+30h] [rbp-3F8h]
  int v64; // [rsp+50h] [rbp-3D8h] BYREF
  __int64 v65; // [rsp+58h] [rbp-3D0h]
  char v66; // [rsp+60h] [rbp-3C8h]
  PVOID v67; // [rsp+68h] [rbp-3C0h] BYREF
  _BYTE v68[24]; // [rsp+70h] [rbp-3B8h] BYREF
  int v69; // [rsp+88h] [rbp-3A0h]
  struct DXGDEVICE *v70; // [rsp+90h] [rbp-398h] BYREF
  PVOID v71; // [rsp+98h] [rbp-390h] BYREF
  _BYTE v72[24]; // [rsp+A0h] [rbp-388h] BYREF
  int v73; // [rsp+B8h] [rbp-370h]
  int v74; // [rsp+C0h] [rbp-368h] BYREF
  struct DXGDEVICE *v75; // [rsp+C8h] [rbp-360h] BYREF
  __int128 Destination; // [rsp+D0h] [rbp-358h] BYREF
  volatile void *Sourcea[2]; // [rsp+E0h] [rbp-348h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v78[2]; // [rsp+F0h] [rbp-338h]
  int v79; // [rsp+100h] [rbp-328h]
  unsigned int v80; // [rsp+104h] [rbp-324h]
  int v81; // [rsp+108h] [rbp-320h]
  volatile void **v82; // [rsp+110h] [rbp-318h]
  char *v83; // [rsp+118h] [rbp-310h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v84; // [rsp+120h] [rbp-308h] BYREF
  struct DXGPROCESS *v85[2]; // [rsp+128h] [rbp-300h] BYREF
  _DWORD *v86; // [rsp+138h] [rbp-2F0h]
  PVOID v87; // [rsp+140h] [rbp-2E8h] BYREF
  _BYTE v88[96]; // [rsp+148h] [rbp-2E0h] BYREF
  int v89; // [rsp+1A8h] [rbp-280h]
  PVOID P; // [rsp+1B0h] [rbp-278h] BYREF
  _BYTE v91[132]; // [rsp+1B8h] [rbp-270h] BYREF
  int v92; // [rsp+23Ch] [rbp-1ECh]
  PVOID v93; // [rsp+240h] [rbp-1E8h] BYREF
  _BYTE v94[264]; // [rsp+248h] [rbp-1E0h] BYREF
  int v95; // [rsp+350h] [rbp-D8h]
  _BYTE v96[160]; // [rsp+360h] [rbp-C8h] BYREF

  v86 = Source;
  v64 = -1;
  v65 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v66 = 1;
    v64 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v66 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v64, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v85[0] = Current;
  if ( !Current )
  {
    v31 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11048;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_64:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v64);
      }
    }
    return v31;
  }
  v81 = *((_DWORD *)Current + 102);
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  *(_OWORD *)v78 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x30uLL);
  if ( !DWORD2(Destination) )
  {
    CurrentProcess = PsGetCurrentProcess(v7, 0LL);
    v31 = -1073741811;
    WdLogSingleEntry3(2LL, 0LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11082;
    v50 = DWORD2(Destination);
    v63 = (int *)PsGetCurrentProcess(v52, v51);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v50,
      -1073741811LL,
      (__int64)v63,
      0LL,
      0LL);
    goto LABEL_64;
  }
  if ( LODWORD(Sourcea[1]) > 0x10 )
  {
    v44 = (unsigned int)Sourcea[1];
    v45 = PsGetCurrentProcess(v7, DWORD2(Destination));
    v31 = -1073741811;
    WdLogSingleEntry3(2LL, v44, -1073741811LL, v45);
    WdLogGlobalForLineNumber = 11092;
    v46 = LODWORD(Sourcea[1]);
    v62 = (int *)PsGetCurrentProcess(v48, v47);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 post composition count count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v46,
      -1073741811LL,
      (__int64)v62,
      0LL,
      0LL);
    goto LABEL_64;
  }
  v67 = 0LL;
  v69 = 0;
  v10 = (volatile void **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                            &v67,
                            DWORD2(Destination));
  v82 = v10;
  if ( !v10 )
  {
    v53 = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(3LL, -1073741801LL, v53);
    WdLogGlobalForLineNumber = 11105;
LABEL_80:
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = 0LL;
    v69 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
    if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v64);
    }
    return 3221225495LL;
  }
  v87 = 0LL;
  v89 = 0;
  v83 = (char *)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3,3>::AllocateElements(
                  &v87,
                  DWORD2(Destination));
  if ( !v83 )
  {
    v54 = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry2(3LL, -1073741801LL, v54);
    WdLogGlobalForLineNumber = 11116;
LABEL_76:
    if ( v87 != v88 && v87 )
    {
      ExFreePoolWithTag(v87, 0);
    }
    v89 = 0;
    v87 = 0LL;
    goto LABEL_80;
  }
  v93 = 0LL;
  v95 = 0;
  v75 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3,3>::AllocateElements(
                              &v93,
                              DWORD2(Destination));
  if ( !v75 )
  {
    v55 = PsGetCurrentProcess(v14, v13);
    WdLogSingleEntry2(3LL, -1073741801LL, v55);
    WdLogGlobalForLineNumber = 11127;
LABEL_88:
    if ( v93 != v94 && v93 )
    {
      ExFreePoolWithTag(v93, 0);
    }
    v93 = 0LL;
    v95 = 0;
    goto LABEL_76;
  }
  v71 = 0LL;
  v73 = 0;
  P = 0LL;
  v92 = 0;
  v15 = 0LL;
  v70 = 0LL;
  if ( LODWORD(Sourcea[1]) )
  {
    v15 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
            &v71,
            (unsigned int)Sourcea[1]);
    if ( v15 )
    {
      v70 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                                  &P,
                                  (unsigned int)Sourcea[1]);
      if ( v70 )
      {
        goto LABEL_12;
      }
      v61 = PsGetCurrentProcess(v60, v59);
      WdLogSingleEntry2(3LL, -1073741801LL, v61);
      WdLogGlobalForLineNumber = 11155;
    }
    else
    {
      v58 = PsGetCurrentProcess(v57, v56);
      WdLogSingleEntry2(3LL, -1073741801LL, v58);
      WdLogGlobalForLineNumber = 11145;
    }
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v92 = 0;
    P = 0LL;
    if ( v71 != v72 && v71 )
    {
      ExFreePoolWithTag(v71, 0);
    }
    v73 = 0;
    v71 = 0LL;
    goto LABEL_88;
  }
LABEL_12:
  RtlCopyFromUser(v10, Sourcea[0], 8LL * DWORD2(Destination));
  v16 = 0;
  v79 = 0;
  while ( v16 < DWORD2(Destination) )
  {
    v17 = (volatile void **)&v83[32 * v16];
    RtlCopyFromUser(v17, v82[v16], 0x20uLL);
    v18 = (char *)v75 + 88 * v16;
    RtlCopyFromUser(v18, v17[3], 0x58uLL);
    *((_DWORD *)v18 + 15) = 0;
    *((_QWORD *)v18 + 8) = 0LL;
    v79 = ++v16;
  }
  v19 = (unsigned int)Sourcea[1];
  if ( LODWORD(Sourcea[1]) )
  {
    RtlCopyFromUser(v15, v78[0], 8LL * LODWORD(Sourcea[1]));
    v19 = (unsigned int)Sourcea[1];
  }
  v20 = 0;
  v21 = v70;
  while ( 1 )
  {
    v80 = v20;
    if ( v20 >= v19 )
    {
      break;
    }
    RtlCopyFromUser((char *)v21 + 44 * v20, *((volatile void **)v15 + v20), 0x2CuLL);
    ++v20;
    v19 = (unsigned int)Sourcea[1];
  }
  v22 = v82;
  Sourcea[0] = v82;
  v23 = 0LL;
  v24 = v83;
  while ( (unsigned int)v23 < DWORD2(Destination) )
  {
    v25 = &v24[32 * (unsigned int)v23];
    v22[(unsigned int)v23] = v25;
    v26 = (_DWORD *)((char *)v75 + 88 * (unsigned int)v23);
    *((_QWORD *)v25 + 3) = v26;
    if ( (*v26 & 4) != 0 )
    {
      _mm_lfence();
      v38 = PsGetCurrentProcess((unsigned int)v23, v23);
      v31 = -1073741811;
      WdLogSingleEntry3(3LL, **((unsigned int **)v25 + 3), -1073741811LL, v38);
      WdLogGlobalForLineNumber = 11213;
      goto LABEL_52;
    }
    v23 = (unsigned int)(v23 + 1);
  }
  v78[0] = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v15;
  for ( i = 0; i < LODWORD(Sourcea[1]); ++i )
  {
    *((_QWORD *)v15 + i) = (char *)v21 + 44 * i;
  }
  v75 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v70, DWORD1(Destination), v85[0], &v75);
  v28 = (ADAPTER_RENDER **)v75;
  if ( !v75 )
  {
    v31 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11229;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      DWORD1(Destination),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v70);
LABEL_52:
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v92 = 0;
    if ( v71 != v72 && v71 )
    {
      ExFreePoolWithTag(v71, 0);
    }
    v71 = 0LL;
    v73 = 0;
    if ( v93 != v94 && v93 )
    {
      ExFreePoolWithTag(v93, 0);
    }
    v93 = 0LL;
    v95 = 0;
    if ( v87 != v88 && v87 )
    {
      ExFreePoolWithTag(v87, 0);
    }
    v87 = 0LL;
    v89 = 0;
    if ( v67 != v68 && v67 )
    {
      ExFreePoolWithTag(v67, 0);
    }
    v67 = 0LL;
    v69 = 0;
    goto LABEL_64;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85, v75);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v96, (__int64)v28, 2, v29, 0);
  v30 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v96, 0LL);
  v31 = v30;
  if ( v30 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v28, v30);
    WdLogGlobalForLineNumber = 11244;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v96);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
    v41 = (ADAPTER_RENDER **)v70;
    if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v41[2], (struct DXGDEVICE *)v41);
    }
    goto LABEL_52;
  }
  v74 = 0;
  v84.0 = 0;
  v32 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
          v28,
          DWORD2(Destination),
          (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)Sourcea[0],
          (unsigned int)Sourcea[1],
          v78[0],
          (v81 & 4) == 0,
          &v74,
          &v84);
  if ( v32 >= 0 )
  {
    v33 = v86;
    RtlWriteULongToUser(v86 + 10, v74);
    RtlWriteULongToUser(v33 + 11, v84.Value);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v96);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v85);
  v34 = (ADAPTER_RENDER **)v70;
  if ( v70 && _InterlockedExchangeAdd64((volatile signed __int64 *)v70 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v34[2], (struct DXGDEVICE *)v34);
  }
  if ( P != v91 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v92 = 0;
  if ( v71 != v72 && v71 )
  {
    ExFreePoolWithTag(v71, 0);
  }
  v71 = 0LL;
  v73 = 0;
  if ( v93 != v94 && v93 )
  {
    ExFreePoolWithTag(v93, 0);
  }
  v93 = 0LL;
  v95 = 0;
  if ( v87 != v88 && v87 )
  {
    ExFreePoolWithTag(v87, 0);
  }
  v87 = 0LL;
  v89 = 0;
  if ( v67 != v68 && v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  v67 = 0LL;
  v69 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v64);
  if ( v66 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v64);
  }
  return (unsigned int)v32;
}
