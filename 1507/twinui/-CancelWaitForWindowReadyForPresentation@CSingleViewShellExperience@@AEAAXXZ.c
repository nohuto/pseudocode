/*
 * XREFs of ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4
 * Callers:
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180018AE0 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18006CBE0 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006EABC (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180108084 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z @ 0x18005F3FC (-SetStopResult@ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ??1ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18005F430 (--1ActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800692B8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEAAXXZ @ 0x180069344 (-reset@-$shared_object@VActivityData@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@@details@wil@@QEA.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x18006B6F8 (-ReportStopActivity@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x180070B90 (--1StoredFailureInfo@wil@@QEAA@XZ.c)
 *     ??$Start@PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEA_N@Z @ 0x180071F64 (--$Start@PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-AV.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(HSTRING *this)
{
  char v2; // bl
  volatile signed __int32 *v3; // rdx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  PSRWLOCK v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+48h] [rbp-C0h] BYREF
  void **v13; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[24]; // [rsp+70h] [rbp-98h] BYREF
  int v15; // [rsp+88h] [rbp-80h]
  _DWORD *v16; // [rsp+98h] [rbp-70h]
  int v17; // [rsp+A0h] [rbp-68h]
  _BYTE v18[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-40h]
  void *Block; // [rsp+E0h] [rbp-28h]
  char v21; // [rsp+E8h] [rbp-20h]
  _BYTE v22[168]; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v23; // [rsp+1A0h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  SRWLock[2] = (PSRWLOCK)-2LL;
  v11[1] = (PSRWLOCK)WindowsGetStringRawBuffer(this[2], 0LL);
  SRWLock[1] = (PSRWLOCK)WindowsGetStringRawBuffer(this[1], 0LL);
  SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::Start<unsigned short const *,unsigned short const *,bool>((SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *)&v13);
  if ( this[16] )
  {
    v10 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *))this[4])(
           this[4],
           &GUID_05e09815_e232_4cf4_8f2a_e5565368f312,
           &v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B1,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v10 + 72LL))(v10, this[16]);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B3,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v5);
      this[16] = 0LL;
    }
    v6 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)&v13, 0);
  v13 = &SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::`vftable';
  v2 = 1;
  v3 = v23;
  if ( !v23 )
    goto LABEL_3;
  wil::ActivityBase<1,35184372088832,5>::LockExclusive((__int64)&v13, SRWLock);
  v3 = v23;
  if ( !v23 || *v23 != 1 )
  {
    v2 = 0;
    wil::details::shared_object<wil::ActivityBase<1,35184372088832,5>::ActivityData>::reset(&v23);
    v3 = v23;
  }
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    v3 = v23;
  }
  if ( v2 )
  {
LABEL_3:
    if ( *v16 == 1 )
    {
      v7 = v16[23];
      LODWORD(v11[0]) = v7;
      v8 = -2147024322;
      if ( v7 < 0 )
        v8 = v7;
      wil::ActivityBase<1,35184372088832,5>::ActivityData::SetStopResult((__int64)v16, v8, v11);
      wil::ActivityBase<1,35184372088832,5>::ReportStopActivity((SingleViewExperienceTelemetry::OnPropertyChanged *)&v13);
      v3 = v23;
    }
  }
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
    {
      v9 = v23;
      if ( v23 )
      {
        wil::ActivityBase<1,35184372088832,5>::ActivityData::~ActivityData((__int64)(v23 + 2));
        operator delete((void *)v9);
      }
    }
    v23 = 0LL;
  }
  wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v22);
  if ( v21 )
  {
    free_0(Block);
    v21 = 0;
  }
  Block = 0LL;
  if ( v17 == 1 )
  {
    v17 = 2;
    _TlgWriteActivityAutoStop<35184372088832,5>(v19, v18);
  }
  v17 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
}
