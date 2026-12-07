/*
 * XREFs of DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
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
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCheckSinglePlaneForMultiPlaneOverlaySupport(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 CurrentProcess; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  ADAPTER_RENDER **v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // r9
  int v32; // eax
  int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // r8
  int *v36; // [rsp+30h] [rbp-1E8h]
  int *v37; // [rsp+30h] [rbp-1E8h]
  int *v38; // [rsp+30h] [rbp-1E8h]
  int v39; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-1C0h]
  char v41; // [rsp+60h] [rbp-1B8h]
  int v42; // [rsp+68h] [rbp-1B0h] BYREF
  volatile void *v43; // [rsp+70h] [rbp-1A8h] BYREF
  _BYTE v44[8]; // [rsp+78h] [rbp-1A0h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-198h] BYREF
  volatile void *Sourcea[2]; // [rsp+90h] [rbp-188h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v47[2]; // [rsp+A0h] [rbp-178h]
  struct DXGDEVICE *v48[2]; // [rsp+B0h] [rbp-168h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v49; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v50; // [rsp+C8h] [rbp-150h] BYREF
  volatile void *v51[2]; // [rsp+D8h] [rbp-140h]
  _QWORD v52[12]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v53[160]; // [rsp+150h] [rbp-C8h] BYREF

  v39 = -1;
  v40 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10883;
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
    goto LABEL_17;
  }
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  *(_OWORD *)v47 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x30uLL);
  if ( DWORD2(Destination) != 1 )
  {
    v10 = DWORD2(Destination);
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v7 = -1073741811;
    WdLogSingleEntry3(2LL, v10, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10909;
    v12 = DWORD2(Destination);
    v36 = (int *)PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v12,
      -1073741811LL,
      (__int64)v36,
      0LL,
      0LL);
LABEL_17:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v39);
      }
    }
    return v7;
  }
  if ( LODWORD(Sourcea[1]) )
  {
    v15 = (unsigned int)Sourcea[1];
    v16 = PsGetCurrentProcess(v9, v8);
    v7 = -1073741811;
    WdLogSingleEntry3(2LL, v15, -1073741811LL, v16);
    WdLogGlobalForLineNumber = 10921;
    v17 = LODWORD(Sourcea[1]);
    v37 = (int *)PsGetCurrentProcess(v19, v18);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport post composition count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v17,
      -1073741811LL,
      (__int64)v37,
      0LL,
      0LL);
    goto LABEL_17;
  }
  v43 = 0LL;
  v50 = 0LL;
  *(_OWORD *)v51 = 0LL;
  memset(v52, 0, 0x58uLL);
  RtlCopyFromUser(&v43, Sourcea[0], 8uLL);
  RtlCopyFromUser(&v50, v43, 0x20uLL);
  RtlCopyFromUser(v52, v51[1], 0x58uLL);
  HIDWORD(v52[7]) = 0;
  v52[8] = 0LL;
  Sourcea[0] = &v43;
  v43 = &v50;
  v51[1] = v52;
  v47[0] = 0LL;
  if ( (v52[0] & 4) == 0 )
  {
    v22 = v52[0];
    v23 = PsGetCurrentProcess(v21, v20);
    v7 = -1073741811;
    WdLogSingleEntry3(2LL, v22, -1073741811LL, v23);
    WdLogGlobalForLineNumber = 10969;
    v24 = LODWORD(v52[0]);
    v38 = (int *)PsGetCurrentProcess(v26, v25);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane flag value (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v24,
      -1073741811LL,
      (__int64)v38,
      0LL,
      0LL);
    goto LABEL_17;
  }
  v48[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v44, DWORD1(Destination), Current, v48);
  v27 = (ADAPTER_RENDER **)v48[0];
  if ( !v48[0] )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 10979;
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
LABEL_16:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
    goto LABEL_17;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v48, v48[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v27, 2, v31, 0);
  v32 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v53, 0LL);
  v7 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v27, v32);
    WdLogGlobalForLineNumber = 10994;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v48);
    goto LABEL_16;
  }
  v42 = 0;
  v49.0 = 0;
  v33 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
          v27,
          DWORD2(Destination),
          (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)Sourcea[0],
          (unsigned int)Sourcea[1],
          v47[0],
          0,
          &v42,
          &v49);
  if ( v33 >= 0 )
  {
    RtlWriteULongToUser((_DWORD *)Source + 10, v42);
    RtlWriteULongToUser((_DWORD *)Source + 11, v49.Value);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v48);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v44);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v39);
  }
  return (unsigned int)v33;
}
