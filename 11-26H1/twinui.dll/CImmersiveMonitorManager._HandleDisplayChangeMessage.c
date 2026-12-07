/*
 * XREFs of ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 * Callers:
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeMessage(ULONGLONG a1, ULONG a2, char a3)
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
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveDeferredRotation>::GetImpl'::`2'::impl) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3014LL,
        (__int64)"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
        v7);
    }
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
