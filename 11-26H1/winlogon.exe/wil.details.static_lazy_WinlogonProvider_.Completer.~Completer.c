/*
 * XREFs of ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     ?Instance@WinlogonProvider@@KAPEAV1@XZ
 *     ?Provider@WinlogonNotifyProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

BOOL __fastcall wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(EVENT_DESCRIPTOR *a1)
{
  __int64 v2; // rbx
  ULONGLONG *v3; // rcx
  __int64 v4; // rax

  if ( !LODWORD(a1->Keyword) )
  {
    v2 = *(_QWORD *)&a1->Id;
    v3 = *(ULONGLONG **)(*(_QWORD *)&a1->Id + 32LL);
    *(_QWORD *)(v2 + 16) = v3;
    *(_BYTE *)(v2 + 24) = 1;
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(v3);
    v4 = *(_QWORD *)(v2 + 8);
    *(_DWORD *)(v2 + 28) = 1;
    (*(void (__fastcall **)(__int64))(v4 + 8))(v2 + 8);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)&a1->Id, a1->Keyword, (LPVOID)(*(_QWORD *)&a1->Id + 8LL));
}
