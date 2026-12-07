/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEdgeInvoker::s_TimerProc(CEdgeInvoker *a1)
{
  __int64 v1; // rbx

  v1 = CEdgeInvoker::s_spTimerInstance;
  CEdgeInvoker::_KillHoverTimer(a1);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v1 + 56LL))(v1, 0LL, 0LL, 0LL);
}
