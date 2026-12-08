/*
 * XREFs of xxxSetWindowStyle
 * Callers:
 *     ?xxxEnumTurnOffCompositing@@YAHPEAUtagWND@@_J@Z
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     xxxSetBridgeWindowChild
 *     xxxSetModernAppWindow
 *     xxxSetWindowData
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecComposited@@YAXPEAUtagWND@@@Z
 *     ?DecVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IncComposited@@YAXPEAUtagWND@@@Z
 *     ?IncVisWindows@@YAXPEAUtagWND@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?VisWindow@@YAHPEAUtagWND@@K@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     _GetDesktopWindow
 *     _guard_dispatch_icall
 *     _IsTopLevelWindow
 *     _IsWindowVisible
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     GetAppCompatFlags2
 *     GetStyleWindow
 *     IsTopLevelOrLayeredChildWindow
 *     NeedsWindowEdge
 *     SetOrClrWF
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 *     UnsetRedirectedWindow
 *     UserSetLastError
 *     xxxRedrawWindow
 *     xxxSendTransformableMessageTimeout
 *     xxxSetLayeredWindow
 *     xxxSetWindowPos
 *     xxxTurnOffCompositing
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall xxxSetWindowStyle(struct tagWND *a1, int a2, int a3)
{
  __int64 v3; // rax
  int v5; // esi
  unsigned __int64 v6; // r12
  int v7; // r13d
  int v8; // r14d
  bool v9; // cf
  __int64 v10; // rax
  _DWORD *v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // bl
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // edx
  struct tagWND *v22; // rcx
  int v23; // r10d
  __int64 v24; // r11
  char v25; // r14
  int v26; // r10d
  __int64 v27; // r11
  int v28; // r15d
  __int64 v29; // r8
  unsigned int v30; // edx
  int v31; // ebx
  unsigned int v32; // r10d
  __int64 v33; // rcx
  unsigned int v34; // ecx
  unsigned int v35; // ebx
  int v36; // ecx
  int v37; // edx
  __int64 v38; // r15
  int v39; // ebx
  int v40; // esi
  int v41; // ecx
  int v42; // edx
  int v43; // eax
  unsigned __int16 v44; // r10
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  void *v49; // rax
  char v50; // al
  unsigned int v51; // ecx
  void *v52; // [rsp+90h] [rbp+40h] BYREF
  char v53; // [rsp+98h] [rbp+48h]
  unsigned int v54; // [rsp+A0h] [rbp+50h]

  v3 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v6 = a2;
  v52 = 0LL;
  v7 = 0;
  v54 = 0;
  v8 = 0;
  v9 = (*(_DWORD *)(v3 + 24) & 0x2000000) != 0;
  v10 = *((_QWORD *)a1 + 5);
  v54 = v9 ? 8 : 0;
  v11 = (_DWORD *)*((_QWORD *)a1 + 5);
  v54 = v54 & 0xFFFFFFFB | ((*(_DWORD *)(v10 + 28) & 0x10000000) != 0 ? 4 : 0);
  if ( a2 == -16 )
  {
    v12 = v11[7];
    LODWORD(v52) = v12;
    if ( (v11[6] & 0x800) == 0 )
    {
      goto LABEL_6;
    }
    v12 |= 0x10000000u;
  }
  else
  {
    v12 = v11[6] & 0xA7F77FF & (((~(unsigned __int8)v11[58] & 2) << 18) | 0xFFF7FFFF);
  }
  LODWORD(v52) = v12;
LABEL_6:
  HIDWORD(v52) = a3;
  xxxSendTransformableMessageTimeout((_SLIST_HEADER **)a1, 124LL, a2, &v52, 0, 0, 0LL, 1, 1);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return v12;
  }
  LODWORD(v52) = v12;
  v53 = IsTrayWindow(a1, 1);
  v16 = v53;
  if ( (_DWORD)v6 == -16 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
    if ( CurrentProcessWin32Process )
    {
      v18 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v18;
    }
    v19 = *((_QWORD *)a1 + 2);
    if ( CurrentProcessWin32Process != *(_QWORD *)(v19 + 456)
      && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v19, v18) + 21040) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL)
                                                                                               + 2LL)
      && ((unsigned __int8)v52 & 0x20) != 0
      && (BYTE4(v52) & 0x20) == 0 )
    {
      v20 = 5;
LABEL_82:
      UserSetLastError(v20);
      return 0LL;
    }
    if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
    {
      v23 |= 0x4000000u;
      HIDWORD(v52) = v23;
    }
    if ( ((v21 ^ v23) & 0x6000000) != 0 )
    {
      zzzLockDisplayAreaAndInvalidateDCCache(v22, 1LL, 0LL);
      v23 = HIDWORD(v52);
    }
    v24 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v24 + 31) & 0x60) == 0x20 && (*(_BYTE *)(v24 + 16) & 8) == 0 && (v23 & 0x20000000) == 0 )
    {
      HIDWORD(v52) = v23 | 0x20000000;
    }
    v25 = *(_BYTE *)(v24 + 31) & 0xC0;
    v28 = VisWindow(a1);
    if ( v16 && (unsigned int)IsWindowVisible((__int64)a1) )
    {
      v5 = 1;
    }
    *(_DWORD *)(v27 + 28) = v26;
    v29 = *((_QWORD *)a1 + 5);
    v30 = *(_DWORD *)(v29 + 24) | 0x800;
    if ( (*(_DWORD *)(v29 + 28) & 0x10000000) == 0 )
    {
      v30 = *(_DWORD *)(v29 + 24) & 0xFFFFF7FF;
    }
    *(_DWORD *)(v29 + 24) = v30;
    v31 = VisWindow(a1);
    v33 = *((_QWORD *)a1 + 5);
    v54 = v54 & 0xFFFFFFFE | (v32 >> 28) & 1;
    v54 = v54 & 0xFFFFFFFD | ((*(_DWORD *)(v33 + 24) & 0x2000000) != 0 ? 2 : 0);
    CheckWindowChildnessChanged(a1, v25 == 64);
    funcs_1401B69F8[v54](a1);
    if ( v28 != v31 )
    {
      if ( v28 )
      {
        DecVisWindows(a1);
      }
      else
      {
        IncVisWindows(a1);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) == 0 )
        {
          ComposeWindowIfNeeded(a1, 0);
        }
      }
    }
    tagWND::ComputeDominantState((__int64)a1);
    if ( IsTrayWindow(a1, 1) && v5 != (unsigned int)IsWindowVisible((__int64)a1) )
    {
      v34 = 22;
      if ( !v5 )
      {
        v34 = 17;
      }
      PostIAMShellHookMessage(v34, *(_QWORD *)a1);
    }
LABEL_69:
    v43 = NeedsWindowEdge(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL), 1u);
    SetOrClrWF(v43 != 0, a1, v44, 0);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      DirtyVisRgnTrackers(a1, v45);
      v46 = *(_QWORD *)a1;
      v49 = (void *)ReferenceDwmApiPort(v48, v47);
      DwmAsyncChildStyleChange(v49, v46, v6, SHIDWORD(v52));
      WindowMargins::CheckForChanges(a1, 1LL);
    }
    v50 = IsTrayWindow(a1, 1);
    if ( v53 == v50 )
    {
      goto LABEL_80;
    }
    if ( v53 )
    {
      v51 = 18;
    }
    else
    {
      if ( !(unsigned int)IsWindowVisible((__int64)a1) )
      {
LABEL_80:
        xxxSendTransformableMessageTimeout((_SLIST_HEADER **)a1, 125LL, v6, &v52, 0, 0, 0LL, 1, 1);
        return (unsigned int)v52;
      }
      v51 = 17;
    }
    PostIAMShellHookMessage(v51, *(_QWORD *)a1);
    goto LABEL_80;
  }
  if ( (GetAppCompatFlags2(1024LL, v14) & 4) != 0 )
  {
    v35 = HIDWORD(v52) & 0x777FF;
  }
  else
  {
    v35 = HIDWORD(v52) & 0xA7F77FF;
  }
  v36 = (unsigned __int8)v52 & 8;
  HIDWORD(v52) = v35;
  if ( v36 != (v35 & 8) )
  {
    v35 = v36 | v35 & 0xFFFFFFF7;
    HIDWORD(v52) = v35;
  }
  v37 = v35 & 0x80000;
  if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL)) != 0 )
  {
    if ( v37 )
    {
      goto LABEL_53;
    }
    if ( (unsigned int)IsTopLevelOrLayeredChildWindow(a1) && !IsTopLevelWindow((__int64)a1) )
    {
      v8 = 1;
    }
    UnsetLayeredWindow(a1, v8);
  }
  else
  {
    if ( !v37 )
    {
      goto LABEL_53;
    }
    if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
    {
      return 0LL;
    }
  }
  v35 = HIDWORD(v52);
LABEL_53:
  v38 = *((_QWORD *)a1 + 5);
  if ( ((*(_DWORD *)(v38 + 24) & 0x200000) != 0) != ((v35 >> 21) & 1)
    || (*(_DWORD *)(v38 + 24) & 0x200000) != 0 && (v35 & 0x2000000) != 0 )
  {
    v20 = 87;
    goto LABEL_82;
  }
  v39 = v35 & 0x2000000;
  v40 = *(_DWORD *)(v38 + 24) & 0x2000000;
  if ( !v40 && v39 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
  {
    return 0LL;
  }
  v54 = (*(_DWORD *)(v38 + 28) >> 28) & 1 | v54 & 0xFFFFFFFE;
  v54 = v54 & 0xFFFFFFFD | (v39 != 0 ? 2 : 0);
  if ( v40 )
  {
    if ( !v39 )
    {
      UnsetRedirectedWindow(a1, 2LL);
      SetOrClrWF(0, a1, 0xB02u, 0);
    }
    goto LABEL_62;
  }
  if ( !v39 )
  {
LABEL_62:
    funcs_1401B69F8[v54](a1);
    if ( v7 )
    {
      xxxTurnOffCompositing((struct tagWND **)a1, 1LL);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = HIDWORD(v52) & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
    v41 = HIDWORD(v52);
    v42 = (int)v52;
    if ( (((unsigned int)v52 ^ HIDWORD(v52)) & 0x407000) != 0 )
    {
      xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
      v41 = HIDWORD(v52);
      v42 = (int)v52;
    }
    if ( ((v42 ^ v41) & 0x80000) != 0 && v8 )
    {
      xxxRedrawWindow(a1, 0LL, 0LL, 1157);
    }
    goto LABEL_69;
  }
  if ( (int)SetRedirectedWindow(a1, 2) >= 0 )
  {
    SetOrClrWF(1, a1, 0xB02u, 0);
    v7 = 1;
    goto LABEL_62;
  }
  return 0LL;
}
