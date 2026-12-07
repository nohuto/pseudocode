/*
 * XREFs of ?OnRudeWindowStateChange@ShellServiceObserver@KeyboardHosting@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::ShellServiceObserver::OnRudeWindowStateChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 )
  {
    LOBYTE(a2) = a3 & 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a2);
  }
  return 0LL;
}
