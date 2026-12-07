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
  int v4; // esi
  int v6; // r13d
  int v7; // r14d
  int v8; // eax
  bool v9; // cf
  _DWORD *v10; // rcx
  unsigned int v11; // ebx
  __int64 v13; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // edx
  struct tagWND *v21; // rcx
  int v22; // r10d
  __int64 v23; // r11
  char v24; // r14
  int v25; // r10d
  __int64 v26; // r11
  int v27; // r15d
  __int64 v28; // r8
  unsigned int v29; // edx
  int v30; // ebx
  unsigned int v31; // r10d
  unsigned int v32; // ecx
  __int64 v33; // r8
  __int64 v34; // r9
  unsigned int v35; // ebx
  int v36; // ecx
  int v37; // edx
  __int64 v38; // r15
  int v39; // ebx
  int v40; // esi
  int v41; // ecx
  unsigned int v42; // edx
  int v43; // eax
  unsigned __int16 v44; // r10
  __int64 v45; // rdx
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  void *v49; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned int v52; // ecx
  unsigned int v53; // [rsp+90h] [rbp+40h]
  bool v55; // [rsp+98h] [rbp+48h]
  unsigned int v56; // [rsp+A0h] [rbp+50h]
  unsigned int v57; // [rsp+A0h] [rbp+50h]
  unsigned int v58; // [rsp+A0h] [rbp+50h]

  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0x2000000) != 0 ? 8 : 0;
  v9 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL) & 0x10000000) != 0;
  v10 = (_DWORD *)*((_QWORD *)a1 + 5);
  v56 = v8 & 0xFFFFFFFB | (v9 ? 4 : 0);
  if ( a2 == -16 )
  {
    v11 = v10[7];
    if ( (v10[6] & 0x800) != 0 )
    {
      v11 |= 0x10000000u;
    }
  }
  else
  {
    v11 = v10[6] & 0xA7F77FF & (((~(unsigned __int8)v10[58] & 2) << 18) | 0xFFF7FFFF);
  }
  xxxSendTransformableMessageTimeout(a1, 0x7Cu, 0, 0, 0LL, 1, 1);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    return v11;
  }
  v53 = v11;
  v55 = IsTrayWindow(a1, 1);
  if ( a2 == -16 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v15;
    }
    v18 = *((_QWORD *)a1 + 2);
    if ( CurrentProcessWin32Process != *(_QWORD *)(v18 + 456)
      && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v15, v16, v17) + 21040) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL)
      && (v11 & 0x20) != 0
      && (a3 & 0x20) == 0 )
    {
      v19 = 5;
LABEL_81:
      UserSetLastError(v19);
      return 0LL;
    }
    if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
    {
      v22 |= 0x4000000u;
      a3 = v22;
    }
    if ( ((v20 ^ v22) & 0x6000000) != 0 )
    {
      zzzLockDisplayAreaAndInvalidateDCCache(v21, 1LL, 0LL);
      v22 = a3;
    }
    v23 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v23 + 31) & 0x60) == 0x20 && (*(_BYTE *)(v23 + 16) & 8) == 0 && (v22 & 0x20000000) == 0 )
    {
      a3 = v22 | 0x20000000;
    }
    v24 = *(_BYTE *)(v23 + 31) & 0xC0;
    v27 = VisWindow(a1);
    if ( v55 && (unsigned int)IsWindowVisible((__int64)a1) )
    {
      v4 = 1;
    }
    *(_DWORD *)(v26 + 28) = v25;
    v28 = *((_QWORD *)a1 + 5);
    v29 = *(_DWORD *)(v28 + 24) | 0x800;
    if ( (*(_DWORD *)(v28 + 28) & 0x10000000) == 0 )
    {
      v29 = *(_DWORD *)(v28 + 24) & 0xFFFFF7FF;
    }
    *(_DWORD *)(v28 + 24) = v29;
    v30 = VisWindow(a1);
    v57 = v56 & 0xFFFFFFFC | (v31 >> 28) & 1 | ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0x2000000) != 0 ? 2 : 0);
    CheckWindowChildnessChanged(a1, v24 == 64);
    funcs_1401B69F8[v57](a1);
    if ( v27 != v30 )
    {
      if ( v27 )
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
    if ( IsTrayWindow(a1, 1) && v4 != (unsigned int)IsWindowVisible((__int64)a1) )
    {
      v32 = 22;
      if ( !v4 )
      {
        v32 = 17;
      }
      PostIAMShellHookMessage(v32, *(_QWORD *)a1);
    }
LABEL_68:
    v43 = NeedsWindowEdge(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL), 1u);
    SetOrClrWF(v43 != 0, a1, v44, 0);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      DirtyVisRgnTrackers(a1, v45);
      v46 = *(_QWORD *)a1;
      v49 = (void *)ReferenceDwmApiPort(v48, v47);
      DwmAsyncChildStyleChange(v49, v46, a2, a3);
      WindowMargins::CheckForChanges(a1, 1LL, v50, v51);
    }
    if ( v55 == IsTrayWindow(a1, 1) )
    {
      goto LABEL_79;
    }
    if ( v55 )
    {
      v52 = 18;
    }
    else
    {
      if ( !(unsigned int)IsWindowVisible((__int64)a1) )
      {
LABEL_79:
        xxxSendTransformableMessageTimeout(a1, 0x7Du, 0, 0, 0LL, 1, 1);
        return v53;
      }
      v52 = 17;
    }
    PostIAMShellHookMessage(v52, *(_QWORD *)a1);
    goto LABEL_79;
  }
  if ( (GetAppCompatFlags2(1024LL, v13) & 4) != 0 )
  {
    v35 = a3 & 0x777FF;
  }
  else
  {
    v35 = a3 & 0xA7F77FF;
  }
  v36 = v53 & 8;
  a3 = v35;
  if ( v36 != (v35 & 8) )
  {
    v35 = v36 | v35 & 0xFFFFFFF7;
    a3 = v35;
  }
  v37 = v35 & 0x80000;
  if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL)) != 0 )
  {
    if ( v37 )
    {
      goto LABEL_52;
    }
    if ( (unsigned int)IsTopLevelOrLayeredChildWindow(a1) && !IsTopLevelWindow((__int64)a1) )
    {
      v7 = 1;
    }
    UnsetLayeredWindow(a1, v7);
  }
  else
  {
    if ( !v37 )
    {
      goto LABEL_52;
    }
    if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
    {
      return 0LL;
    }
  }
  v35 = a3;
LABEL_52:
  v38 = *((_QWORD *)a1 + 5);
  if ( ((*(_DWORD *)(v38 + 24) & 0x200000) != 0) != ((v35 >> 21) & 1)
    || (*(_DWORD *)(v38 + 24) & 0x200000) != 0 && (v35 & 0x2000000) != 0 )
  {
    v19 = 87;
    goto LABEL_81;
  }
  v39 = v35 & 0x2000000;
  v40 = *(_DWORD *)(v38 + 24) & 0x2000000;
  if ( !v40 && v39 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
  {
    return 0LL;
  }
  v58 = (*(_DWORD *)(v38 + 28) >> 28) & 1 | v56 & 0xFFFFFFFC | (v39 != 0 ? 2 : 0);
  if ( v40 )
  {
    if ( !v39 )
    {
      UnsetRedirectedWindow(a1, 2LL, v33, v34);
      SetOrClrWF(0, a1, 0xB02u, 0);
    }
    goto LABEL_61;
  }
  if ( !v39 )
  {
LABEL_61:
    funcs_1401B69F8[v58](a1);
    if ( v6 )
    {
      xxxTurnOffCompositing((struct tagWND **)a1, 1LL);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = a3 & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
    v41 = a3;
    v42 = v53;
    if ( ((v53 ^ a3) & 0x407000) != 0 )
    {
      xxxSetWindowPos(a1, 0, 0, 55);
      v41 = a3;
      v42 = v53;
    }
    if ( ((v42 ^ v41) & 0x80000) != 0 && v7 )
    {
      xxxRedrawWindow(a1, 0LL, 0LL, 1157LL);
    }
    goto LABEL_68;
  }
  if ( (int)SetRedirectedWindow(a1, 2) >= 0 )
  {
    SetOrClrWF(1, a1, 0xB02u, 0);
    v6 = 1;
    goto LABEL_61;
  }
  return 0LL;
}
