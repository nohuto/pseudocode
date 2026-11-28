/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800D216C
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x1800A8AD0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800C2810 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18004652C (-s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV-$CCoSimpleArray@UPENDING_DISPLAY_C.c)
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ @ 0x1800B44A0 (-RemoveAll@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEAA_NXZ @ 0x180274670 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(LPARAM a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  AcquireSRWLockExclusive(&SRWLock);
  if ( a3 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveDeferredRotation>::GetImpl'::`2'::impl) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBC6,
        (unsigned int)"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        v7);
    *(_BYTE *)(a1 + 377) = 1;
  }
  v8 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(a1, a2, v6);
  v12[0] = *(_QWORD *)(a1 + 344);
  v12[2] = *(_QWORD *)(a1 + 360);
  v12[1] = *(_QWORD *)(a1 + 352);
  v12[3] = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  ReleaseSRWLockExclusive(&SRWLock);
  CImmersiveMonitorManager::s_SendPendingNotifications(v12, v9, v10);
  CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)v12);
  return v8;
}
