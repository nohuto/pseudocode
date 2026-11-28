/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_f119b5be3c27cf8ea448dfc70960b72f___ @ 0x1802D36B4
 * Callers:
 *     _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator() @ 0x1802D44DC (_lambda_25495582e01c220b49bc381fe2ef8aa2_--operator().c)
 * Callees:
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180103168 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___ @ 0x1802D35B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_f119b5be3c27cf8ea448dfc70960b72f___(
        __int64 a1,
        RudeWindowTraceLogging::CalculateRudeWindows *a2,
        HWND a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 800) + 112LL))(
         *(_QWORD *)(a1 + 800),
         a3,
         0LL);
  v10 = *(_QWORD *)(a1 + 800);
  v12 = v9;
  v14 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, HWND, __int128 *))(*(_QWORD *)v10 + 96LL))(v10, a3, &v14) )
  {
    v13[0] = &v12;
    v13[1] = a5;
    v13[2] = &v14;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___(v11, a4, (__int64)v13);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, a3);
  }
}
