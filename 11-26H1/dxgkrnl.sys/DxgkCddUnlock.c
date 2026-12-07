/*
 * XREFs of ?DxgkCddUnlock@@YAJPEAU_D3DKMT_UNLOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddUnlock(struct _D3DKMT_UNLOCK *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGADAPTER *v19; // rdx
  __int64 v20; // rcx
  ADAPTER_RENDER **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rsi
  ADAPTER_RENDER **v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h]
  char v32; // [rsp+60h] [rbp-A0h]
  struct DXGDEVICE *v33; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v34; // [rsp+70h] [rbp-90h] BYREF
  char v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v37[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v38[64]; // [rsp+C8h] [rbp-38h] BYREF
  struct DXGDEVICE *v39; // [rsp+108h] [rbp+8h]
  char v40; // [rsp+110h] [rbp+10h]

  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 3007;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3007);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 3007);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1522;
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v13,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v30);
      }
    }
    return 3221225485LL;
  }
  hDevice = a1->hDevice;
  v34 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v33, hDevice, Current, &v34);
  v15 = v34;
  if ( !v34 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v9);
    v29 = a1->hDevice;
    WdLogGlobalForLineNumber = 1532;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v29,
      v9,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v33);
    goto LABEL_9;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v34, v34);
  COREACCESS::COREACCESS((COREACCESS *)v37, *(struct DXGADAPTER *const *)(*((_QWORD *)v15 + 2) + 16LL));
  v19 = (struct DXGADAPTER *)*((_QWORD *)v15 + 237);
  if ( !v19 )
  {
    v19 = *(struct DXGADAPTER **)(*((_QWORD *)v15 + 2) + 16LL);
  }
  COREACCESS::COREACCESS((COREACCESS *)v38, v19);
  v39 = v15;
  v20 = *((_QWORD *)v15 + 237);
  if ( v20 == *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL) || (v40 = 1, !v20) )
  {
    v40 = 0;
  }
  if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v36, 0LL) >= 0 )
  {
    v24 = DXGDEVICE::Unlock(v15, a1, 0);
    v25 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry3(2LL, v24, (__int64)v15, v9);
      WdLogGlobalForLineNumber = 1556;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DxgkCddUnlock failed 0x%I64x 0x%I64x",
        v25,
        (__int64)v15,
        v9,
        0LL,
        0LL);
    }
    COREACCESS::~COREACCESS((COREACCESS *)v38);
    COREACCESS::~COREACCESS((COREACCESS *)v37);
    if ( v35 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v34 + 17));
      KeLeaveCriticalRegion();
    }
    v26 = (ADAPTER_RENDER **)v33;
    if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v26[2], (struct DXGDEVICE *)v26);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v30);
    }
    return (unsigned int)v25;
  }
  else
  {
    COREACCESS::~COREACCESS((COREACCESS *)v38);
    COREACCESS::~COREACCESS((COREACCESS *)v37);
    if ( v35 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v34 + 17));
      KeLeaveCriticalRegion();
    }
    v21 = (ADAPTER_RENDER **)v33;
    if ( v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v21[2], (struct DXGDEVICE *)v21);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
    }
    return 0LL;
  }
}
