/*
 * XREFs of ?WinlogonWinSpaceCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     PostShellHookMessagesEx
 */

__int64 __fastcall WinlogonWinSpaceCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx

  switch ( a1 )
  {
    case -11LL:
      v4 = 14LL;
      goto LABEL_9;
    case -10LL:
      v4 = 12LL;
      goto LABEL_9;
    case -9LL:
      v4 = 10LL;
      goto LABEL_9;
    case -8LL:
      v4 = 8LL;
LABEL_9:
      PostShellHookMessagesEx((LastWokenThread *)0x38, v4, a3, a4);
      break;
  }
  return 0LL;
}
