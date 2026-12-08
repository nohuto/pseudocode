/*
 * XREFs of zzzDecomposeDesktop
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 * Callees:
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?IsWindowComposedOnDesktop@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ComposeWindow
 *     GreRemoveDisplayDriverRealizations
 *     GreTransferDwmStateToSpriteState
 *     GreUpdateSpriteVisRgn
 *     IsDesktopWindow
 *     MagpDecomposeDesktop
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall zzzDecomposeDesktop(struct tagDESKTOP *a1, int a2)
{
  __int64 v3; // rdx
  int v4; // ebp
  __int64 UserSessionState; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  HDC v21; // rdi
  __int64 **v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v35; // rbx
  char v36; // di
  int v37; // eax

  if ( (*(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) & 1) != 0 )
  {
    v3 = (unsigned int)-a2;
    v4 = (_DWORD)v3 != 0 ? 0x10 : 0;
    UserSessionState = W32GetUserSessionState(a1, v3);
    MagpDecomposeDesktop((_QWORD *)(UserSessionState + 67168), (__int64)a1);
    v6 = 0LL;
    W32GetUserSessionState(v8, v7);
    do
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21056);
      v14 = W32GetUserSessionState(v13, v12);
      v15 = 5 * v6;
      v16 = *(_QWORD *)(v14 + 21000);
      if ( *(_BYTE *)(v11 + 32LL * (unsigned int)v6 + 24) == 1 )
      {
        v35 = *(_QWORD *)(v16 + 40 * v6);
        if ( IsWindowComposedOnDesktop((struct tagWND *const)v35, a1) )
        {
          v36 = v4 + 2;
          LOBYTE(v37) = IsDesktopWindow(v35);
          if ( v37 )
          {
            v36 |= 4u;
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v35 + 40) + 31LL) & 1) != 0 )
          {
            PostEventMessageEx(
              *(struct tagTHREADINFO **)(v35 + 16),
              *(struct tagQ **)(*(_QWORD *)(v35 + 16) + 464LL),
              0x10u,
              (struct tagWND *)v35,
              0,
              0LL,
              0LL,
              0LL);
          }
          ComposeWindow((struct tagWND *)v35, v36);
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 <= *(_DWORD *)(W32GetUserSessionState(v15, v16) + 20984) );
    v17 = W32GetUserSessionState(v10, v9);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v17 + 58104) + 40LL), v18);
    zzzEnableDwmPointerSupport(0LL, 0LL);
    v21 = *(HDC *)(W32GetUserSessionState(v20, v19) + 44384);
    v22 = (__int64 **)*((_QWORD *)a1 + 1);
    v23 = **v22;
    v25 = W32GetUserSessionState(*v22, v24);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v25 + 58104) + 40LL), v23, v21);
    v26 = **((_QWORD **)a1 + 1);
    *(_DWORD *)(v26 + 64) &= ~1u;
    GreLockVisRgn(v26, v27, v28);
    v31 = W32GetUserSessionState(v30, v29);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v31 + 58104) + 40LL), 0);
    GreUnlockVisRgn(v32);
    BroadcastCompositionChange(a1, v33);
  }
  return 1LL;
}
