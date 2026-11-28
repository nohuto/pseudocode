/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x18024D810
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x18024D750 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CEdgeInvoker::s_TimerProc(CEdgeInvoker *a1)
{
  __int64 v1; // rdi

  v1 = CEdgeInvoker::s_spTimerInstance;
  CEdgeInvoker::_KillHoverTimer(a1);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 0LL);
}
