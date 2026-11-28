/*
 * XREFs of ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180073DD4
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18006DA5C (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z @ 0x180072A88 (-StartActivity@Hide@SingleViewExperienceTelemetry@@QEAAXPEBG0IPEAX@Z.c)
 *     ??1Completer@?$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2FCC (--1Completer@-$static_lazy@VSingleViewExperienceTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

SingleViewExperienceTelemetry::Hide *__fastcall SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
        SingleViewExperienceTelemetry::Hide *this,
        const WCHAR **a2,
        const WCHAR **a3,
        int *a4,
        void **a5)
{
  __int64 v9; // rcx
  LPVOID Context; // [rsp+30h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h]
  BOOL fPending; // [rsp+70h] [rbp+8h] BYREF

  if ( (`SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SingleViewExperienceTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SingleViewExperienceTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SingleViewExperienceTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = &`SingleViewExperienceTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18072FCF0;
    v13 = 0;
    qword_18072FCF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<SingleViewExperienceTelemetry>::Completer::~Completer(&v12);
  }
  v9 = *((_QWORD *)Context + 1);
  *((_QWORD *)this + 5) = (char *)this + 104;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = this;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  *((_QWORD *)this + 12) = v9;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_BYTE *)this + 128) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = "Hide";
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 1LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  memset_0((char *)this + 144, 0, 0x90uLL);
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *(_QWORD *)this = &SingleViewExperienceTelemetry::Hide::`vftable';
  SingleViewExperienceTelemetry::Hide::StartActivity(this, *a2, *a3, *a4, *a5);
  return this;
}
