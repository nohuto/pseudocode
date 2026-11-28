/*
 * XREFs of ?DisplaySettingsChange@MonitorEventRegistration@?A0x3a0624ee@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803826F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::MonitorEventRegistration::DisplaySettingsChange(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 16), a2, a3);
  return 0LL;
}
