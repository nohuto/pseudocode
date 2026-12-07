/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport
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
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport(_DWORD *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v7; // r14
  int v8; // r15d
  __int64 v9; // rdx
  unsigned int v10; // r13d
  SIZE_T v11; // rax
  struct DXGDEVICE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGDEVICE *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  ADAPTER_RENDER **v20; // r14
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // r12d
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rbx
  __int64 CurrentProcess; // rax
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // [rsp+30h] [rbp-168h]
  int v38; // [rsp+50h] [rbp-148h] BYREF
  __int64 v39; // [rsp+58h] [rbp-140h]
  char v40; // [rsp+60h] [rbp-138h]
  int v41; // [rsp+68h] [rbp-130h] BYREF
  char v42[8]; // [rsp+70h] [rbp-128h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-120h] BYREF
  __int64 v44; // [rsp+88h] [rbp-110h]
  struct DXGDEVICE *v45[3]; // [rsp+90h] [rbp-108h] BYREF
  _DWORD *v46; // [rsp+A8h] [rbp-F0h]
  _BYTE v47[160]; // [rsp+B0h] [rbp-E8h] BYREF

  v46 = Source;
  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2093);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v7 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7820;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v38);
      }
    }
    return 3221225485LL;
  }
  v8 = *((_DWORD *)Current + 102);
  Destination = 0LL;
  v44 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 6 )
  {
    v30 = DWORD1(Destination);
    CurrentProcess = PsGetCurrentProcess(DWORD1(Destination), v9);
    WdLogSingleEntry3(2LL, v30, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 7857;
    v32 = DWORD1(Destination);
    v37 = PsGetCurrentProcess(v34, v33);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v32,
      -1073741811LL,
      v37,
      0LL,
      0LL);
    goto LABEL_34;
  }
  v10 = 120 * DWORD1(Destination);
  if ( 120 * (unsigned __int64)DWORD1(Destination) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD1(Destination));
    WdLogGlobalForLineNumber = 7865;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v38);
    }
    return 3221225621LL;
  }
  else
  {
    v11 = 120LL * DWORD1(Destination);
    if ( !is_mul_ok(DWORD1(Destination), 0x78uLL) )
    {
      v11 = -1LL;
    }
    v12 = (struct DXGDEVICE *)operator new[](v11, 0x4B677844u, POOL_FLAG_PAGED);
    v15 = v12;
    v45[2] = v12;
    if ( v12 )
    {
      RtlCopyFromUser(v12, *((volatile void **)&Destination + 1), v10);
      *((_QWORD *)&Destination + 1) = v15;
      v45[0] = 0LL;
      DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v42, Destination, v7, v45);
      v20 = (ADAPTER_RENDER **)v45[0];
      if ( !v45[0] )
      {
        WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
        WdLogGlobalForLineNumber = 7907;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
          (unsigned int)Destination,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v42);
        goto LABEL_34;
      }
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45, v45[0]);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v20, 2, v21, 0);
      v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v47, 0LL);
      v23 = v22;
      if ( v22 >= 0 )
      {
        v41 = 0;
        if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport(
                    v20,
                    DWORD1(Destination),
                    *((struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE **)&Destination + 1),
                    (v8 & 4) == 0,
                    &v41) >= 0 )
        {
          RtlWriteULongToUser(v46 + 4, v41);
        }
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v42);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
        if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v38);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)v20, v22);
        WdLogGlobalForLineNumber = 7924;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v42);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
        if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v38);
        }
        return v23;
      }
    }
    else
    {
      v16 = PsGetCurrentProcess(v14, v13);
      WdLogSingleEntry2(3LL, -1073741801LL, v16);
      WdLogGlobalForLineNumber = 7878;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v38);
      }
      return 3221225495LL;
    }
  }
}
