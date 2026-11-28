/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180043D50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30 (-_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 a2,
        HWND a3)
{
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned __int64 i; // r14
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, int, HWND); // r13
  unsigned __int64 j; // r14
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, int, HWND); // r13
  CGlobalRudeWindowManager *v15; // rcx
  bool v16; // r8

  if ( a2 > 0x8004 )
    return 0LL;
  v5 = a2 - 4;
  if ( v5 )
  {
    v6 = v5 - 49;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 32718 )
        {
          *((_QWORD *)this + 2) = a3;
          for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
          {
            v9 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * i);
            if ( v9 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
              v10 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v9 + 24LL);
              if ( v10 == CRudeWindowManager::OnRudeWindowManagerEvent )
                CRudeWindowManager::OnRudeWindowManagerEvent(v9, 3, a3);
              else
                v10(v9, 3, a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
          }
        }
        return 0LL;
      }
      v15 = (CGlobalRudeWindowManager *)((char *)this - 80);
      v16 = 0;
    }
    else
    {
      v15 = (CGlobalRudeWindowManager *)((char *)this - 80);
      v16 = 1;
    }
    CGlobalRudeWindowManager::_HandleFullscreenWindow(v15, a3, v16);
    return 0LL;
  }
  *((_QWORD *)this + 2) = a3;
  for ( j = 0LL; j < *((_QWORD *)this + 9); ++j )
  {
    v13 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * j);
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      v14 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v13 + 24LL);
      if ( v14 == CRudeWindowManager::OnRudeWindowManagerEvent )
        CRudeWindowManager::OnRudeWindowManagerEvent(v13, 2, a3);
      else
        v14(v13, 2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return 0LL;
}
