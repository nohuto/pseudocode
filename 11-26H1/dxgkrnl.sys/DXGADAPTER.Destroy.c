/*
 * XREFs of ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DeleteRegistryKeys@DXGADAPTER@@QEAAXXZ
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?DestroyPhysicalAdapterData@DXGADAPTER@@QEAAXXZ
 *     ?DestroyVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?NotifyVailAdapter@DXGVAILOBJECT@@SAXH@Z
 *     ?ReleaseAdapterOrdinal@DXGGLOBAL@@QEAAXK@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAXK@Z
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?VmBusSendAdapterStop@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXXZ
 *     ?VmBusSendCloseAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     DpiFreeAdapterInfo
 *     DpiReportAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGADAPTER::Destroy(DXGADAPTER *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *Buffer, __int64 a3)
{
  int v3; // eax
  _BYTE *v4; // rsi
  int v5; // r14d
  DXGGLOBAL *Global; // rax
  ADAPTER_DISPLAY **v9; // rcx
  ADAPTER_RENDER *v10; // rcx
  void (__fastcall *v11)(_QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, __int64); // rax
  void (__fastcall *v12)(_QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, __int64); // rax
  NTSTATUS updated; // eax
  __int64 v14; // rbx
  int v15; // edx
  unsigned int v16; // edx
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  _DEVICE_OBJECT *v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // rcx
  DXGGLOBAL *v22; // rax
  int v23; // [rsp+C0h] [rbp-78h]
  int v24; // [rsp+D8h] [rbp-60h]
  _BYTE v25[16]; // [rsp+100h] [rbp-38h] BYREF
  SID ExplicitScope; // [rsp+140h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 111);
  v4 = (char *)this + 1856;
  v5 = *((_DWORD *)this + 492);
  *((_BYTE *)this + 208) = 1;
  if ( (v3 & 0x10) != 0 && !*((_QWORD *)this + 404) )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v25);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
    if ( *((DXGADAPTER **)DXGGLOBAL::GetGlobal() + 124) == this )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::SetWarpAdapter(Global, 0LL);
      DXGADAPTER::ReleaseReference(this);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
  }
  v9 = (ADAPTER_DISPLAY **)*((_QWORD *)this + 404);
  if ( v9 )
  {
    ADAPTER_DISPLAY::Destroy(v9, (__int64)Buffer, a3);
  }
  v10 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
  if ( v10 )
  {
    ADAPTER_RENDER::Destroy(v10);
  }
  v11 = (void (__fastcall *)(_QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, __int64))*((_QWORD *)this + 279);
  if ( v11 )
  {
    v11(*((_QWORD *)this + 277), Buffer, a3);
    memset((char *)this + 2208, 0, 0xB8uLL);
  }
  v12 = (void (__fastcall *)(_QWORD, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *, __int64))*((_QWORD *)this + 303);
  if ( v12 )
  {
    v12(*((_QWORD *)this + 301), Buffer, a3);
    memset((char *)this + 2400, 0, 0x70uLL);
  }
  if ( *((_BYTE *)this + 4920) )
  {
    *(_DWORD *)&ExplicitScope.Revision = *((_DWORD *)this + 1237);
    if ( *(_QWORD *)((char *)this + 4940) )
    {
      updated = ZwUpdateWnfStateData(&WNF_DX_REMOTE_ADAPTER_STOP, Buffer, 0x10u, 0LL, &ExplicitScope, 0, 0);
    }
    else
    {
      updated = ZwUpdateWnfStateData(&WNF_DX_CONSOLE_ADAPTER_STOP, Buffer, 0x10u, 0LL, 0LL, 0, 0);
    }
    if ( updated < 0 )
    {
      v14 = updated;
      WdLogSingleEntry2(2LL, (__int64)this, updated);
      WdLogGlobalForLineNumber = 8637;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Stop WNF for Adapter=0x%I64x with Status=0x%I64x",
        (__int64)this,
        v14,
        0LL,
        0LL,
        0LL);
    }
    *((_BYTE *)this + 4920) = 0;
  }
  DpiFreeAdapterInfo(v4);
  DXGADAPTER::DestroyPhysicalAdapterData(this);
  memset((char *)this + 288, 0, 0x620uLL);
  memset(v4, 0, 0x160uLL);
  if ( *((_BYTE *)this + 209) )
  {
    v15 = *((_DWORD *)this + 1216);
    if ( v15 )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCloseAdapter((DXGADAPTER *)((char *)this + 4776), v15);
      *((_DWORD *)this + 1216) = 0;
    }
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendAdapterStop((DXGADAPTER *)((char *)this + 4776));
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXGADAPTER *)((char *)this + 4776));
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x16u )
    {
      DXGADAPTER::DeleteRegistryKeys(this);
    }
  }
  v16 = *((_DWORD *)this + 60);
  if ( v16 != -1 )
  {
    DXGGLOBAL::ReleaseAdapterOrdinal(*((DXGGLOBAL **)this + 2), v16);
    *((_DWORD *)this + 60) = -1;
  }
  if ( *((_DWORD *)this + 61) != -1 )
  {
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                       *(DXGSESSIONMGR **)(*((_QWORD *)this + 2) + 984LL),
                                       *((_DWORD *)this + 1237));
    if ( SessionDataForSpecifiedSession )
    {
      DXGSESSIONDATA::ReleaseSessionAdapterOrdinal(SessionDataForSpecifiedSession, *((_DWORD *)this + 61));
      *((_DWORD *)this + 61) = -1;
    }
  }
  v18 = (_DEVICE_OBJECT *)*((_QWORD *)this + 27);
  if ( v18 )
  {
    DpiReportAdapter(v18, (__int64)this);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      v19 = *((_DWORD *)this + 641);
      v20 = v19 >> 17;
      LOBYTE(v20) = v20 & 7;
      v21 = v19 >> 10;
      LOBYTE(v21) = v21 & 0xF;
      McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
        v21,
        &EventDestroyAdapter,
        v20,
        *((_QWORD *)this + 27),
        (char)this,
        v5,
        *((_QWORD *)this + 314),
        *((_DWORD *)this + 630),
        *((_QWORD *)this + 316),
        *((_DWORD *)this + 634),
        *((_DWORD *)this + 635),
        *((_DWORD *)this + 637),
        *((_DWORD *)this + 638),
        *((_DWORD *)this + 639),
        *((_DWORD *)this + 642),
        *((_DWORD *)this + 636),
        *((_DWORD *)this + 640),
        v19,
        v21,
        (v19 >> 14) & 7,
        v20,
        (v19 & 0x80000000) != 0,
        *((_DWORD *)this + 643),
        *((_DWORD *)this + 644),
        v23,
        *((_DWORD *)this + 646),
        *((_DWORD *)this + 647),
        v24,
        0,
        0,
        0,
        0);
    }
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTER *)((char *)this + 72));
    *((_DWORD *)this + 40) = 0;
    *((_QWORD *)this + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
  }
  if ( *((_BYTE *)this + 209) )
  {
    v22 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::SetVirtualRenderAdapter(v22, 0LL);
    if ( *((_BYTE *)this + 211) )
    {
      DXGVAILOBJECT::NotifyVailAdapter(0);
    }
  }
}
