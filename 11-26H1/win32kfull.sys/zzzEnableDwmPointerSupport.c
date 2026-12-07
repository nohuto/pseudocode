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

void __fastcall zzzEnableDwmPointerSupport(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  int HasSoftwareCursor; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  BOOL v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax

  v4 = a2;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  ++*(_DWORD *)(UserSessionState + 71872);
  GreLockVisRgn(v8, v7, v9);
  v14 = W32GetUserSessionState(v11, v10, v12, v13);
  GreLockPointer(*(_QWORD *)(*(_QWORD *)(v14 + 58104) + 40LL));
  GreLockSprite();
  v19 = W32GetUserSessionState(v16, v15, v17, v18);
  HasSoftwareCursor = GreDwmHasSoftwareCursor(*(Gre::Base **)(*(_QWORD *)(v19 + 58104) + 40LL), 0);
  if ( !v4 || HasSoftwareCursor || v5 )
  {
    if ( HasSoftwareCursor == v5 )
    {
      v25 = 0;
    }
    else
    {
      v25 = 1;
      SetPointerInternal(0LL, 6LL, v23, v24);
      *(_DWORD *)(W32GetUserSessionState(v27, v26, v28, v29) + 37460) = 0;
    }
    v30 = W32GetUserSessionState(v22, v21, v23, v24);
    GreDwmEnableSoftwareCursorRendering(*(Gre::Base **)(*(_QWORD *)(v30 + 58104) + 40LL), v5);
    if ( v25 )
    {
      v35 = *(_DWORD *)(W32GetUserSessionState(v32, v31, v33, v34) + 37456) > 0;
      v40 = W32GetUserSessionState(v37, v36, v38, v39);
      LOBYTE(v41) = 1;
      *(_DWORD *)(v40 + 37460) = v35;
      SetPointerInternal(v41, 6LL, v42, v43);
      if ( !v4 )
      {
        v54 = *(_QWORD *)(W32GetUserSessionState(v45, v44, v46, v47) + 21040);
        v55 = *(_DWORD *)(v54 + 4964);
        v59 = W32GetUserSessionState(v54, v56, v57, v58);
        zzzInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(v59 + 21040) + 4960LL), v55, 2LL, 0LL);
      }
    }
  }
  GreUnlockSprite();
  v52 = W32GetUserSessionState(v49, v48, v50, v51);
  GreUnlockPointer(*(_QWORD *)(*(_QWORD *)(v52 + 58104) + 40LL));
  GreUnlockVisRgn(v53);
  zzzEndDeferWinEventNotify();
}
