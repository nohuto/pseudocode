/*
 * XREFs of DxgkReclaimAllocations
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkReclaimAllocations(__int128 *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  char CurrentThreadPreviousMode; // al
  char v8; // r14
  DXGDEVICE *v9; // rsi
  __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // edi
  ADAPTER_RENDER **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // [rsp+50h] [rbp-158h] BYREF
  __int64 v18; // [rsp+58h] [rbp-150h]
  char v19; // [rsp+60h] [rbp-148h]
  struct DXGDEVICE *v20; // [rsp+68h] [rbp-140h] BYREF
  struct DXGDEVICE *v21[2]; // [rsp+70h] [rbp-138h] BYREF
  __int128 Destination; // [rsp+80h] [rbp-128h] BYREF
  __int128 v23; // [rsp+90h] [rbp-118h]
  __int64 v24; // [rsp+A0h] [rbp-108h]
  _D3DKMT_RECLAIMALLOCATIONS2 v25; // [rsp+A8h] [rbp-100h] BYREF
  _BYTE v26[160]; // [rsp+D0h] [rbp-D8h] BYREF

  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2071);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12549;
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
    goto LABEL_13;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v8 = CurrentThreadPreviousMode == 1;
  Destination = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x28uLL);
  }
  else
  {
    Destination = *Source;
    v23 = Source[1];
    v24 = *((_QWORD *)Source + 4);
  }
  v25.hPagingQueue = 0;
  v25.NumAllocations = v24;
  v25.pResources = (D3DKMT_HANDLE *)*((_QWORD *)&Destination + 1);
  *(_OWORD *)&v25.HandleList = v23;
  v25.PagingFenceValue = 0LL;
  v21[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, Destination, Current, v21);
  v9 = v21[0];
  if ( !v21[0] )
  {
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 12590;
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
LABEL_21:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v20);
    goto LABEL_13;
  }
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21,
    v21[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v26, (__int64)v9, 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v26, 0LL);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v9, v11);
    WdLogGlobalForLineNumber = 12602;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v26);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21);
    goto LABEL_21;
  }
  v12 = DXGDEVICE::ReclaimAllocations(v9, 0LL, &v25, v8);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v26);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v21);
  v13 = (ADAPTER_RENDER **)v20;
  if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(v13[2], (struct DXGDEVICE *)v13);
  }
LABEL_13:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v17);
  }
  return v12;
}
