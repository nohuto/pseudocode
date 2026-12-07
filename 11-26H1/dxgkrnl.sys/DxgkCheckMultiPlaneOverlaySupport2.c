/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport2
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport2(_DWORD *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // r13
  int v8; // r12d
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  SIZE_T v11; // rax
  PVOID v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile void *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  ADAPTER_RENDER **v20; // r14
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // rcx
  __int64 v25; // r8
  _DWORD *v26; // r14
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 CurrentProcess; // rax
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // [rsp+30h] [rbp-178h]
  int v39; // [rsp+50h] [rbp-158h] BYREF
  __int64 v40; // [rsp+58h] [rbp-150h]
  char v41; // [rsp+60h] [rbp-148h]
  int v42; // [rsp+68h] [rbp-140h] BYREF
  char v43[8]; // [rsp+70h] [rbp-138h] BYREF
  struct DXGDEVICE *v44[2]; // [rsp+78h] [rbp-130h] BYREF
  D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v45; // [rsp+88h] [rbp-120h] BYREF
  void *v46; // [rsp+90h] [rbp-118h]
  __int128 Destination; // [rsp+98h] [rbp-110h] BYREF
  volatile void *Sourcea[2]; // [rsp+A8h] [rbp-100h]
  _DWORD *v49; // [rsp+B8h] [rbp-F0h]
  _BYTE v50[160]; // [rsp+C0h] [rbp-E8h] BYREF

  v49 = Source;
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
  v7 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9788;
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
LABEL_34:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v39);
      }
    }
    return 3221225485LL;
  }
  v8 = *((_DWORD *)Current + 102);
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  if ( (unsigned int)(DWORD2(Destination) - 1) > 6 )
  {
    v31 = DWORD2(Destination);
    CurrentProcess = PsGetCurrentProcess(DWORD2(Destination), v9);
    WdLogSingleEntry3(2LL, v31, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 9825;
    v33 = DWORD2(Destination);
    v38 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport2 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v33,
      -1073741811LL,
      v38,
      0LL,
      0LL);
    goto LABEL_34;
  }
  v10 = (unsigned __int64)DWORD2(Destination) << 7;
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD2(Destination));
    WdLogGlobalForLineNumber = 9833;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v39);
    }
    return 3221225621LL;
  }
  else
  {
    v11 = (unsigned __int64)DWORD2(Destination) << 7;
    if ( !is_mul_ok(DWORD2(Destination), 0x80uLL) )
    {
      v11 = -1LL;
    }
    v12 = operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
    v15 = v12;
    v46 = v12;
    if ( v12 )
    {
      RtlCopyFromUser(v12, Sourcea[0], (unsigned int)v10);
      Sourcea[0] = v15;
      v44[0] = 0LL;
      DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v43, DWORD1(Destination), v7, v44);
      v20 = (ADAPTER_RENDER **)v44[0];
      if ( !v44[0] )
      {
        WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
        WdLogGlobalForLineNumber = 9875;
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
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v15);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v43);
        goto LABEL_34;
      }
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44, v44[0]);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v50, (__int64)v20, 2, v21, 0);
      v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v50, 0LL);
      v23 = v22;
      if ( v22 >= 0 )
      {
        v42 = 0;
        v45.0 = 0;
        if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport2(
                    v20,
                    DWORD2(Destination),
                    (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2 *)Sourcea[0],
                    (v8 & 4) == 0,
                    &v42,
                    &v45) >= 0 )
        {
          v26 = v49;
          RtlWriteULongToUser(v49 + 6, v42);
          RtlWriteULongToUser(v26 + 7, v45.Value);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v15);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v43);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
        if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v39);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)v20, v22);
        WdLogGlobalForLineNumber = 9892;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v15);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v43);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
        if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v39);
        }
        return v23;
      }
    }
    else
    {
      v16 = PsGetCurrentProcess(v14, v13);
      WdLogSingleEntry2(3LL, -1073741801LL, v16);
      WdLogGlobalForLineNumber = 9846;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v39);
      }
      return 3221225495LL;
    }
  }
}
