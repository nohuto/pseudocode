/*
 * XREFs of DxgkReclaimAllocations2
 * Callers:
 *     ?VmBusReclaimAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkReclaimAllocations2(struct _D3DKMT_RECLAIMALLOCATIONS2 *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  char CurrentThreadPreviousMode; // r12
  struct DXGPAGINGQUEUE *v8; // r13
  struct DXGDEVICE *v9; // r14
  __int64 v10; // r9
  int v11; // eax
  int v12; // r15d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+58h] [rbp-150h] BYREF
  __int64 v19; // [rsp+60h] [rbp-148h]
  char v20; // [rsp+68h] [rbp-140h]
  struct DXGPAGINGQUEUE *v21; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v22[8]; // [rsp+78h] [rbp-130h] BYREF
  struct _D3DKMT_RECLAIMALLOCATIONS2 Destination; // [rsp+80h] [rbp-128h] BYREF
  _BYTE v24[24]; // [rsp+A8h] [rbp-100h] BYREF
  _BYTE v25[160]; // [rsp+C0h] [rbp-E8h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2071);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
    memset(&Destination, 0, sizeof(Destination));
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlCopyFromUser(&Destination, Source, 0x28uLL);
    }
    else
    {
      Destination = *Source;
    }
    v21 = 0LL;
    DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v22, Destination.hPagingQueue, Current, &v21, 1);
    v8 = v21;
    if ( v21 )
    {
      v9 = (struct DXGDEVICE *)*((_QWORD *)v21 + 2);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
        (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v24,
        v9);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v25, (__int64)v9, 0, v10, 0);
      v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, 0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v9, v11);
        WdLogGlobalForLineNumber = 12678;
      }
      else
      {
        v12 = DXGDEVICE::ReclaimAllocations(v9, v8, &Destination, CurrentThreadPreviousMode == 1);
        if ( v12 >= 0 )
        {
          v21 = v9;
          if ( CurrentThreadPreviousMode == 1 )
          {
            RtlWriteULong64ToUser(&Source->PagingFenceValue, Destination.PagingFenceValue);
          }
          else
          {
            Source->PagingFenceValue = Destination.PagingFenceValue;
          }
        }
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v24);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v22);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
        }
      }
      return (unsigned int)v12;
    }
    WdLogSingleEntry2(3LL, Destination.hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 12662;
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v22);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12629;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
  }
  return 3221225485LL;
}
