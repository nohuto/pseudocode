/*
 * XREFs of ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1801C1FA0
 * Callers:
 *     ?DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180135510 (-DisplaySettingsChange@CAccessibilityDock@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 *     ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1801C0DF0 (-QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x1801C080C (-CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PE.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801C1DB4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     ??_GLoadBackgroundParams@@QEAAPEAXI@Z @ 0x18035B86C (--_GLoadBackgroundParams@@QEAAPEAXI@Z.c)
 */

void __fastcall CAccessibilityDock::_ForceUndock(__int64 *a1, int a2)
{
  __int64 *v4; // rdi
  LoadBackgroundParams *v5; // rbx
  unsigned int v6; // edx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[15] )
  {
    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)a1);
    v4 = a1 + 17;
    if ( (int)CUndockContext::CreateInstance(a1[17], a2, (__int64 **)&pData) >= 0 )
    {
      v5 = (LoadBackgroundParams *)pData;
      if ( !SHCreateThread(CAccessibilityDock::_s_ForceUndockProc, pData, 8u, 0LL) )
      {
        if ( v5 )
          LoadBackgroundParams::`scalar deleting destructor'(v5, v6);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v4);
  }
}
