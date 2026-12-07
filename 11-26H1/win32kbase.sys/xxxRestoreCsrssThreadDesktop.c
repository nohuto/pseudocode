/*
 * XREFs of xxxRestoreCsrssThreadDesktop
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall xxxRestoreCsrssThreadDesktop(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2112LL);
  if ( v2 )
  {
    return v2(a1, 0LL);
  }
  else
  {
    return 3221225659LL;
  }
}
