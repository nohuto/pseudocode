/*
 * XREFs of ?ReportState@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkReportGlobalState@@YAXXZ
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsVmConnectedToHost@DXGGLOBAL@@QEBAEXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReportAdapterObjectState@DXGADAPTERSYNCOBJECT@@QEAAXPEAVDXGSYNCOBJECT@@@Z
 *     ?ReportProcess@DXGPROCESS@@QEAAXXZ
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 *     ?ReportState@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?ReportVirtualMachine@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?VmBusSendQueryEtwSession@DXG_GUEST_GLOBAL_VMBUS@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0j_EtwWriteTransfer
 */

void __fastcall DXGGLOBAL::ReportState(DXGGLOBAL *this)
{
  unsigned __int64 *v2; // r14
  DXGGLOBAL *i; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  DXGGLOBAL *j; // rdi
  DXGGLOBAL *v7; // rsi
  DXGGLOBAL *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  DXGGLOBAL *v11; // rdi
  DXGGLOBAL *v12; // rdx
  DXGADAPTER *v13; // rsi
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE v23[16]; // [rsp+20h] [rbp-89h] BYREF
  _BYTE v24[16]; // [rsp+30h] [rbp-79h] BYREF
  struct _GUID v25; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v26[144]; // [rsp+50h] [rbp-59h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 440);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v2, 0);
  _InterlockedIncrement((volatile signed __int32 *)this + 114);
  for ( i = (DXGGLOBAL *)*((_QWORD *)this + 53);
        i != (DXGGLOBAL *)((char *)this + 424) && i && i != (DXGGLOBAL *)8;
        i = *(DXGGLOBAL **)i )
  {
    DXGPROCESS::ReportProcess((DXGGLOBAL *)((char *)i - 8));
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 114);
  ExReleasePushLockSharedEx(v2, 0);
  KeLeaveCriticalRegion();
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 62);
  for ( j = (DXGGLOBAL *)*((_QWORD *)this + 213); j != (DXGGLOBAL *)((char *)this + 1704); j = *(DXGGLOBAL **)j )
  {
    DXGVIRTUALMACHINE::ReportVirtualMachine((DXGGLOBAL *)((char *)j - 8), v4, v5);
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 128);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 62, 0);
  KeLeaveCriticalRegion();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v23, this, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v23);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v25, (DXGGLOBAL *)((char *)this + 544), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v25);
  v7 = (DXGGLOBAL *)*((_QWORD *)this + 74);
  while ( v7 != (DXGGLOBAL *)((char *)this + 592) && v7 )
  {
    v8 = v7;
    v7 = *(DXGGLOBAL **)v7;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (DXGGLOBAL *)((char *)v8 + 32), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    if ( (*((_DWORD *)v8 + 106) & 4) != 0 )
    {
      DXGSYNCOBJECTCA::ReportState(v8, v9, v10);
    }
    else
    {
      DXGADAPTERSYNCOBJECT::ReportAdapterObjectState((struct ADAPTER_RENDER **)v8 + 55, v8, v10);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v25);
  if ( v23[8] )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v23);
  }
  DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)&v25, (DXGGLOBAL *)((char *)this + 680));
  DXGAUTOADAPTERLISTLOCK::AcquireShared((DXGADAPTERLISTLOCK **)&v25);
  v11 = (DXGGLOBAL *)*((_QWORD *)this + 101);
LABEL_18:
  while ( v11 != (DXGGLOBAL *)((char *)this + 808) && v11 )
  {
    v12 = v11;
    v13 = v11;
    v11 = *(DXGGLOBAL **)v11;
    _m_prefetchw((char *)v12 + 24);
    v14 = *((_QWORD *)v12 + 3);
    while ( v14 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)v12 + 3, v14 + 1, v14);
      if ( v15 == v14 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, v12, 0LL);
        DXGADAPTER::ReleaseReference(v13);
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v26, 2, 0) >= 0 )
        {
          v16 = *((_QWORD *)v13 + 405);
          if ( v16 )
          {
            ADAPTER_RENDER::FlushScheduler(v16, 6, 0xFFFFFFFFLL, 0);
          }
          DXGADAPTER::ReportState(v13);
          v17 = *((_QWORD *)v13 + 405);
          if ( v17 )
          {
            ADAPTER_RENDER::FlushScheduler(v17, 7, 0xFFFFFFFFLL, 0);
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
        goto LABEL_18;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)&v25);
  if ( DXGGLOBAL::IsVmConnectedToHost(this) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v18, &EventVGPUGuestStart, v19);
    }
    Global = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendQueryEtwSession(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 212), &v25);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      McTemplateK0j_EtwWriteTransfer(v21, &EventVGPUGuestEnd, v22, (__int64)&v25);
    }
  }
}
