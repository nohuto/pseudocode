/*
 * XREFs of ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1?$PagedPoolArray@I$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@I$03@@QEAAPEAII@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddMakeResident(__int64 a1, char a2, struct D3DDDI_MAKERESIDENT *a3, const char *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 CurrentProcess; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  struct DXGDEVICE *v18; // rbx
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int NumDifferentPhysicalAdapters; // eax
  const D3DKMT_HANDLE *v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r8
  D3DKMT_HANDLE v29; // ebx
  unsigned int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // ecx
  int v33; // ecx
  _EX_RUNDOWN_REF *v34; // rdx
  ULONG_PTR Count; // rdi
  UINT v36; // ebx
  __int64 i; // rdx
  __int64 v38; // rcx
  unsigned int ResidentInternal; // ebx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  char v46; // [rsp+60h] [rbp-A0h]
  _BYTE v47[8]; // [rsp+68h] [rbp-98h] BYREF
  _EX_RUNDOWN_REF *v48; // [rsp+70h] [rbp-90h] BYREF
  struct DXGDEVICE *v49[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v50[16]; // [rsp+88h] [rbp-78h] BYREF
  void *v51[3]; // [rsp+98h] [rbp-68h] BYREF
  UINT v52; // [rsp+B0h] [rbp-50h]
  _BYTE v53[160]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = (unsigned int)a1;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 3060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3060);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 3060);
  v51[0] = 0LL;
  v52 = 0;
  if ( !a2 )
  {
    goto LABEL_37;
  }
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v13 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3482;
    v17 = PsGetCurrentProcess(v16, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v17,
      0LL,
      0LL,
      0LL);
LABEL_44:
    PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(v51);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v44);
      }
    }
    return 3221225485LL;
  }
  v49[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v47, v4, Current, v49);
  v18 = v49[0];
  if ( !v49[0] )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v4, v13);
    WdLogGlobalForLineNumber = 3495;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v4,
      v13,
      0LL,
      0LL);
LABEL_43:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
    goto LABEL_44;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v49, v49[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v18, 0, v19, 0);
  v20 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v53, 0LL);
  v21 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry3(4LL, v20, (__int64)v18, v13);
    WdLogGlobalForLineNumber = 3511;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v49);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
    PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(v51);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v44);
    }
    return v21;
  }
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v18 + 2) + 16LL));
  PagedPoolArray<unsigned int,4>::AllocateElements(v51, NumDifferentPhysicalAdapters);
  v26 = (const D3DKMT_HANDLE *)v51[0];
  if ( !v51[0] )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3521;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocation allocation array",
      3521LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v49);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
    PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(v51);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v44);
    }
    return 3221225495LL;
  }
  v29 = *a3->AllocationList;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v13 + 248));
  v30 = (v29 >> 6) & 0xFFFFFF;
  if ( v30 < *(_DWORD *)(v13 + 296) )
  {
    v31 = *(_QWORD *)(v13 + 280);
    v32 = *(_DWORD *)(v31 + 16LL * v30 + 8);
    if ( v29 >> 30 == ((v32 >> 5) & 3) && (v32 & 0x2000) == 0 )
    {
      v33 = v32 & 0x1F;
      if ( v33 )
      {
        if ( v33 == 5 )
        {
          v34 = *(_EX_RUNDOWN_REF **)(v31 + 16LL * v30);
          goto LABEL_27;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v34 = 0LL;
LABEL_27:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v48, v34);
  _InterlockedDecrement((volatile signed __int32 *)(v13 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v13 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v48 )
  {
    WdLogSingleEntry2(3LL, *a3->AllocationList, -1073741811LL);
    WdLogGlobalForLineNumber = 3533;
LABEL_42:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v49);
    goto LABEL_43;
  }
  Count = v48[5].Count;
  if ( Count )
  {
    v36 = 0;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v50, (struct DXGFASTMUTEX *const)(Count + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v50);
    for ( i = *(_QWORD *)(Count + 24); ; i = *(_QWORD *)(i + 64) )
    {
      if ( !i )
      {
        a3->AllocationList = v26;
        a3->NumAllocations = v36;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v50);
        goto LABEL_36;
      }
      if ( v36 >= v52 )
      {
        break;
      }
      v38 = v36++;
      v26[v38] = *(_DWORD *)(i + 16);
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3550;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Allocation index exceeds number of allocations in the array",
      3550LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v50);
    goto LABEL_42;
  }
LABEL_36:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v49);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v47);
LABEL_37:
  ResidentInternal = DxgkMakeResidentInternal(a3, 0, a4);
  PagedPoolArray<unsigned int,4>::~PagedPoolArray<unsigned int,4>(v51);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v44);
  }
  return ResidentInternal;
}
