/*
 * XREFs of ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180106230
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a3 & 1) != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, a1 + 72);
    if ( (int)result >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Invalidate, 1);
      return CLayoutManager::_UpdateWorkArea(a1 - 88, 0);
    }
  }
  return result;
}
