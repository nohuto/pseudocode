/*
 * XREFs of ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 * Callers:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMRegisterForInputWithCallbacks
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CRIMBase::CreateHandles(
        CRIMBase *this,
        const enum CRIMBase::DispatcherHandleName *const a2,
        unsigned __int64 a3,
        void (*a4)(struct RIMDevChangeStruct *),
        void *a5)
{
  unsigned __int64 v8; // rbx
  char v9; // si
  __int64 v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // r8
  int DispatcherHandles; // r14d
  void *v14; // rbp
  void *v15; // rbx
  __int64 v16; // rcx
  int v17; // ebp
  char v19; // bl
  __int64 UserSessionState; // rax

  if ( a3 > 0x13 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  v9 = 1;
  while ( v8 < a3 )
  {
    v10 = *((unsigned int *)a2 + v8);
    if ( (unsigned int)v10 >= 0x13 )
    {
      return 3221225485LL;
    }
    if ( dword_14026BF10[3 * v10] != (_DWORD)v10 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 197);
    }
    DispatcherHandles = CRIMBase::SensorDispatcherObject::CreateDispatcherHandles(
                          (CRIMBase *)((char *)this + 56 * v10 + 168),
                          (const struct CRIMBase::DispatcherCreation *)&dword_14026BF10[3 * v10]);
    if ( DispatcherHandles < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v9,
          v19,
          *(void **)(UserSessionState + 70512),
          2u,
          2u,
          0xAu,
          &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
          v10);
      }
      return (unsigned int)DispatcherHandles;
    }
    ++v8;
  }
  v14 = (void *)*((_QWORD *)this + 23);
  if ( !v14 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 208);
  }
  v15 = (void *)*((_QWORD *)this + 44);
  if ( !v15 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
  }
  v16 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  v17 = RIMRegisterForInputWithCallbacks(
          *((_DWORD *)this + 36),
          0LL,
          0,
          0LL,
          (__int64)gpWin32kDriverObject,
          v14,
          v15,
          v16,
          (__int64)a5,
          (__int64)CBaseInput::_RIMCallBack,
          0LL,
          0,
          (HANDLE *)this + 1);
  if ( v17 >= 0 )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    v17 = RawInputManagerObjectResolveHandle(*((char **)this + 1), 3u, 1, (PVOID *)this + 2);
    if ( v17 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 239);
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 19);
  }
  return (unsigned int)v17;
}
