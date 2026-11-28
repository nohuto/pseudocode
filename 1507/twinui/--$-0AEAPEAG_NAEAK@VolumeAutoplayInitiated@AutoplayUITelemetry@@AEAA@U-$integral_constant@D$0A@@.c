/*
 * XREFs of ??$?0AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG$$QEA_NAEAK@Z @ 0x1801F157C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ @ 0x1801F1AD4 (--1Completer@-$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x1801F2FE8 (-StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z.c)
 */

AutoplayUITelemetry::VolumeAutoplayInitiated *__fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::VolumeAutoplayInitiated(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        char a2,
        const unsigned __int16 **a3,
        bool *a4,
        unsigned int *a5)
{
  _RTL_RUN_ONCE *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`AutoplayUITelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AutoplayUITelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`AutoplayUITelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AutoplayUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v10 = 0;
    Context = &qword_180730A80;
    v9 = &`AutoplayUITelemetry::Instance'::`2'::wrapper;
    qword_180730A80 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<AutoplayUITelemetry>::Completer::~Completer(&v9);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"VolumeAutoplayInitiated");
  *(_QWORD *)this = &AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
  AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(this, *a3, *a4, *a5);
  return this;
}
