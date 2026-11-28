/*
 * XREFs of ?DismissRequested@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@PEAH@Z @ 0x18028DD20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::DismissRequested(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 432) + 96LL))(
           *(_QWORD *)(a1 + 432),
           a2,
           a3);
}
