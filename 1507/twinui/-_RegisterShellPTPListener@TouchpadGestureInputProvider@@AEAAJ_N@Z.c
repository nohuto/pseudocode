/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x1800BE6D8
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x1800BE700 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x180135B20 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(
        TouchpadGestureInputProvider *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)RegisterShellPTPListener(*((_QWORD *)this + 3), a2) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x58,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v2);
}
