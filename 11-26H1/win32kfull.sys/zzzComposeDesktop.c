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

__int64 __fastcall zzzComposeDesktop(struct tagDESKTOP *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // r15d
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // eax
  int v15; // edx
  __int64 v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rax
  struct tagWND *v25; // rcx
  struct tagWND *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // edx
  int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 **v37; // rcx
  __int64 v38; // rbx
  __int64 *v39; // rax
  void *v40; // rax
  struct tagWND *NextLayeredWindow; // rsi
  int v42; // eax
  Gre::Base *v43; // rdi
  int v44; // ebx
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rax
  unsigned int v50; // r12d
  __int64 v51; // rdi
  __int64 v52; // r9
  __int64 v53; // rax
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // r15
  __int64 v58; // rdi
  int v59; // edx
  __int64 v60; // rcx
  __int64 v61; // r8
  struct tagWND *v62; // r9
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // r9
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  HDC v70; // rdi
  __int64 **v71; // rax
  __int64 v72; // rbx
  int v73; // edx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rbx
  struct tagDESKTOP *v77; // rax
  struct tagDESKTOP *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  int v90; // eax
  int v91; // eax
  struct tagWND *v92; // rcx
  __int64 v93; // rbx
  void *v94; // rax
  _QWORD v95[5]; // [rsp+40h] [rbp-30h] BYREF
  int v96; // [rsp+68h] [rbp-8h]
  int v97; // [rsp+6Ch] [rbp-4h]
  int v98; // [rsp+B0h] [rbp+40h]
  CVisRgnTrackerProp *v99; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v100; // [rsp+C0h] [rbp+50h]

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  v5 = *((_QWORD *)a1 + 1);
  v6 = UserSessionState;
  v100 = UserSessionState;
  v7 = *(_DWORD *)(*(_QWORD *)v5 + 64LL);
  if ( (v7 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)v5 + 64LL) = v7 | 1;
  v10 = ReferenceDwmProcess();
  v12 = 0LL;
  v13 = v10;
  if ( v10 )
  {
    v95[0] = 0LL;
    v95[1] = 0LL;
    v95[2] = 1LL;
    v95[3] = v10;
    v95[4] = a1;
    v96 = 0;
    v97 = 1;
    if ( (int)MapDesktop((__int64)v95, v11) < 0 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v13);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v13);
  }
  v14 = DCompositionDwmInitialize();
  v17 = (__int64 *)*((_QWORD *)a1 + 1);
  v8 = v14;
  v98 = v14;
  v18 = *v17;
  if ( v14 < 0 )
  {
    *(_DWORD *)(v18 + 64) &= ~1u;
    return 3221225473LL;
  }
  v19 = *(_QWORD *)v18;
  v20 = W32GetUserSessionState((_DWORD)v17, v15, v16);
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(Gre::Base **)(*(_QWORD *)(v20 + 58104) + 40LL), v19) )
  {
    v8 = -1073741823;
LABEL_8:
    v24 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v8 < 0 )
    {
      *(_DWORD *)(*v24 + 64LL) &= ~1u;
    }
    else
    {
      v25 = (struct tagWND *)v24[3];
      v26 = (struct tagWND *)*((_QWORD *)v25 + 14);
      if ( v26 )
      {
        do
        {
          NextLayeredWindow = v26;
          v26 = (struct tagWND *)*((_QWORD *)v26 + 14);
        }
        while ( v26 );
        if ( NextLayeredWindow != v25 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)NextLayeredWindow + 5) + 26LL) & 8) == 0 )
          {
            goto LABEL_23;
          }
          do
          {
            v42 = IsWindowDesktopComposed((__int64)NextLayeredWindow);
            v43 = *(Gre::Base **)NextLayeredWindow;
            v44 = v42;
            v48 = W32GetUserSessionState(v46, v45, v47);
            GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(v48 + 58104) + 40LL), v43, 0LL, v44);
LABEL_23:
            NextLayeredWindow = GetNextLayeredWindow(NextLayeredWindow);
          }
          while ( NextLayeredWindow );
        }
      }
      v27 = W32GetUserSessionState((_DWORD)v25, v21, v23);
      MagpComposeDesktop((_QWORD *)(v27 + 67168), (__int64)a1);
      BroadcastCompositionChange(a1, v28, v29, v30);
    }
    GreLockVisRgn(v22, v21, v23);
    v34 = W32GetUserSessionState(v32, v31, v33);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v34 + 58104) + 40LL), 0);
    GreUnlockVisRgn(v35);
    if ( v8 >= 0 )
    {
      v37 = (__int64 **)*((_QWORD *)a1 + 1);
      v38 = **v37;
      v39 = v37[21];
      if ( v39 )
      {
        v12 = *v39;
      }
      v40 = (void *)ReferenceDwmApiPort(v37, v36);
      DwmAsyncShellWindowChange(v40, v12, v38);
    }
    return (unsigned int)v8;
  }
  v49 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v49 + 24) )
  {
    v50 = 0;
    W32GetUserSessionState(v22, v21, v23);
    while ( 1 )
    {
      v51 = *(_QWORD *)(v6 + 21056);
      v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 21000);
      if ( *(_BYTE *)(32LL * v50 + v51 + 24) == 1 )
      {
        v76 = *(_QWORD *)(v22 + 40LL * v50);
        v77 = *(struct tagDESKTOP **)(v76 + 24);
        if ( v77 )
        {
          if ( v77 == a1 && !(unsigned int)IsWindowBeingDestroyed(v76) )
          {
            LOBYTE(v52) = *(_BYTE *)(*(_QWORD *)(v76 + 40) + 31LL);
            if ( (v52 & 0x10) != 0 )
            {
              if ( IsTopLevelWindow(v76) || (LOBYTE(v90) = IsDesktopWindow(v76), v90) )
              {
                if ( (v52 & 1) != 0 )
                {
                  PostEventMessageEx(
                    *(struct tagTHREADINFO **)(v76 + 16),
                    *(struct tagQ **)(*(_QWORD *)(v76 + 16) + 464LL),
                    16LL,
                    (struct tagWND *)v76,
                    0,
                    0LL,
                    0LL,
                    0LL);
                }
                LOBYTE(v91) = IsDesktopWindow(v76);
                v98 = ComposeWindow(v92, v91 != 0 ? 5 : 1);
                v8 = v98;
                if ( v98 < 0 )
                {
                  break;
                }
              }
            }
          }
        }
        if ( (unsigned int)IsWindowContentProtected(v76, v21, v23, v52) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v76 + 40) + 27LL) & 0x20) == 0 )
          {
            ComposeWindowIfNeeded((struct tagWND *)v76, 1);
          }
          ChangeWindowTreeProtection((struct tagWND *)v76, 1);
        }
        v78 = *(struct tagDESKTOP **)(v76 + 24);
        if ( v78 && v78 == a1 && !(unsigned int)IsWindowBeingDestroyed(v76) )
        {
          CHwndTargetProp::ReNotifyDwm((struct tagWND *)v76, v21, v23);
          CHwndBitmapProp::ReNotifyDwm((struct tagWND *)v76, v79, v80);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v82, v81)
            || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v84, v83) )
          {
            v99 = 0LL;
            if ( CWindowProp::GetProp<CSwapChainProp>(v76, (__int64 *)&v99, v85) )
            {
              CSwapChainProp::NotifyDwm(v99, (struct tagWND *const)v76);
            }
          }
          v99 = 0LL;
          if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(v76, (__int64 *)&v99, v85, v86) )
          {
            CVisRgnTrackerProp::FreeTrackedRegions(v99);
            CVisRgnTrackerProp::MarkDirty(v99, v87, v88, v89);
          }
        }
        if ( v8 < 0 )
        {
          break;
        }
      }
      ++v50;
      v53 = W32GetUserSessionState(v22, v21, v23);
      v6 = v100;
      if ( v50 > *(_DWORD *)(v53 + 20984) )
      {
        if ( v8 >= 0 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
    if ( v50 <= *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 20984) )
    {
      v57 = v100;
      do
      {
        v58 = *(_QWORD *)(v57 + 21056);
        v60 = *(_QWORD *)(W32GetUserSessionState(v55, v54, v56) + 21000);
        if ( *(_BYTE *)(32LL * v50 + v58 + 24) == 1
          && IsWindowComposedOnDesktop(*(struct tagWND *const *)(v60 + 40LL * v50), a1) )
        {
          ComposeWindow(v62, 2);
        }
        --v50;
      }
      while ( v50 <= *(_DWORD *)(W32GetUserSessionState(v60, v59, v61) + 20984) );
      v8 = v98;
    }
    v63 = W32GetUserSessionState(v55, v54, v56);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v63 + 58104) + 40LL), v64);
    zzzEnableDwmPointerSupport(0LL, 0LL, v65, v66);
    v70 = *(HDC *)(W32GetUserSessionState(v68, v67, v69) + 44384);
    v71 = (__int64 **)*((_QWORD *)a1 + 1);
    v72 = **v71;
    v75 = W32GetUserSessionState((unsigned int)*v71, v73, v74);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v75 + 58104) + 40LL), v72, v70);
    goto LABEL_8;
  }
  v93 = **(_QWORD **)v49;
  v94 = (void *)ReferenceDwmApiPort(v22, v21);
  DwmAsyncShellWindowChange(v94, 0LL, v93);
  return 0LL;
}
