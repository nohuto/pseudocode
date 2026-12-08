/*
 * XREFs of SetOrClrWF
 * Callers:
 *     ?CleanupShellRelatedData@@YA_NPEAUtagWND@@@Z
 *     ?ClearOverrideMargins@CWindowMarginProp@WindowMargins@@SAXPEAUtagWND@@@Z
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?DoQueuedSyncPaint@@YAXPEAUtagWND@@KPEAUtagTHREADINFO@@@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?GetNCUpdateRgn@@YAPEAUHRGN__@@PEAUtagWND@@H@Z
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetOverrideMargins@CWindowMarginProp@WindowMargins@@SAJPEAUtagWND@@AEBUFRAME_MARGIN@@@Z
 *     ?SetTopmost@@YAXPEAUtagWND@@HH@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _DeregisterShellHookWindow
 *     _lambda_74fc1e22101fb496760f58e758191252_::_lambda_invoker_cdecl_
 *     _RegisterShellHookWindow
 *     _SelectPalette
 *     CheckFullScreen
 *     CleanupWindowRedirection
 *     ClearWindowState
 *     DestroyWindowSmIcon
 *     InternalInvalidate3
 *     NtUserEnableSynchronizedLayout
 *     NtUserRaiseLowerShellWindow
 *     NtUserSelectPalette
 *     NtUserSetMsgBox
 *     PatchThreadWindows
 *     SelectWindowRgn
 *     SetDialogPointer
 *     SetRedirectedWindow
 *     SetWindowGroupBand
 *     SetWindowState
 *     SetWindowSubtreeCoreWindowStatus
 *     SfnPOWERBROADCAST
 *     UnsetLayeredWindow
 *     UnsetRedirectedWindow
 *     xxxBeginPaint
 *     xxxCalcClientRect
 *     xxxCompositedPaint
 *     xxxCreateWindowEx
 *     xxxDCETrackCaptionButton
 *     xxxDispatchMessage
 *     xxxDoPaint
 *     xxxDrawCaptionBar
 *     xxxDWP_DoNCActivate
 *     xxxDWP_UpdateUIState
 *     xxxEndDeferWindowPosEx
 *     xxxEndPaint
 *     xxxEndScroll
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 *     xxxHelpLoop
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMNOpenHierarchy
 *     xxxRealDefWindowProc
 *     xxxSetBridgeWindowChild
 *     xxxSetLayeredWindow
 *     xxxSetModernAppWindow
 *     xxxSetScrollBar
 *     xxxSetWindowData
 *     xxxSetWindowStyle
 *     xxxShowOwnedWindows
 *     xxxSimpleDoSyncPaint
 *     xxxTrackCaptionButton
 *     xxxTrackPopupMenuEx
 *     xxxUpdateShadowZorder
 *     zzzDesktopSwitchSideEffects
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     DirtyVisRgnTrackers
 */

__int64 __fastcall SetOrClrWF(int a1, struct tagWND *a2, unsigned __int16 a3, int a4)
{
  int v5; // edi
  int v6; // esi
  int v7; // ebp
  _DWORD *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  char v11; // r8
  unsigned int *v12; // rax
  unsigned int v13; // r12d
  __int64 v14; // rdx
  unsigned int v15; // ecx
  int v16; // ebx
  int v17; // r15d
  int v18; // esi
  __int64 v19; // rbp
  void *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // [rsp+20h] [rbp-68h] BYREF
  __int16 v24; // [rsp+24h] [rbp-64h]
  __int128 v25; // [rsp+26h] [rbp-62h]
  __int128 v26; // [rsp+36h] [rbp-52h]
  __int16 v27; // [rsp+46h] [rbp-42h]
  int v28; // [rsp+48h] [rbp-40h]
  __int64 v29; // [rsp+4Ch] [rbp-3Ch]
  int v30; // [rsp+54h] [rbp-34h]
  unsigned int v31; // [rsp+58h] [rbp-30h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( a4 )
  {
    v8 = (_DWORD *)*((_QWORD *)a2 + 5);
    v5 = v8[7];
    v6 = v8[6];
    v7 = v8[58];
  }
  v9 = *((_QWORD *)a2 + 5) + ((unsigned __int64)a3 >> 8);
  result = *(unsigned __int8 *)(v9 + 16);
  if ( a1 )
  {
    v11 = result | a3;
  }
  else
  {
    v11 = result & ~(_BYTE)a3;
  }
  *(_BYTE *)(v9 + 16) = v11;
  if ( a4 )
  {
    result = IsWindowDesktopComposed((__int64)a2);
    if ( (_DWORD)result )
    {
      v12 = (unsigned int *)*((_QWORD *)a2 + 5);
      v13 = v12[7];
      v14 = v12[6];
      v15 = v12[58];
      v16 = v6 ^ v12[6];
      result = v7 ^ v15;
      v17 = v5 ^ v13;
      if ( v5 == v13 )
      {
        if ( v16 )
        {
          goto LABEL_18;
        }
        if ( !(_DWORD)result )
        {
          return result;
        }
      }
      if ( (v17 & 0xB9CF0000) != 0 )
      {
        v18 = -16;
        goto LABEL_14;
      }
LABEL_18:
      if ( (v16 & 0x4E27A9) != 0 )
      {
        v18 = -20;
        v13 = v14;
      }
      else
      {
        if ( (result & 0x372C0) == 0 )
        {
LABEL_16:
          if ( (v17 & 0x1C40000) != 0 || (v16 & 0x200A0381) != 0 )
          {
            return (__int64)WindowMargins::CheckForChanges(a2, 1LL);
          }
          return result;
        }
        v18 = -268435456;
        v13 = v15;
      }
LABEL_14:
      DirtyVisRgnTrackers(a2, v14);
      v19 = *(_QWORD *)a2;
      v20 = (void *)ReferenceDwmApiPort();
      result = W32GetSessionState(v22, v21);
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 96) + 4648LL));
      if ( v20 )
      {
        v27 = 0;
        v23 = 3932180;
        v28 = 1073741846;
        v24 = 0x8000;
        v29 = v19;
        v25 = 0LL;
        v30 = v18;
        v26 = 0LL;
        v31 = v13;
        LpcRequestPort((__int64)v20, (__int64)&v23);
        result = ObfDereferenceObject(v20);
      }
      goto LABEL_16;
    }
  }
  return result;
}
