/*
 * XREFs of NotifyExecute @ 0x140041AFC
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140065558 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 */

__int64 __fastcall NotifyExecute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (_DWORD)a2 == 2 )
    return 8255LL;
  else
    return InternalNotifyExecute(a1, a2, a3, a4, 0LL, 0LL);
}
