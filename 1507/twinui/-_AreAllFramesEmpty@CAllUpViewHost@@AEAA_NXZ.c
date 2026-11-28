/*
 * XREFs of ?_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ @ 0x1803868A0
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CAllUpViewHost::_AreAllFramesEmpty(CAllUpViewHost *this)
{
  __int64 v1; // rsi
  __int64 v2; // rbp

  v1 = *((_QWORD *)this + 28);
  v2 = v1 + 32LL * *((_QWORD *)this + 29);
  while ( 1 )
  {
    if ( v1 == v2 )
      return 1;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 136LL))(*(_QWORD *)(v1 + 8)) )
      break;
    v1 += 32LL;
  }
  return 0;
}
