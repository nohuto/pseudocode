/*
 * XREFs of ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddLock(struct _D3DKMT_LOCK *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  D3DKMT_HANDLE hDevice; // edx
  struct DXGDEVICE *v11; // rdi
  __int64 v12; // rax
  struct DXGADAPTER *v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // r15
  ADAPTER_RENDER **v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  ADAPTER_RENDER **v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 CurrentProcess; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v34; // ecx
  int v35; // ecx
  _EX_RUNDOWN_REF *v36; // rdx
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+38h] [rbp-C8h]
  struct DXGDEVICE *v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+68h] [rbp-98h]
  struct DXGDEVICE *v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  char v45; // [rsp+80h] [rbp-80h]
  _BYTE v46[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  char v48; // [rsp+98h] [rbp-68h]
  _BYTE v49[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v50[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v51[64]; // [rsp+E8h] [rbp-18h] BYREF
  struct DXGDEVICE *v52; // [rsp+128h] [rbp+28h]
  char v53; // [rsp+130h] [rbp+30h]

  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 3006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3006);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 3006);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( Current )
  {
    hDevice = a1->hDevice;
    v39 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v43, hDevice, Current, &v39);
    v11 = v39;
    if ( v39 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v44, v39);
      v12 = *((_QWORD *)v11 + 2);
      v48 = 0;
      v47 = *(_QWORD *)(v12 + 16);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
      COREACCESS::COREACCESS((COREACCESS *)v50, *(struct DXGADAPTER *const *)(*((_QWORD *)v11 + 2) + 16LL));
      v13 = (struct DXGADAPTER *)*((_QWORD *)v11 + 237);
      if ( !v13 )
      {
        v13 = *(struct DXGADAPTER **)(*((_QWORD *)v11 + 2) + 16LL);
      }
      COREACCESS::COREACCESS((COREACCESS *)v51, v13);
      v52 = v11;
      v14 = *((_QWORD *)v11 + 237);
      if ( v14 == *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) || (v53 = 1, !v14) )
      {
        v53 = 0;
      }
      v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v49, 0LL);
      v16 = v15;
      if ( v15 >= 0 )
      {
        v17 = DXGDEVICE::Lock(v11, a1, (struct COREDEVICEACCESS *)v49, 1);
        v18 = v17;
        if ( v17 >= 0 )
        {
LABEL_13:
          COREACCESS::~COREACCESS((COREACCESS *)v51);
          COREACCESS::~COREACCESS((COREACCESS *)v50);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
          if ( v45 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
            KeLeaveCriticalRegion();
          }
          v19 = (ADAPTER_RENDER **)v43;
          if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v19[2], (struct DXGDEVICE *)v19);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
          if ( v42 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v40);
            }
          }
          return (unsigned int)v18;
        }
        hAllocation = a1->hAllocation;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
        v31 = (hAllocation >> 6) & 0xFFFFFF;
        if ( v31 < *(_DWORD *)(v9 + 296) )
        {
          v32 = *(_QWORD *)(v9 + 280);
          v33 = 2LL * v31;
          v34 = *(_DWORD *)(v32 + 16LL * v31 + 8);
          if ( hAllocation >> 30 == ((v34 >> 5) & 3) && (v34 & 0x2000) == 0 )
          {
            v35 = v34 & 0x1F;
            if ( v35 )
            {
              if ( v35 == 5 )
              {
                v36 = *(_EX_RUNDOWN_REF **)(v32 + 8 * v33);
                goto LABEL_41;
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
        v36 = 0LL;
LABEL_41:
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v39, v36);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
        KeLeaveCriticalRegion();
        WdLogSingleEntry5(2LL, v18, (__int64)v11, v9, a1->hAllocation, (__int64)v39);
        v38 = a1->hAllocation;
        WdLogGlobalForLineNumber = 1494;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
          v18,
          (__int64)v11,
          v9,
          v38,
          (__int64)v39);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v39);
        goto LABEL_13;
      }
      WdLogSingleEntry3(4LL, v15, (__int64)v11, v9);
      WdLogGlobalForLineNumber = 1484;
      COREACCESS::~COREACCESS((COREACCESS *)v51);
      COREACCESS::~COREACCESS((COREACCESS *)v50);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v46);
      if ( v45 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v44 + 136));
        KeLeaveCriticalRegion();
      }
      v23 = (ADAPTER_RENDER **)v43;
      if ( v43 && _InterlockedExchangeAdd64((volatile signed __int64 *)v43 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v23[2], (struct DXGDEVICE *)v23);
      }
    }
    else
    {
      v16 = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, a1->hDevice, v9);
      v37 = a1->hDevice;
      WdLogGlobalForLineNumber = 1468;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v37,
        v9,
        0LL,
        0LL);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v43);
    }
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1458;
    v29 = PsGetCurrentProcess(v28, v27);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v29,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
  if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v40);
  }
  return v16;
}
