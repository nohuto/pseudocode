/*
 * XREFs of ??$CallSinks@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@?$CEventSource@UIGlobalRudeWindowManagerEvents@@@@QEAAXP6AXPEAUIGlobalRudeWindowManagerEvents@@PEBV_lambda_f7c80438c332edc84b0ed986a4ca216e_@@@Z1@Z @ 0x180061D10
 * Callers:
 *     ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30 (-_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_UNKNOWN **__fastcall CEventSource<IGlobalRudeWindowManagerEvents>::CallSinks<_lambda_f7c80438c332edc84b0ed986a4ca216e_ const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rsi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, int, HWND); // r15
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    result = (_UNKNOWN **)*a1;
    v7 = *(_QWORD *)(*a1 + 8 * i);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      v8 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v7 + 24LL);
      if ( v8 == CRudeWindowManager::OnRudeWindowManagerEvent )
        CRudeWindowManager::OnRudeWindowManagerEvent(v7, **(_BYTE **)a3 == 0, **(HWND **)(a3 + 8));
      else
        v8(v7, **(_BYTE **)a3 == 0, **(HWND **)(a3 + 8));
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return result;
}
