/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1804F8750
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@details@0@$$QEAV_lambda_6bd7261a10689c000d661dd35451fb5d_@@@Z @ 0x1800BE954 (--$ScopeExit@V_lambda_6bd7261a10689c000d661dd35451fb5d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_6bd72.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E9348 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1804F7CCC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804FB0A0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x180578F60 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0PEAUIPrivilegedWindowOwn.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ @ 0x180579070 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  wil::TraceLoggingProvider *v8; // rax
  void *v9; // rdx
  unsigned int v10; // r8d
  ModalExperienceManagerTelemetry *v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  int started; // eax
  wil::TraceLoggingProvider *v16; // rax
  ModalExperienceManagerTelemetry *v17; // rcx
  wil::TraceLoggingProvider *v18; // rax
  ModalExperienceManagerTelemetry *v19; // rcx
  wil::TraceLoggingProvider *v20; // rax
  ModalExperienceManagerTelemetry *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v23; // [rsp+28h] [rbp-E0h] BYREF
  int v24; // [rsp+30h] [rbp-D8h]
  int v25; // [rsp+38h] [rbp-D0h]
  int v26; // [rsp+40h] [rbp-C8h]
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+50h] [rbp-B8h]
  HWND v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A8h]
  _QWORD v31[11]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *v33; // [rsp+C8h] [rbp-40h]
  struct IPrivilegedWindowOwnershipOperations *v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *v36; // [rsp+E0h] [rbp-28h]
  __int64 v37; // [rsp+E8h] [rbp-20h]
  _BYTE v38[16]; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  int v41; // [rsp+128h] [rbp+20h] BYREF

  v35 = -2LL;
  try
  {
    if ( a3 )
    {
      if ( a3 == 1 && *((_DWORD *)this + 38) )
      {
        *((_DWORD *)this + 38) = 0;
        ShellExperienceHelpers::ModalWindowHelper::StopModal((ModalExperienceDialog *)((char *)this + 128));
        v18 = ModalExperienceManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
        {
          ModalExperienceManagerTelemetry::Instance();
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v19, L"Stop modal");
        }
        ModalExperienceDialog::DismissExperience(this);
      }
    }
    else
    {
      v22 = 0LL;
      v31[10] = &v22;
      v31[4] = &v22;
      v31[1] = &v22;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v5 = (**a2)(a2, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, &v22);
      v30 = v5;
      v31[6] = retaddr;
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1618LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v41);
      v28 = v6;
      v33 = retaddr;
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1621LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v23 = 0LL;
      ObjectWithSrwLock::LockExclusive((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8, &SRWLock);
      v7 = *((_QWORD *)this + 14);
      v31[8] = v7;
      if ( !v7 )
      {
        v8 = ModalExperienceManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
        {
          ModalExperienceManagerTelemetry::Instance();
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v11,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(retaddr, v9, v10, (const char *)0x8000FFFFLL, v22);
      }
      v37 = v7;
      v12 = *(_QWORD *)(v7 + 8);
      v31[2] = &v23;
      v31[3] = &v23;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v23);
      v25 = v13;
      v31[5] = retaddr;
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1633LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
      v31[7] = SRWLock;
      ReleaseSRWLockExclusive(SRWLock);
      v14 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v23 + 24LL))(v23, &v29);
      v26 = v14;
      v31[9] = retaddr;
      if ( v14 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1638LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      v32 = *((_QWORD *)this + 13);
      v34 = *(struct IPrivilegedWindowOwnershipOperations **)(v32 + 200);
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal(
                  (ModalExperienceDialog *)((char *)this + 128),
                  v29,
                  (HWND)v41,
                  v34);
      v24 = started;
      v36 = retaddr;
      if ( started < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          1642LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v31[0] = this;
      wil::ScopeExit<_lambda_6bd7261a10689c000d661dd35451fb5d_>((__int64)v38, v31);
      *((_DWORD *)this + 38) = 1;
      v38[8] = 0;
      v16 = ModalExperienceManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
      {
        ModalExperienceManagerTelemetry::Instance();
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v17, L"Start modal");
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
  }
  catch ( ... )
  {
    v20 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v21,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
