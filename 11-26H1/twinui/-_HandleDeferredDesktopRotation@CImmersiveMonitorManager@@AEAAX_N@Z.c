/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18004592C
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x180044610 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180273780 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180102C0C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5b956971e85e463d5d6834f347360e0e___ @ 0x1802721AC (Windows--Internal--ComTaskPool--QueueTask__lambda_5b956971e85e463d5d6834f347360e0e___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@wil@@QEAA_NXZ @ 0x180274670 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveDeferredRotation@@@details@.c)
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  const char *v4; // r9
  _DWORD *v5; // rdi
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // r8
  HWND v11; // rcx
  HWND v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CImmersiveMonitorManager *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveDeferredRotation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveDeferredRotation>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 377) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC7A,
      (unsigned int)"shell\\twinui\\monitormanager\\lib\\monitormanager.cpp",
      v4);
  }
  if ( *((_DWORD *)this + 102) || *((_BYTE *)this + 412) )
  {
    v5 = (_DWORD *)((char *)this + 380);
    if ( *((_DWORD *)this + 95) <= 1u )
    {
      v6 = 0;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = (_DWORD *)((char *)this + 380);
  }
  v6 = 1;
LABEL_7:
  if ( *((_BYTE *)this + 377) && v6 )
  {
    DeferredDesktopRotation();
    v9 = *v5 == 1;
    *((_BYTE *)this + 377) = 0;
    if ( v9 )
    {
      v10 = *((unsigned int *)this + 72);
      v14 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_5b956971e85e463d5d6834f347360e0e___(v8, v7, v10, &v14);
    }
  }
  else if ( !a2 )
  {
    return;
  }
  v11 = (HWND)*((_QWORD *)this + 27);
  if ( v11 )
    SendNotifyMessageW(v11, 0x5B8u, *((unsigned __int8 *)this + 377), 0LL);
  v12 = (HWND)*((_QWORD *)this + 28);
  if ( v12 )
    SendNotifyMessageW(v12, 0x44Bu, *((unsigned __int8 *)this + 377), 0LL);
}
