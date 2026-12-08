/*
 * XREFs of zzzUpdateLayeredWindow
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     NtUserUpdateLayeredWindow
 *     xxxSetLayeredWindow
 *     zzzMoveShadow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     ?RestoreOldRedirectionBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     DeleteOrSetRedirectionBitmap
 *     DirtyVisRgnTrackers
 *     DwmChildRectChange
 *     GetRedirectionBitmap
 *     GetRedirectionFlags
 *     GreClientRgnUpdated
 *     GreUpdateSpriteVisRgn
 *     InvalidateGDIWindows
 *     OffsetChildren
 *     RecreateRedirectionBitmap
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxWindowEvent
 */

__int64 __fastcall zzzUpdateLayeredWindow(
        struct tagWND *a1,
        HDC a2,
        struct tagPOINT *a3,
        const struct tagSIZE *a4,
        HDC a5,
        struct tagPOINT *a6,
        unsigned int a7,
        struct _BLENDFUNCTION *a8,
        unsigned int a9,
        struct tagRECT *a10)
{
  __int64 v10; // rax
  Gre::Base *v11; // rdi
  __int128 v15; // xmm1
  char v16; // si
  __int64 v17; // rcx
  __int64 v18; // rdx
  char RedirectionFlags; // al
  _DWORD *v20; // rdx
  unsigned int v21; // r13d
  int v22; // r12d
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // r14d
  HDC v26; // r15
  __int64 v27; // rax
  __int64 v28; // r8
  int updated; // r15d
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // edi
  int v34; // eax
  bool v35; // cl
  __int64 v36; // rcx
  char v37; // r14
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 UserSessionState; // rax
  int v45; // [rsp+68h] [rbp-41h] BYREF
  __int64 v46; // [rsp+70h] [rbp-39h] BYREF
  __int64 RedirectionBitmap; // [rsp+78h] [rbp-31h]
  __int128 v48; // [rsp+80h] [rbp-29h]
  __int128 v49; // [rsp+90h] [rbp-19h]
  int v50; // [rsp+F8h] [rbp+4Fh] BYREF
  HDC v51; // [rsp+100h] [rbp+57h]
  struct tagPOINT *v52; // [rsp+108h] [rbp+5Fh]
  __int64 v53; // [rsp+110h] [rbp+67h]

  v53 = (__int64)a4;
  v52 = a3;
  v51 = a2;
  v10 = *((_QWORD *)a1 + 5);
  v11 = 0LL;
  v50 = 0;
  v45 = 0;
  v46 = 0LL;
  v15 = *(_OWORD *)(v10 + 104);
  v48 = *(_OWORD *)(v10 + 88);
  v49 = v15;
  W32GetUserSessionState(a1, a2);
  v16 = 1;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*((_DWORD *)a1 + 95) & 0x8000) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1LL);
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  v17 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v17 + 26) & 8) == 0 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v17 + 232) & 2) != 0 )
  {
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  RedirectionFlags = GetRedirectionFlags((__int64)a1, v18);
  if ( RedirectionBitmap )
  {
    if ( (RedirectionFlags & 8) == 0 )
    {
      return 3221225485LL;
    }
  }
  v21 = a9;
  if ( (a9 & 8) == 0 && (*((_DWORD *)a1 + 96) & 0x10) == 0 )
  {
LABEL_7:
    UpdateWindowRects(a1, a3, a4, &v50, &v45);
    v22 = v50;
    if ( RedirectionBitmap )
    {
      if ( v50 )
      {
        v34 = RecreateRedirectionBitmap((struct _POINTL **)a1, 0, 0, 0, 0, (Gre::Base **)&v46);
        v11 = (Gre::Base *)v46;
        updated = v34;
        if ( v34 < 0 )
        {
LABEL_30:
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v48;
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v49;
          if ( v11 && !(unsigned int)RestoreOldRedirectionBitmap((void **)a1, v11) )
          {
            DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
          }
          return (unsigned int)updated;
        }
      }
    }
    GreLockVisRgn();
    v25 = v45;
    if ( v22 || v45 )
    {
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        DwmChildRectChange(a1);
        DirtyVisRgnTrackers(a1, v41);
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39) + 44408) )
      {
        InvalidateGDIWindows(a1, v42);
        GreClientRgnUpdated((Gre::Base *)1);
      }
      UserSessionState = W32GetUserSessionState(v43, v42);
      GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0);
    }
    v26 = a5;
    if ( a5 )
    {
      v21 |= 0x20000000u;
    }
    v27 = W32GetUserSessionState(v24, v23);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v27 + 58104) + 40LL),
                a1,
                v28,
                v51,
                v52,
                (struct tagSIZE *)v53,
                v26,
                a6,
                a7,
                a8,
                v21,
                a10);
    if ( updated >= 0 && v25 )
    {
      OffsetChildren(
        a1,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v48,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v48),
        0LL);
      GreUnlockVisRgn();
    }
    else
    {
      GreUnlockVisRgn();
      if ( updated < 0 )
      {
        goto LABEL_30;
      }
    }
    if ( v11 )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
    }
    if ( v22 || v25 )
    {
      GenerateMouseMove(0LL);
    }
    if ( (v21 & 0x20) == 0 || v22 || v25 )
    {
      v32 = 3;
      if ( !*(_DWORD *)(W32GetUserSessionState(v31, v30) + 71872) )
      {
        v32 = 1;
      }
      xxxWindowEvent(0x800Bu, (__int64 *)a1, 0, 0, v32);
    }
    return (unsigned int)updated;
  }
  v35 = 0;
  if ( a4 )
  {
    v20 = (_DWORD *)*((_QWORD *)a1 + 5);
    if ( a4->cx != v20[24] - v20[22] || a4->cy != v20[25] - v20[23] )
    {
      v35 = 1;
    }
  }
  if ( (a9 & 8) == 0 )
  {
LABEL_40:
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    if ( !v35 )
    {
      if ( !a3 )
      {
        goto LABEL_7;
      }
      v36 = *((_QWORD *)a1 + 5);
      if ( a3->x == *(_DWORD *)(v36 + 88) && a3->y == *(_DWORD *)(v36 + 92) )
      {
        goto LABEL_7;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v16 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v37,
        *(void **)(v38 + 70528),
        3u,
        4u,
        0xAu,
        (GUID *)&WPP_71f8d09f95ed3e08e8078f1f0bf717c9_Traceguids,
        a1);
    }
    return 3221225485LL;
  }
  if ( !v35 )
  {
    v21 = a9 & 0xFFFFFFF7;
    goto LABEL_40;
  }
  UserSetLastError(1462);
  return 2151546881LL;
}
