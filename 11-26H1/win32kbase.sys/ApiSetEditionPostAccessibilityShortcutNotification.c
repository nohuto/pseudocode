/*
 * XREFs of ApiSetEditionPostAccessibilityShortcutNotification
 * Callers:
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionPostAccessibilityShortcutNotification(__int64 a1))(void)
{
  unsigned int v1; // ebx
  __int64 (*result)(void); // rax
  __int64 v3; // rcx

  v1 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2808LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 2816LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(v1);
      }
    }
  }
  return result;
}
