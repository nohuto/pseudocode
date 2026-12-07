/*
 * XREFs of ApiSetEditionKillAccessibilityTimer
 * Callers:
 *     ?AccessTimeOutReset@@YAXXZ
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     ResetAccessibilityCountersOnMouseInput
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionKillAccessibilityTimer(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int (*v4)(void); // rax
  __int64 v5; // rcx
  unsigned int (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = 0;
  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4504LL);
  if ( v4 )
  {
    if ( v4() >= 0 )
    {
      v6 = *(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48) + 4512LL);
      if ( v6 )
      {
        return v6(0LL, a2);
      }
    }
  }
  return v3;
}
