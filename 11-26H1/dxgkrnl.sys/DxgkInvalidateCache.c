/*
 * XREFs of DxgkInvalidateCache
 * Callers:
 *     ?VmBusInvalidateCache@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VidMmInvalidateCache@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K4@Z
 *     ?VmBusSendInvalidateCache@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@II_K1@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkInvalidateCache(unsigned __int64 *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  struct DXGDEVICE *v7; // rdi
  __int64 v8; // r9
  int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG_PTR Count; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  struct VIDMM_MULTI_ALLOC *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // [rsp+50h] [rbp-128h] BYREF
  __int64 v24; // [rsp+58h] [rbp-120h]
  char v25; // [rsp+60h] [rbp-118h]
  _EX_RUNDOWN_REF *v26; // [rsp+68h] [rbp-110h] BYREF
  _BYTE v27[8]; // [rsp+70h] [rbp-108h] BYREF
  struct DXGDEVICE *v28[2]; // [rsp+78h] [rbp-100h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-F0h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-E0h]
  _BYTE v31[160]; // [rsp+A0h] [rbp-D8h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2122;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2122);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2122);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 34;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 34LL, 0LL, 0LL, 0LL, 0LL);
LABEL_32:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v23);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v30 = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    Destination = *(_OWORD *)Source;
    v30 = Source[2];
  }
  v28[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v27, Destination, Current, v28);
  v7 = v28[0];
  if ( !v28[0] )
  {
    WdLogSingleEntry1(2LL, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 66;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified",
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_31:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
    goto LABEL_32;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28,
    v28[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v31, (__int64)v7, 0, v8, 0);
  v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v31, 0LL);
  if ( v9 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v23);
    }
    return (unsigned int)v9;
  }
  DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v26, DWORD1(Destination));
  if ( !v26 )
  {
    WdLogSingleEntry2(3LL, (__int64)v7, DWORD1(Destination));
    WdLogGlobalForLineNumber = 87;
LABEL_30:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
    goto LABEL_31;
  }
  Count = v26[1].Count;
  if ( (struct DXGDEVICE *)Count != v7 )
  {
    WdLogSingleEntry2(2LL, Count, (__int64)v7);
    WdLogGlobalForLineNumber = 96;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Mismatch between allocation device 0x%p and paging queue device 0x%p",
      v26[1].Count,
      (__int64)v7,
      0LL,
      0LL,
      0LL);
    goto LABEL_30;
  }
  if ( (*((_BYTE *)v7 + 1917) & 1) != 0 )
  {
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) < 0x2Bu )
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 105;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v23);
      }
      return 3221225473LL;
    }
    v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendInvalidateCache(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL) + 4776LL),
            Current,
            *((_DWORD *)v7 + 118),
            HIDWORD(v26[2].Ptr),
            v30,
            *((unsigned __int64 *)&Destination + 1));
  }
  else
  {
    v17 = (struct VIDMM_MULTI_ALLOC *)v26[3].Count;
    if ( !v17 )
    {
      WdLogSingleEntry3(3LL, (__int64)v7, DWORD1(Destination), (__int64)v26);
      WdLogGlobalForLineNumber = 124;
      goto LABEL_30;
    }
    v16 = VIDMM_EXPORT::VidMmInvalidateCache(
            *(VIDMM_EXPORT **)(*((_QWORD *)v7 + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)v7 + 2) + 768LL),
            Current,
            0LL,
            v17,
            *((unsigned __int64 *)&Destination + 1),
            v30);
  }
  v20 = v16;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v26);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v31);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v23);
  }
  return v20;
}
