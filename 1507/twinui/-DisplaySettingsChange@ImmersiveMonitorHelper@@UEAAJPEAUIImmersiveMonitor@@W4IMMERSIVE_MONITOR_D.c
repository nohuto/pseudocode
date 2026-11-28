/*
 * XREFs of ?DisplaySettingsChange@ImmersiveMonitorHelper@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803715B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveMonitorHelper::DisplaySettingsChange(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 (__fastcall **v7)(); // rsi

  if ( *(_DWORD *)(a1 + 48) && (a3 & 0x27) != 0 )
  {
    v5 = 0;
    v6 = a1 - 16;
    v7 = off_180653910;
    do
    {
      if ( ((unsigned __int8 (__fastcall *)(__int64, __int64, _QWORD))*v7)(v6, a2, a3) )
        break;
      ++v5;
      ++v7;
    }
    while ( v5 < 4 );
  }
  return 0LL;
}
