/*
 * XREFs of ?DxgkCddDestroyAllocation@@YAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkDestroyClientAllocation
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroyAllocation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  struct DXGDEVICE *v11; // rdi
  __int64 v12; // rax
  const char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r8d
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rcx
  ADAPTER_RENDER **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  ADAPTER_RENDER **v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 CurrentProcess; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-A0h]
  struct DXGDEVICE *v35; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v36; // [rsp+70h] [rbp-90h] BYREF
  char v37; // [rsp+78h] [rbp-88h]
  _BYTE v38[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h]
  char v40; // [rsp+90h] [rbp-70h]
  _BYTE v41[24]; // [rsp+98h] [rbp-68h] BYREF
  PERESOURCE *v42; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v43[8]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  _BYTE v48[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  char v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  struct DXGDEVICE *v53; // [rsp+138h] [rbp+38h]
  char v54; // [rsp+140h] [rbp+40h]

  v3 = a2;
  v4 = (unsigned int)a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 3018;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3018);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 3018);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = (__int64)Current;
  if ( Current )
  {
    v36 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v35, v4, Current, &v36);
    v11 = v36;
    if ( !v36 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v4, v10);
      WdLogGlobalForLineNumber = 1224;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v4,
        v10,
        0LL,
        0LL);
LABEL_32:
      v25 = (ADAPTER_RENDER **)v35;
      if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v25[2], (struct DXGDEVICE *)v25);
      }
      goto LABEL_35;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v36, v36);
    v12 = *((_QWORD *)v11 + 2);
    v40 = 0;
    v39 = *(_QWORD *)(v12 + 16);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    v14 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
    v45 = v14;
    v46 = 0;
    v47 = 0LL;
    if ( v14 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
      v44 = -1LL;
    }
    v15 = *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL);
    v50 = v15;
    v51 = 0;
    v52 = 0LL;
    if ( v15 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
      v49 = -1LL;
    }
    v53 = v11;
    v54 = 0;
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v42, v13);
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 200LL) == 4 )
    {
      goto LABEL_22;
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v41,
      (struct _KTHREAD **)v10);
    v16 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
    if ( v16 < *(_DWORD *)(v10 + 296) )
    {
      v17 = *(_DWORD *)(*(_QWORD *)(v10 + 280) + 16LL * v16 + 8);
      if ( (unsigned int)v3 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 && (v17 & 0x1F) != 0 )
      {
        v18 = *(_QWORD *)(v10 + 280);
        if ( (*(_BYTE *)(v18 + 16LL * v16 + 8) & 0x1F) == 5 )
        {
          v19 = *(_QWORD *)(v18 + 16LL * v16);
          if ( v19 )
          {
            *(_DWORD *)(v18 + 16LL * v16 + 8) |= 0x2000u;
          }
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v19 = 0LL;
LABEL_19:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
    if ( v19 )
    {
      if ( *((_DWORD *)v11 + 152) == 4 )
      {
        DxgkDestroyClientAllocation(v20, (struct _KTHREAD **)v11, 0, 0LL, *(struct DXGALLOCATION ***)(v19 + 40));
      }
      else
      {
        DXGDEVICE::DestroyAllocationInternal(
          v11,
          0LL,
          0LL,
          *(struct DXGRESOURCE **)(v19 + 40),
          &v42,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
      }
LABEL_22:
      COREACCESS::~COREACCESS((COREACCESS *)v48);
      COREACCESS::~COREACCESS((COREACCESS *)v43);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
      if ( v37 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v36 + 17));
        KeLeaveCriticalRegion();
      }
      v21 = (ADAPTER_RENDER **)v35;
      if ( v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)v35 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v21[2], (struct DXGDEVICE *)v21);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v32);
        }
      }
      return 0LL;
    }
    WdLogSingleEntry3(2LL, *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL), (__int64)v11, v3);
    WdLogGlobalForLineNumber = 1256;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid allocation is passed to DxgkCddDestroyAllocation. DXGADAPTER 0x%I64x DXGDEVICE 0x%I64x DXGALLOCATION 0x%I64x",
      *(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL),
      (__int64)v11,
      v3,
      0LL,
      0LL);
    COREACCESS::~COREACCESS((COREACCESS *)v48);
    COREACCESS::~COREACCESS((COREACCESS *)v43);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
    if ( v37 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v36 + 17));
      KeLeaveCriticalRegion();
    }
    goto LABEL_32;
  }
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
  WdLogGlobalForLineNumber = 1215;
  v31 = PsGetCurrentProcess(v30, v29);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"0x%I64x Unexpected process 0x%I64x",
    -1073741811LL,
    v31,
    0LL,
    0LL,
    0LL);
LABEL_35:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v32);
  }
  return 3221225485LL;
}
