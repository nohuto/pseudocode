/*
 * XREFs of ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x1801DFA1C
 * Callers:
 *     ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1801DFB70 (--_ECDelayedCallbackActivation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_64ca60eec5c618d677e642cf8acc788d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_64ca60eec5c618d677e642cf8acc788d_@@@Z @ 0x1801DF94C (--$QueueTask@V_lambda_64ca60eec5c618d677e642cf8acc788d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CDelayedCallbackActivation::~CDelayedCallbackActivation(
        CDelayedCallbackActivation *this,
        volatile int *a2)
{
  LPSTREAM **v3; // rbx
  bool v4; // zf
  volatile int *v5; // rdx
  __int64 v6; // rcx
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  __int64 v9; // rsi
  LPSTREAM *v10; // [rsp+30h] [rbp+8h] BYREF
  LPSTREAM *v11; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &CDelayedCallbackActivation::`vftable';
  v3 = (LPSTREAM **)((char *)this + 64);
  v4 = *((_QWORD *)this + 8) == 0LL;
  *((_QWORD *)this + 3) = &CDelayedCallbackActivation::`vftable'{for `IDelayedAppActivation'};
  *((_QWORD *)this + 4) = &CDelayedCallbackActivation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDelayedAppActivationPriv,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( !v4 )
  {
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v11, (CDelayedCallbackActivation *)((char *)this + 64));
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3, v5);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v10, (const struct AgileGitPtr *)&v11);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_64ca60eec5c618d677e642cf8acc788d_>(
      v6,
      (const struct AgileGitPtr *)&v10);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v10, v7);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v11, v8);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3, a2);
  *((_DWORD *)this + 15) = -1073741823;
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
}
