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
  __int64 v16; // r8
  __int64 v17; // r9
  char v18; // si
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  char RedirectionFlags; // al
  _DWORD *v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // r13d
  int v27; // r12d
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // r14d
  HDC v33; // r15
  __int64 v34; // rax
  __int64 v35; // r8
  int updated; // r15d
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // edi
  int v43; // eax
  bool v44; // cl
  __int64 v45; // rcx
  char v46; // r14
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 UserSessionState; // rax
  int v58; // [rsp+68h] [rbp-41h] BYREF
  __int64 v59; // [rsp+70h] [rbp-39h] BYREF
  __int64 RedirectionBitmap; // [rsp+78h] [rbp-31h]
  __int128 v61; // [rsp+80h] [rbp-29h]
  __int128 v62; // [rsp+90h] [rbp-19h]
  int v63; // [rsp+F8h] [rbp+4Fh] BYREF
  HDC v64; // [rsp+100h] [rbp+57h]
  struct tagPOINT *v65; // [rsp+108h] [rbp+5Fh]
  __int64 v66; // [rsp+110h] [rbp+67h]

  v66 = (__int64)a4;
  v65 = a3;
  v64 = a2;
  v10 = *((_QWORD *)a1 + 5);
  v11 = 0LL;
  v63 = 0;
  v58 = 0;
  v59 = 0LL;
  v15 = *(_OWORD *)(v10 + 104);
  v61 = *(_OWORD *)(v10 + 88);
  v62 = v15;
  W32GetUserSessionState(a1, a2, a3, a4);
  v18 = 1;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*((_DWORD *)a1 + 95) & 0x8000) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow(a1, 1LL, v16, v17);
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  v19 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v19 + 26) & 8) == 0 )
  {
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v19 + 232) & 2) != 0 )
  {
    return 3221225485LL;
  }
  RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
  RedirectionFlags = GetRedirectionFlags((__int64)a1, v20, v21, v22);
  if ( RedirectionBitmap )
  {
    if ( (RedirectionFlags & 8) == 0 )
    {
      return 3221225485LL;
    }
  }
  v26 = a9;
  if ( (a9 & 8) == 0 && (*((_DWORD *)a1 + 96) & 0x10) == 0 )
  {
LABEL_7:
    UpdateWindowRects(a1, a3, a4, &v63, &v58);
    v27 = v63;
    if ( RedirectionBitmap )
    {
      if ( v63 )
      {
        v43 = RecreateRedirectionBitmap((struct _POINTL **)a1, 0, 0, 0, 0, (Gre::Base **)&v59);
        v11 = (Gre::Base *)v59;
        updated = v43;
        if ( v43 < 0 )
        {
LABEL_30:
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL) = v61;
          *(_OWORD *)(*((_QWORD *)a1 + 5) + 104LL) = v62;
          if ( v11 && !(unsigned int)RestoreOldRedirectionBitmap((void **)a1, v11, v39, v40) )
          {
            DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 1);
          }
          return (unsigned int)updated;
        }
      }
    }
    GreLockVisRgn();
    v32 = v58;
    if ( v27 || v58 )
    {
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        DwmChildRectChange(a1);
        DirtyVisRgnTrackers(a1, v52);
      }
      if ( *(_DWORD *)(W32GetUserSessionState(v49, v48, v50, v51) + 44408) )
      {
        InvalidateGDIWindows(a1, v53, v55, v56);
        GreClientRgnUpdated((Gre::Base *)1);
      }
      UserSessionState = W32GetUserSessionState(v54, v53, v55, v56);
      GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL), 0);
    }
    v33 = a5;
    if ( a5 )
    {
      v26 |= 0x20000000u;
    }
    v34 = W32GetUserSessionState(v29, v28, v30, v31);
    updated = UpdateSprite(
                *(HDEV *)(*(_QWORD *)(v34 + 58104) + 40LL),
                a1,
                v35,
                v64,
                v65,
                (struct tagSIZE *)v66,
                v33,
                a6,
                a7,
                a8,
                v26,
                a10);
    if ( updated >= 0 && v32 )
    {
      OffsetChildren(
        a1,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL) - v61,
        *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL) - DWORD1(v61),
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
    if ( v27 || v32 )
    {
      GenerateMouseMove(0LL);
    }
    if ( (v26 & 0x20) == 0 || v27 || v32 )
    {
      v41 = 3;
      if ( !*(_DWORD *)(W32GetUserSessionState(v38, v37, v39, v40) + 71872) )
      {
        v41 = 1;
      }
      xxxWindowEvent(0x800Bu, (__int64 *)a1, 0, 0, v41);
    }
    return (unsigned int)updated;
  }
  v44 = 0;
  if ( a4 )
  {
    v24 = (_DWORD *)*((_QWORD *)a1 + 5);
    if ( a4->cx != v24[24] - v24[22] || a4->cy != v24[25] - v24[23] )
    {
      v44 = 1;
    }
  }
  if ( (a9 & 8) == 0 )
  {
LABEL_40:
    if ( (*((_DWORD *)a1 + 96) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
    if ( !v44 )
    {
      if ( !a3 )
      {
        goto LABEL_7;
      }
      v45 = *((_QWORD *)a1 + 5);
      if ( a3->x == *(_DWORD *)(v45 + 88) && a3->y == *(_DWORD *)(v45 + 92) )
      {
        goto LABEL_7;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, a9 & 8, v25);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v18,
        v46,
        *(void **)(v47 + 70528),
        3u,
        4u,
        0xAu,
        (GUID *)&WPP_71f8d09f95ed3e08e8078f1f0bf717c9_Traceguids,
        a1);
    }
    return 3221225485LL;
  }
  if ( !v44 )
  {
    v26 = a9 & 0xFFFFFFF7;
    goto LABEL_40;
  }
  UserSetLastError(1462);
  return 2151546881LL;
}
