/*
 * XREFs of ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z @ 0x1800518A8
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1801DE8A0 (-SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 *     ?SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToAppCallback@@PEA_K@Z @ 0x1801DE9F0 (-SwitchToAppWithCallback@CSwitchController@@UEAAJPEBGPEBUSWITCH_TO_APP_OPTIONS@@PEAUISwitchToApp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
        CSwitchController::CDetectSwitchReentrancy *this,
        struct CSwitchController *a2)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // edx

  *(_QWORD *)this = a2;
  v2 = _InterlockedIncrement((volatile signed __int32 *)a2 + 22);
  v3 = 0;
  if ( v2 > 1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)this + 92LL), 1u);
    return (unsigned int)-2147019873;
  }
  return v3;
}
