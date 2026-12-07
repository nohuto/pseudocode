/*
 * XREFs of ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callers:
 *     DxgkRemoveAdapter
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U4@U1@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@6355555555@Z
 *     ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 *     ?Clear@REMOTEMONITORMAPPING@@QEAAXPEAU_LUID@@@Z
 *     ?DdiPowerRuntimeControlRequest@DXGADAPTER@@QEAAJPEBU_GUID@@PEAX_K12PEA_K@Z
 *     ?Destroy@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 *     ?DxgkpAcquireTestLockForStopReset@@YAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?NotifySharedPowerGraphicsRemoving@DXGGLOBAL@@QEAAXQEAX@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RemoveMapping@HOSTVMMONITORMAPPING@@QEAAJU_LUID@@_N@Z
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     ?SetSchedulerCrossAdapterData@DXGGLOBAL@@QEAAXPEAU_KEVENT@@@Z
 *     ?Stop@ADAPTER_DISPLAY@@QEAAXE@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::Stop(
        DXGADAPTER *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *Buffer,
        unsigned __int8 a3,
        char a4)
{
  int v4; // edi
  char v5; // r12
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  KSPIN_LOCK *Global; // rax
  DXGGLOBAL *v17; // rax
  ADAPTER_DISPLAY *v18; // rcx
  ADAPTER_RENDER *v19; // rcx
  BOOLEAN v20; // di
  BOOLEAN v21; // al
  struct DXGGLOBAL *v22; // rax
  struct DXGGLOBAL *v23; // rax
  struct DXGGLOBAL *v24; // rax
  int v25; // [rsp+B0h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+B4h] [rbp-7Ch] BYREF
  int v27; // [rsp+B8h] [rbp-78h] BYREF
  int v28; // [rsp+BCh] [rbp-74h] BYREF
  int v29; // [rsp+C0h] [rbp-70h] BYREF
  int v30; // [rsp+C4h] [rbp-6Ch] BYREF
  int v31; // [rsp+C8h] [rbp-68h] BYREF
  int v32; // [rsp+CCh] [rbp-64h] BYREF
  int v33; // [rsp+D0h] [rbp-60h] BYREF
  int v34; // [rsp+D4h] [rbp-5Ch] BYREF
  int v35; // [rsp+D8h] [rbp-58h] BYREF
  int v36; // [rsp+DCh] [rbp-54h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-50h] BYREF
  void *v38; // [rsp+E8h] [rbp-48h] BYREF
  unsigned __int64 v39; // [rsp+F0h] [rbp-40h] BYREF
  unsigned __int16 *v40; // [rsp+F8h] [rbp-38h] BYREF
  struct _LUID v41; // [rsp+100h] [rbp-30h] BYREF
  unsigned __int64 v42; // [rsp+150h] [rbp+20h] BYREF
  unsigned int v43; // [rsp+168h] [rbp+38h] BYREF

  v4 = a3;
  v5 = 0;
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 9554;
  DXGADAPTER::GetAdapterType(this, (int *)&v43);
  v42 = *(_QWORD *)((char *)this + 412);
  v9 = v42;
  v41 = (struct _LUID)v42;
  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000800LL) )
  {
    v26 = v43;
    v25 = v4;
    v28 = v11 & (v43 >> 1);
    v12 = (unsigned int)v11 & v43;
    v27 = v10;
    v30 = v11 & (v43 >> 2);
    v31 = *((unsigned __int8 *)this + 3060);
    v32 = *((unsigned __int8 *)this + 3055);
    LOWORD(v43) = *((_WORD *)this + 1558);
    v37 = *((_QWORD *)this + 265);
    v38 = (void *)*((_QWORD *)this + 264);
    v39 = v42;
    v33 = *((_DWORD *)this + 108);
    v34 = *((_DWORD *)this + 107);
    v35 = *((_DWORD *)this + 106);
    v36 = *((_DWORD *)this + 105);
    v40 = (unsigned __int16 *)*((_QWORD *)this + 255);
    v29 = v12;
    LOWORD(v42) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_140145067,
      v10,
      v11,
      (__int64)&v42,
      &v40,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v39,
      &v38,
      (__int64)&v37,
      (__int64)&v43,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25);
  }
  KeSetEvent((PRKEVENT)((char *)this + 3208), 0, 0);
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9601;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsCoreResourceExclusiveOwner()",
      9601LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)this + 50) = 5;
  if ( !*((_BYTE *)this + 209) )
  {
    v13 = *((_QWORD *)this + 405);
    if ( v13 )
    {
      if ( (_BYTE)v4 )
      {
        *(_BYTE *)(v13 + 1025) = 1;
        ADAPTER_RENDER::ResumeVidMmWorkerThread(*((ADAPTER_RENDER **)this + 405), 1, 1);
      }
    }
  }
  DxgkpAcquireTestLockForStopReset();
  v42 = 0LL;
  DXGADAPTER::AcquireLocksForStop(this, &v42);
  if ( !*((_BYTE *)this + 209) )
  {
    v15 = *((_QWORD *)this + 405);
    if ( v15 )
    {
      ADAPTER_RENDER::FlushScheduler(v15, 5, 0xFFFFFFFFLL, 0);
      ADAPTER_RENDER::SuspendVidMmWorkerThread(*((ADAPTER_RENDER **)this + 405), 1u, 0);
      ADAPTER_RENDER::ResumeVidMmWorkerThread(*((ADAPTER_RENDER **)this + 405), 0, 1);
    }
    if ( *((_BYTE *)this + 206) )
    {
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::SetSchedulerCrossAdapterData(Global, 0LL);
    }
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 5824LL) )
    {
      v17 = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::NotifySharedPowerGraphicsRemoving(v17, this);
    }
  }
  v18 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 404);
  if ( v18 )
  {
    ADAPTER_DISPLAY::Stop(v18, a4);
  }
  v19 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
  if ( v19 )
  {
    v5 = 1;
    ADAPTER_RENDER::Stop(v19, v4, a4);
  }
  if ( *((_QWORD *)this + 477) )
  {
    *((_BYTE *)this + 3774) = 1;
    v20 = KeCancelTimer((PKTIMER)((char *)this + 3888));
    v21 = KeCancelTimer((PKTIMER)this + 72);
    if ( !v20 || !v21 )
    {
      KeFlushQueuedDpcs();
    }
    if ( !KeCancelTimer((PKTIMER)((char *)this + 3888)) )
    {
      KeFlushQueuedDpcs();
    }
    PoUnregisterPowerSettingCallback(*((PVOID *)this + 477));
    *((_QWORD *)this + 477) = 0LL;
  }
  if ( a4 )
  {
    *((_DWORD *)this + 50) = 4;
  }
  else
  {
    if ( *((_BYTE *)this + 3777)
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 64LL) + 40LL) + 28LL) >= 0x3008u )
    {
      DXGADAPTER::DdiPowerRuntimeControlRequest(this, &GUID_DXGKDDI_POWER_MANAGEMENT_STOPPED, 0LL, 0LL, 0LL, 0LL, 0LL);
      *((_BYTE *)this + 3777) = 0;
    }
    DXGADAPTER::Destroy(this, Buffer, v14);
    *((_DWORD *)this + 50) = 2;
    DXGADAPTER::ReleaseReference(this);
  }
  *((_QWORD *)this + 254) = 0LL;
  *((_QWORD *)this + 264) = 0LL;
  DXGADAPTER::ReleaseCoreResource((PERESOURCE *)this, 0LL);
  DXGADAPTER::ReleaseReference(this);
  *((_QWORD *)this + 18) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 17, 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::DestroySerializeFStateTransitWorker(this);
  if ( v5 && !*((_BYTE *)this + 3129) )
  {
    v22 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v22,
      (__int64 (__fastcall *)(_QWORD *, __int64))DxgkCheckPairedRenderAdapterForStopCallBack,
      (__int64)this,
      1);
  }
  v23 = DXGGLOBAL::GetGlobal();
  REMOTEMONITORMAPPING::Clear((struct _KTHREAD **)v23 + 38161, &v41);
  v24 = DXGGLOBAL::GetGlobal();
  HOSTVMMONITORMAPPING::RemoveMapping((struct DXGGLOBAL *)((char *)v24 + 305344), (struct _LUID)v9);
  WdLogSingleEntry1(4LL, (__int64)this);
  WdLogGlobalForLineNumber = 9846;
  ExReleasePushLockSharedEx(&PushLock, 0);
}
