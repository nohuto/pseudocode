/*
 * XREFs of ApiSetEditionSetAccessibilityTimer
 * Callers:
 *     ?AccessTimeOut@@YAXXZ
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKMouseMove@@YAHG@Z
 *     ?xxxMKMoveAccelCursorTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionSetAccessibilityTimer
 */

__int64 (__fastcall *__fastcall ApiSetEditionSetAccessibilityTimer(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4))(__int64, _QWORD, __int64, _QWORD)
{
  __int64 v8; // rbx
  int (*v9)(void); // rax

  v8 = 0LL;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4488LL);
  if ( v9 && v9() >= 0 )
  {
    return EditionSetAccessibilityTimer(a1, a2, a3, a4);
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))v8;
}
