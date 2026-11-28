/*
 * XREFs of ??$Start@PEBGPEBG_N@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEA_N@Z @ 0x180071F64
 * Callers:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18006E1D4 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 * Callees:
 *     ?StartActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0_N@Z @ 0x1800710F4 (-StartActivity@CancelWaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *__fastcall SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::Start<unsigned short const *,unsigned short const *,bool>(
        SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation *this,
        const WCHAR **a2,
        const WCHAR **a3,
        char *a4)
{
  __int64 v8; // rcx
  LPVOID Context; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v11; // [rsp+28h] [rbp-30h] BYREF
  int v12; // [rsp+30h] [rbp-28h]
  BOOL fPending; // [rsp+60h] [rbp+8h] BYREF

  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v11 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18072FCF0;
    v12 = 0;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v11);
  }
  v8 = *((_QWORD *)Context + 1);
  *((_QWORD *)this + 5) = (char *)this + 104;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_QWORD *)this + 12) = v8;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = "CancelWaitForWindowReadyForPresentation";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::`vftable';
  SingleViewExperienceTelemetry::CancelWaitForWindowReadyForPresentation::StartActivity(this, *a2, *a3, *a4);
  return this;
}
