/*
 * XREFs of ApiSetEditionPostAccessibilitySettingChangedEvent
 * Callers:
 *     ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?MKButtonSelect@@YAHG@Z
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUnlatchStickyKeys@@YAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionPostAccessibilitySettingChangedEvent(__int64 a1))(void)
{
  unsigned int v1; // ebx
  __int64 (*result)(void); // rax
  __int64 v3; // rcx

  v1 = a1;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 4472LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3) + 48) + 4480LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD))result)(v1);
      }
    }
  }
  return result;
}
