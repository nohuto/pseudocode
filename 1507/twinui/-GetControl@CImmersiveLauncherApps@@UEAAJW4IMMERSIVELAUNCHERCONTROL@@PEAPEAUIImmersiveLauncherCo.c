/*
 * XREFs of ?GetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAPEAUIImmersiveLauncherControl@@@Z @ 0x18028DDD0
 * Callers:
 *     ?DismissEdgy@CHostElement@@QEAAJW4GRID_DISMISS_EDGY_REASON@@@Z @ 0x18029B61C (-DismissEdgy@CHostElement@@QEAAJW4GRID_DISMISS_EDGY_REASON@@@Z.c)
 *     ?OnEdgy@CHostElement@@QEAAJW4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18029B7C0 (-OnEdgy@CHostElement@@QEAAJW4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 *     ?_OnHostInputDetected@CHostElement@@AEAAXXZ @ 0x18029C100 (-_OnHostInputDetected@CHostElement@@AEAAXXZ.c)
 *     ?_OnMouseEvent@CHostElement@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18029C488 (-_OnMouseEvent@CHostElement@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18029C59C (-_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::GetControl(__int64 a1, int a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rdi

  result = 0LL;
  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 8LL * a2 + 464) )
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 8LL * a2 + 464);
    return (**v4)(v4, &GUID_f4f171a9_58ec_420d_9e90_a8e532ad8ae9, a3);
  }
  return result;
}
