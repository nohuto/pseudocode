/*
 * XREFs of ??1CalculateRudeWindows@RudeWindowTraceLogging@@QEAA@XZ
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     _CGlobalRudeWindowManager::OnShellHookMessage_::_1_::dtor$4
 *     _CGlobalRudeWindowManager::RecalculateRudeWindowState_::_1_::dtor$0
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::~CalculateRudeWindows(
        RudeWindowTraceLogging::CalculateRudeWindows *this)
{
  char v2; // si
  volatile signed __int32 **v3; // rbx
  _DWORD *v4; // rcx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rcx
  int v7; // eax
  int v8; // edx
  void *v9; // rbx
  void *v10; // rbx
  HANDLE ProcessHeap; // rax
  void *v12; // rbx
  HANDLE v13; // rax
  const struct _tlgProvider_t *v14; // rax
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &RudeWindowTraceLogging::CalculateRudeWindows::`vftable';
  v2 = 1;
  v3 = (volatile signed __int32 **)((char *)this + 280);
  if ( !*((_QWORD *)this + 35) )
  {
    goto LABEL_2;
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v15);
  if ( !*v3 || **v3 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  if ( v2 )
  {
LABEL_2:
    v4 = (_DWORD *)*((_QWORD *)this + 34);
    if ( *v4 == 1 )
    {
      v7 = v4[22];
      LODWORD(v15) = v7;
      v8 = -2147024322;
      if ( v7 < 0 )
      {
        v8 = v7;
      }
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v8,
        (int *)&v15);
      (*(void (__fastcall **)(RudeWindowTraceLogging::CalculateRudeWindows *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  if ( *((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((RudeWindowTraceLogging::CalculateRudeWindows *)((char *)this + 288));
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 35);
  if ( v5 )
  {
    if ( !_InterlockedDecrement(v5) )
    {
      v9 = (void *)*((_QWORD *)this + 35);
      if ( v9 )
      {
        wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v9 + 8);
        operator delete(v9, (const struct std::nothrow_t *)0x110);
      }
    }
    *((_QWORD *)this + 35) = 0LL;
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 30);
  if ( v6 )
  {
    if ( !_InterlockedDecrement(v6) )
    {
      v10 = (void *)*((_QWORD *)this + 30);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_BYTE *)this + 72) )
  {
    v12 = (void *)*((_QWORD *)this + 8);
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v12);
    *((_BYTE *)this + 72) = 0;
  }
  *((_QWORD *)this + 8) = 0LL;
  if ( *((_DWORD *)this + 2) == 1 )
  {
    *((_DWORD *)this + 2) = 2;
    v14 = WindowManagementLogging::Provider();
    _tlgWriteActivityAutoStop<0,5>(v14, (const GUID *)this + 1);
  }
  *((_DWORD *)this + 2) = 3;
}
