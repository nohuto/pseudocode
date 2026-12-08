/*
 * XREFs of zzzEnableDwmPointerSupport
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     _anonymous_namespace_::RenderCursor
 *     PowerOffGdi
 *     PowerOnGdi
 *     SetPointerMetaVisibility
 *     TransitionCursorSuppressionState
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmHasSoftwareCursor
 */

void __fastcall zzzEnableDwmPointerSupport(__int64 a1, __int64 a2)
{
  int v2; // esi
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  int HasSoftwareCursor; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  BOOL v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rax

  v2 = a2;
  v3 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn(v6, v5, v7);
  v10 = W32GetUserSessionState(v9, v8);
  GreLockPointer(*(_QWORD *)(*(_QWORD *)(v10 + 58104) + 40LL));
  GreLockSprite();
  v13 = W32GetUserSessionState(v12, v11);
  HasSoftwareCursor = GreDwmHasSoftwareCursor(*(Gre::Base **)(*(_QWORD *)(v13 + 58104) + 40LL), 0);
  if ( !v2 || HasSoftwareCursor || v3 )
  {
    if ( HasSoftwareCursor == v3 )
    {
      v17 = 0;
    }
    else
    {
      v17 = 1;
      SetPointerInternal(0LL, 6LL);
      *(_DWORD *)(W32GetUserSessionState(v19, v18) + 37460) = 0;
    }
    v20 = W32GetUserSessionState(v16, v15);
    GreDwmEnableSoftwareCursorRendering(*(Gre::Base **)(*(_QWORD *)(v20 + 58104) + 40LL), v3);
    if ( v17 )
    {
      v23 = *(_DWORD *)(W32GetUserSessionState(v22, v21) + 37456) > 0;
      v26 = W32GetUserSessionState(v25, v24);
      LOBYTE(v27) = 1;
      *(_DWORD *)(v26 + 37460) = v23;
      SetPointerInternal(v27, 6LL);
      if ( !v2 )
      {
        v34 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 21040);
        v35 = *(_DWORD *)(v34 + 4964);
        v37 = W32GetUserSessionState(v34, v36);
        zzzInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(v37 + 21040) + 4960LL), v35, 2, 0);
      }
    }
  }
  GreUnlockSprite();
  v32 = W32GetUserSessionState(v31, v30);
  GreUnlockPointer(*(_QWORD *)(*(_QWORD *)(v32 + 58104) + 40LL));
  GreUnlockVisRgn(v33);
  zzzEndDeferWinEventNotify();
}
