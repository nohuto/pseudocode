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
  int v22; // edx
  __int64 v23; // rcx
  int v24; // r12d
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r14d
  HDC v28; // r15
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  int updated; // r15d
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // edi
  __int64 v37; // rcx
  int v38; // eax
  bool v39; // cl
  __int64 v40; // rcx
  char v41; // r14
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 UserSessionState; // rax
  int v49; // [rsp+68h] [rbp-41h] BYREF
  __int64 v50; // [rsp+70h] [rbp-39h] BYREF
  __int64 RedirectionBitmap; // [rsp+78h] [rbp-31h]
  __int128 v52; // [rsp+80h] [rbp-29h]
  __int128 v53; // [rsp+90h] [rbp-19h]
  int v54; // [rsp+F8h] [rbp+4Fh] BYREF
  HDC v55; // [rsp+100h] [rbp+57h]
  struct tagPOINT *v56; // [rsp+108h] [rbp+5Fh]
  __int64 v57; // [rsp+110h] [rbp+67h]

  v57 = (__int64)a4;
  v56 = a3;
  v55 = a2;
  v10 = *((_QWORD *)a1 + 5);
  v11 = 0LL;
  v54 = 0;
  v49 = 0;
  v50 = 0LL;
  v15 = *(_OWORD *)(v10 + 104);
  v52 = *(_OWORD *)(v10 + 88);
  v53 = v15;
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
    UpdateWindowRects(a1, a3, a4, &v54, &v49);
    v24 = v54;
    if ( RedirectionBitmap )
    {
      if ( v54 )
      {
        v38 = RecreateRedirectionBitmap((struct _POINTL **)a1, 0, 0, 0, 0, (Gre::Base **)&v50);
        v11 = (Gre::Base *)v50;
        updated = v38;
        if ( v38 < 0 )
        {
LABEL_30:
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v52;
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v53;
          if ( v11 && !(unsigned int)RestoreOldRedirectionBitmap((void **)a1, v11) )
          {
            DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
          }
          return (unsigned int)updated;
        }
      }
    }
    GreLockVisRgn(v23, v22);
    v27 = v49;
    if ( v24 || v49 )
    {
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        DwmChildRectChange(a1);
        DirtyVisRgnTrackers(a1, v45);
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v44, v43) + 44408) )
      {
        InvalidateGDIWindows(a1, v46);
        GreClientRgnUpdated((Gre::Base *)1);
      }
      UserSessionState = W32GetUserSessionState(v47, v46);
      GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0);
    }
    v28 = a5;
    if ( a5 )
    {
      v21 |= 0x20000000u;
    }
    v29 = W32GetUserSessionState(v26, v25);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v29 + 58104) + 40LL),
                a1,
                v30,
                v55,
                v56,
                (struct tagSIZE *)v57,
                v28,
                a6,
                a7,
                a8,
                v21,
                a10);
    if ( updated >= 0 && v27 )
    {
      OffsetChildren(
        a1,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v52,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v52),
        0LL);
      GreUnlockVisRgn(v37);
    }
    else
    {
      GreUnlockVisRgn(v31);
      if ( updated < 0 )
      {
        goto LABEL_30;
      }
    }
    if ( v11 )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
    }
    if ( v24 || v27 )
    {
      GenerateMouseMove(0LL);
    }
    if ( (v21 & 0x20) == 0 || v24 || v27 )
    {
      v35 = 3;
      if ( !*(_DWORD *)(W32GetUserSessionState(v34, v33) + 71872) )
      {
        v35 = 1;
      }
      xxxWindowEvent(0x800Bu, (__int64 *)a1, 0, 0, v35);
    }
    return (unsigned int)updated;
  }
  v39 = 0;
  if ( a4 )
  {
    v20 = (_DWORD *)*((_QWORD *)a1 + 5);
    if ( a4->cx != v20[24] - v20[22] || a4->cy != v20[25] - v20[23] )
    {
      v39 = 1;
    }
  }
  if ( (a9 & 8) == 0 )
  {
LABEL_40:
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    if ( !v39 )
    {
      if ( !a3 )
      {
        goto LABEL_7;
      }
      v40 = *((_QWORD *)a1 + 5);
      if ( a3->x == *(_DWORD *)(v40 + 88) && a3->y == *(_DWORD *)(v40 + 92) )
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
    v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v16,
        v41,
        *(void **)(v42 + 70528),
        3u,
        4u,
        0xAu,
        (GUID *)&WPP_71f8d09f95ed3e08e8078f1f0bf717c9_Traceguids,
        a1);
    }
    return 3221225485LL;
  }
  if ( !v39 )
  {
    v21 = a9 & 0xFFFFFFF7;
    goto LABEL_40;
  }
  UserSetLastError(1462);
  return 2151546881LL;
}
