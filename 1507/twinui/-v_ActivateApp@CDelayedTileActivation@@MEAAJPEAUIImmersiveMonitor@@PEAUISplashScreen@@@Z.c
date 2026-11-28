/*
 * XREFs of ?v_ActivateApp@CDelayedTileActivation@@MEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E8B0
 * Callers:
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E410 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18004EA00 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180241E48 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 */

__int64 __fastcall CDelayedTileActivation::v_ActivateApp(
        CDelayedTileActivation *this,
        struct IImmersiveMonitor *a2,
        struct ISplashScreen *a3)
{
  __int64 v3; // rax
  __int64 result; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    result = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
    if ( (int)result < 0 )
      return result;
    v3 = v11;
  }
  v7 = *((unsigned int *)this + 10);
  v8 = *((_QWORD *)this + 14);
  v9 = *((_QWORD *)this + 11);
  v10 = *((_QWORD *)this + 8);
  if ( a3 )
    return ActivateApplicationForLaunchWithSplashScreen(v10, v9, v8, v7, a3, v3);
  else
    return ActivateApplicationForLaunch(v10, v9, v8, v7, v3);
}
