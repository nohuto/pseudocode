/*
 * XREFs of zzzComposeDesktop
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?FreeTrackedRegions@CVisRgnTrackerProp@@AEAAXXZ
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsWindowComposedOnDesktop@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?ReNotifyDwm@CHwndBitmapProp@@SAXPEAUtagWND@@@Z
 *     ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 *     _IsTopLevelWindow
 *     ComposeWindow
 *     DwmAsyncShellWindowChange
 *     GreRemoveDisplayDriverRealizations
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     GreUpdateSpriteVisRgn
 *     GreZorderSprite
 *     IsDesktopWindow
 *     IsWindowBeingDestroyed
 *     IsWindowContentProtected
 *     MagpComposeDesktop
 *     MapDesktop
 *     SetLastNtError
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall zzzComposeDesktop(struct tagDESKTOP *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  int v6; // ecx
  int v7; // r15d
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rax
  struct tagWND *v22; // rcx
  struct tagWND *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 **v31; // rcx
  __int64 v32; // rbx
  __int64 *v33; // rax
  void *v34; // rax
  struct tagWND *NextLayeredWindow; // rsi
  int v36; // eax
  Gre::Base *v37; // rdi
  int v38; // ebx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned int v43; // r12d
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r15
  __int64 v49; // rdi
  __int64 v50; // rdx
  __int64 v51; // rcx
  struct tagWND *v52; // r9
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  HDC v57; // rdi
  __int64 **v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rbx
  struct tagDESKTOP *v63; // rax
  struct tagDESKTOP *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  char v70; // r9
  int v71; // eax
  int v72; // eax
  struct tagWND *v73; // rcx
  __int64 v74; // rbx
  void *v75; // rax
  _QWORD v76[5]; // [rsp+40h] [rbp-30h] BYREF
  int v77; // [rsp+68h] [rbp-8h]
  int v78; // [rsp+6Ch] [rbp-4h]
  int v79; // [rsp+B0h] [rbp+40h]
  CVisRgnTrackerProp *v80; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v81; // [rsp+C0h] [rbp+50h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *((_QWORD *)a1 + 1);
  v5 = UserSessionState;
  v81 = UserSessionState;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 64LL);
  if ( (v6 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)v4 + 64LL) = v6 | 1;
  v9 = ReferenceDwmProcess();
  v10 = 0LL;
  v11 = v9;
  if ( v9 )
  {
    v76[0] = 0LL;
    v76[1] = 0LL;
    v76[2] = 1LL;
    v76[3] = v9;
    v76[4] = a1;
    v77 = 0;
    v78 = 1;
    if ( (int)MapDesktop((__int64)v76) < 0 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v11);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v11);
  }
  v12 = DCompositionDwmInitialize();
  v14 = (__int64 *)*((_QWORD *)a1 + 1);
  v7 = v12;
  v79 = v12;
  v15 = *v14;
  if ( v12 < 0 )
  {
    *(_DWORD *)(v15 + 64) &= ~1u;
    return 3221225473LL;
  }
  v16 = *(_QWORD *)v15;
  v17 = W32GetUserSessionState(v14, v13);
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(Gre::Base **)(*(_QWORD *)(v17 + 58104) + 40LL), v16) )
  {
    v7 = -1073741823;
LABEL_8:
    v21 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v7 < 0 )
    {
      *(_DWORD *)(*v21 + 64LL) &= ~1u;
    }
    else
    {
      v22 = (struct tagWND *)v21[3];
      v23 = (struct tagWND *)*((_QWORD *)v22 + 14);
      if ( v23 )
      {
        do
        {
          NextLayeredWindow = v23;
          v23 = (struct tagWND *)*((_QWORD *)v23 + 14);
        }
        while ( v23 );
        if ( NextLayeredWindow != v22 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)NextLayeredWindow + 5) + 26LL) & 8) == 0 )
          {
            goto LABEL_23;
          }
          do
          {
            v36 = IsWindowDesktopComposed((__int64)NextLayeredWindow);
            v37 = *(Gre::Base **)NextLayeredWindow;
            v38 = v36;
            v41 = W32GetUserSessionState(v40, v39);
            GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(v41 + 58104) + 40LL), v37, 0LL, v38);
LABEL_23:
            NextLayeredWindow = GetNextLayeredWindow(NextLayeredWindow);
          }
          while ( NextLayeredWindow );
        }
      }
      v24 = W32GetUserSessionState(v22, v18);
      MagpComposeDesktop((_QWORD *)(v24 + 67168), (__int64)a1);
      BroadcastCompositionChange(a1, v25);
    }
    GreLockVisRgn(v19, v18, v20);
    v28 = W32GetUserSessionState(v27, v26);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v28 + 58104) + 40LL), 0);
    GreUnlockVisRgn(v29);
    if ( v7 >= 0 )
    {
      v31 = (__int64 **)*((_QWORD *)a1 + 1);
      v32 = **v31;
      v33 = v31[21];
      if ( v33 )
      {
        v10 = *v33;
      }
      v34 = (void *)ReferenceDwmApiPort(v31, v30);
      DwmAsyncShellWindowChange(v34, v10, v32);
    }
    return (unsigned int)v7;
  }
  v42 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v42 + 24) )
  {
    v43 = 0;
    W32GetUserSessionState(v19, v18);
    while ( 1 )
    {
      v44 = *(_QWORD *)(v5 + 21056);
      v19 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21000);
      if ( *(_BYTE *)(32LL * v43 + v44 + 24) == 1 )
      {
        v62 = *(_QWORD *)(v19 + 40LL * v43);
        v63 = *(struct tagDESKTOP **)(v62 + 24);
        if ( v63 )
        {
          if ( v63 == a1
            && !(unsigned int)IsWindowBeingDestroyed(v62)
            && (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 31LL) & 0x10) != 0 )
          {
            if ( IsTopLevelWindow(v62) || (LOBYTE(v71) = IsDesktopWindow(v62), v71) )
            {
              if ( (v70 & 1) != 0 )
              {
                PostEventMessageEx(
                  *(struct tagTHREADINFO **)(v62 + 16),
                  *(struct tagQ **)(*(_QWORD *)(v62 + 16) + 464LL),
                  0x10u,
                  (struct tagWND *)v62,
                  0,
                  0LL,
                  0LL,
                  0LL);
              }
              LOBYTE(v72) = IsDesktopWindow(v62);
              v79 = ComposeWindow(v73, v72 != 0 ? 5 : 1);
              v7 = v79;
              if ( v79 < 0 )
              {
                break;
              }
            }
          }
        }
        if ( (unsigned int)IsWindowContentProtected(v62, v18) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v62 + 40) + 27LL) & 0x20) == 0 )
          {
            ComposeWindowIfNeeded((struct tagWND *)v62, 1);
          }
          ChangeWindowTreeProtection((struct tagWND *)v62, 1);
        }
        v64 = *(struct tagDESKTOP **)(v62 + 24);
        if ( v64 && v64 == a1 && !(unsigned int)IsWindowBeingDestroyed(v62) )
        {
          CHwndTargetProp::ReNotifyDwm((struct tagWND *)v62);
          CHwndBitmapProp::ReNotifyDwm((struct tagWND *)v62);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v66, v65)
            || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v68, v67) )
          {
            v80 = 0LL;
            if ( CWindowProp::GetProp<CSwapChainProp>(v62, (__int64 *)&v80) )
            {
              CSwapChainProp::NotifyDwm(v80, (struct tagWND *const)v62);
            }
          }
          v80 = 0LL;
          if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(v62, (__int64 *)&v80) )
          {
            CVisRgnTrackerProp::FreeTrackedRegions(v80);
            CVisRgnTrackerProp::MarkDirty(v80, v69);
          }
        }
        if ( v7 < 0 )
        {
          break;
        }
      }
      ++v43;
      v45 = W32GetUserSessionState(v19, v18);
      v5 = v81;
      if ( v43 > *(_DWORD *)(v45 + 20984) )
      {
        if ( v7 >= 0 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
    if ( v43 <= *(_DWORD *)(W32GetUserSessionState(v19, v18) + 20984) )
    {
      v48 = v81;
      do
      {
        v49 = *(_QWORD *)(v48 + 21056);
        v51 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 21000);
        if ( *(_BYTE *)(32LL * v43 + v49 + 24) == 1
          && IsWindowComposedOnDesktop(*(struct tagWND *const *)(v51 + 40LL * v43), a1) )
        {
          ComposeWindow(v52, 2);
        }
        --v43;
      }
      while ( v43 <= *(_DWORD *)(W32GetUserSessionState(v51, v50) + 20984) );
      v7 = v79;
    }
    v53 = W32GetUserSessionState(v47, v46);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v53 + 58104) + 40LL), v54);
    zzzEnableDwmPointerSupport(0LL, 0LL);
    v57 = *(HDC *)(W32GetUserSessionState(v56, v55) + 44384);
    v58 = (__int64 **)*((_QWORD *)a1 + 1);
    v59 = **v58;
    v61 = W32GetUserSessionState(*v58, v60);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v61 + 58104) + 40LL), v59, v57);
    goto LABEL_8;
  }
  v74 = **(_QWORD **)v42;
  v75 = (void *)ReferenceDwmApiPort(v19, v18);
  DwmAsyncShellWindowChange(v75, 0LL, v74);
  return 0LL;
}
