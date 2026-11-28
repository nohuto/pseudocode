/*
 * XREFs of ?Instance@ContextMenuTelemetry@@KAPEAV1@XZ @ 0x180128D08
 * Callers:
 *     ??$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180128C58 (--$QueryContextMenu@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180217F58 (--$CoCreateInstance@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 *     ??$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z @ 0x180218008 (--$IShellExtInit_Initialize@AEBU_GUID@@AEC_K@ContextMenuTelemetry@@SAXAEBU_GUID@@AEC_K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ @ 0x180128DAC (--1Completer@-$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct ContextMenuTelemetry *ContextMenuTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  if ( (`ContextMenuTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ContextMenuTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ContextMenuTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ContextMenuTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1807176E0;
    v1 = &`ContextMenuTelemetry::Instance'::`2'::wrapper;
    qword_1807176E0 = (__int64)&ContextMenuTelemetry::`vftable';
    wil::details::static_lazy<ContextMenuTelemetry>::Completer::~Completer(&v1);
  }
  return (struct ContextMenuTelemetry *)Context;
}
