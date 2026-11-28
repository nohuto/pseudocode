/*
 * XREFs of ??$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI$$QEA_N2AEA_N@Z @ 0x180073080
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006E578 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x180072668 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *__fastcall SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Start<unsigned short const *,unsigned short const *,unsigned int,bool,bool,bool &>(
        SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *this,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  __int64 v11; // rcx
  LPVOID Context; // [rsp+40h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v14; // [rsp+48h] [rbp-30h] BYREF
  int v15; // [rsp+50h] [rbp-28h]
  BOOL fPending; // [rsp+80h] [rbp+8h] BYREF

  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v14 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18072FCF0;
    v15 = 0;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v14);
  }
  v11 = *((_QWORD *)Context + 1);
  *((_QWORD *)this + 5) = (char *)this + 104;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_QWORD *)this + 12) = v11;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = "WaitForWindowReadyForPresentation";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::StartActivity(this, *a2, *a3, *a4, *a5, *a6, *a7);
  return this;
}
