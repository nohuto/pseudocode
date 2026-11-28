/*
 * XREFs of ?s_FixDialogsForWindowEnumProc@DialogManager@@CAHPEAUHWND__@@_J@Z @ 0x180068230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DialogManager::s_FixDialogsForWindowEnumProc(HWND a1, _QWORD *a2)
{
  HWND v5; // rsi

  if ( !GetPropW(a1, L"Shell_Dialog_Window_Prop") )
    return 1LL;
  v5 = (HWND)a2[1];
  if ( GetWindow(a1, 4u) == v5 )
  {
    (*(void (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)(*a2 + 104LL) + 24LL))(*a2 + 104LL, a1, v5);
    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)(*a2 + 104LL) + 48LL))(*a2 + 104LL, a1);
  }
  return 1LL;
}
