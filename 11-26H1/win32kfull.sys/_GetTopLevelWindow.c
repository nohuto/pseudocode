/*
 * XREFs of _GetTopLevelWindow
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 *     ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?GetVisRgn@@YA_NPEAUtagWND@@KPEAUHRGN__@@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::NotifyPartEnter
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     _lambda_bb68417babed644e5befeb743872af35_::operator()
 *     CitGetWindowInfo
 *     CreateOrGetRedirectionBitmap
 *     GetDPITransformationMonitor
 *     IsTopLevelOrLayeredChildWindow
 *     NtUserBeginLayoutUpdate
 *     NtUserGetTopLevelWindow
 *     NtUserLayoutCompleted
 *     NtUserNavigateFocus
 *     ProtectedContentAccessCheck
 *     UpdateWindowMonitor
 *     xxxInheritWindowMonitor
 *     xxxRealDefWindowProc
 *     xxxSetLayeredWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTopLevelWindow(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  if ( a1 )
  {
    while ( 1 )
    {
      result = *(_QWORD *)(a1 + 104);
      if ( result )
      {
        v2 = *(_QWORD *)(a1 + 24);
        if ( v2 )
        {
          v3 = *(_QWORD *)(v2 + 8);
          if ( v3 )
          {
            if ( result == *(_QWORD *)(v3 + 24) )
            {
              break;
            }
          }
        }
      }
      a1 = *(_QWORD *)(a1 + 104);
      if ( !result )
      {
        return result;
      }
    }
  }
  return a1;
}
