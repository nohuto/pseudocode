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

__int64 __fastcall zzzDecomposeDesktop(struct tagDESKTOP *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // ebp
  __int64 UserSessionState; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  HDC v36; // rdi
  __int64 **v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v56; // rbx
  char v57; // di
  int v58; // eax

  v5 = **((_QWORD **)a1 + 1);
  if ( (*(_DWORD *)(v5 + 64) & 1) != 0 )
  {
    v6 = (unsigned int)-a2;
    v7 = (_DWORD)v6 != 0 ? 0x10 : 0;
    UserSessionState = W32GetUserSessionState(a1, v6, v5, a4);
    MagpDecomposeDesktop((_QWORD *)(UserSessionState + 67168), (__int64)a1);
    v9 = 0LL;
    W32GetUserSessionState(v11, v10, v12, v13);
    do
    {
      v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 21056);
      v23 = W32GetUserSessionState(v20, v19, v21, v22);
      v26 = 5 * v9;
      v27 = *(_QWORD *)(v23 + 21000);
      if ( *(_BYTE *)(v18 + 32LL * (unsigned int)v9 + 24) == 1 )
      {
        v56 = *(_QWORD *)(v27 + 40 * v9);
        if ( IsWindowComposedOnDesktop((struct tagWND *const)v56, a1) )
        {
          v57 = v7 + 2;
          LOBYTE(v58) = IsDesktopWindow(v56);
          if ( v58 )
          {
            v57 |= 4u;
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v56 + 40) + 31LL) & 1) != 0 )
          {
            PostEventMessageEx(
              *(struct tagTHREADINFO **)(v56 + 16),
              *(struct tagQ **)(*(_QWORD *)(v56 + 16) + 464LL),
              16LL,
              (struct tagWND *)v56,
              0,
              0LL,
              0LL,
              0LL);
          }
          ComposeWindow((struct tagWND *)v56, v57);
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 <= *(_DWORD *)(W32GetUserSessionState(v26, v27, v24, v25) + 20984) );
    v28 = W32GetUserSessionState(v15, v14, v16, v17);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v28 + 58104) + 40LL), v29);
    zzzEnableDwmPointerSupport(0LL, 0LL, v30, v31);
    v36 = *(HDC *)(W32GetUserSessionState(v33, v32, v34, v35) + 44384);
    v37 = (__int64 **)*((_QWORD *)a1 + 1);
    v38 = **v37;
    v42 = W32GetUserSessionState(*v37, v39, v40, v41);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v42 + 58104) + 40LL), v38, v36);
    v43 = **((_QWORD **)a1 + 1);
    *(_DWORD *)(v43 + 64) &= ~1u;
    GreLockVisRgn(v43, v44, v45);
    v50 = W32GetUserSessionState(v47, v46, v48, v49);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v50 + 58104) + 40LL), 0);
    GreUnlockVisRgn(v51);
    BroadcastCompositionChange(a1, v52, v53, v54);
  }
  return 1LL;
}
