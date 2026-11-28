/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800B7190
 * Callers:
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1800B7070 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801683D0 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800C4518 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800C75CC (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1800FD7D8 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180101CB8 (-_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18012D400 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::CreateChooser(LONG_PTR dwNewLong)
{
  if ( (int)CDUIResourceManager::InitThread(&g_AutoPlayDUILifetimeManager, 65538LL, 0LL) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && (int)CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(dwNewLong) >= 0
      && (int)CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                L"main",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)(dwNewLong + 232)) >= 0
      && (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                dwNewLong + 176,
                *(_QWORD *)(dwNewLong + 232),
                dwNewLong) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle((CAutoPlayHandlerChooser *)dwNewLong);
      (*(void (__fastcall **)(LONG_PTR, _QWORD, _QWORD))(*(_QWORD *)dwNewLong + 208LL))(dwNewLong, 0LL, 0LL);
      StartMessagePump();
      if ( *(_QWORD *)(dwNewLong + 216) )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 10LL, &WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(dwNewLong + 216) + 40LL))(*(_QWORD *)(dwNewLong + 216));
      }
    }
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AutoPlayDUILifetimeManager);
  }
  return 0LL;
}
