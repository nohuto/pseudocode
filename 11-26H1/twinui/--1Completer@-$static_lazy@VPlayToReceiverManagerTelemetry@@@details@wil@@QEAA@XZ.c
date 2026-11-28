/*
 * XREFs of ??1Completer@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B109C
 * Callers:
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x18000FBB0 (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerT.c)
 * Callees:
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180077340 (-Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall wil::details::static_lazy<PlayToReceiverManagerTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v3; // rbx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v3[2].Ptr = PlayToReceiverManagerLogging::Provider(a1);
    v4.Ptr = v3[1].Ptr;
    LOBYTE(v3[3].Ptr) = 0;
    HIDWORD(v3[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v3 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
