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
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // edx
  struct tagWND *v19; // rcx
  int v20; // r10d
  __int64 v21; // r11
  char v22; // r14
  int v23; // r10d
  __int64 v24; // r11
  int v25; // r15d
  __int64 v26; // r8
  unsigned int v27; // edx
  int v28; // ebx
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  unsigned int v31; // ebx
  int v32; // ecx
  int v33; // edx
  __int64 v34; // r15
  int v35; // ebx
  int v36; // esi
  int v37; // ecx
  unsigned int v38; // edx
  int v39; // eax
  unsigned __int16 v40; // r10
  __int64 v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  void *v45; // rax
  unsigned int v46; // ecx
  unsigned int v47; // [rsp+90h] [rbp+40h]
  bool v49; // [rsp+98h] [rbp+48h]
  unsigned int v50; // [rsp+A0h] [rbp+50h]
  unsigned int v51; // [rsp+A0h] [rbp+50h]
  unsigned int v52; // [rsp+A0h] [rbp+50h]

  v4 = 0;
  v6 = 0;
  v7 = 0;
  v8 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0x2000000) != 0 ? 8 : 0;
  v9 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL) & 0x10000000) != 0;
  v10 = (_DWORD *)*((_QWORD *)a1 + 5);
  v50 = v8 & 0xFFFFFFFB | (v9 ? 4 : 0);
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
  v47 = v11;
  v49 = IsTrayWindow(a1, 1);
  if ( a2 == -16 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v15;
    }
    v16 = *((_QWORD *)a1 + 2);
    if ( CurrentProcessWin32Process != *(_QWORD *)(v16 + 456)
      && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 21040) + 870LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL)
                                                                                               + 2LL)
      && (v11 & 0x20) != 0
      && (a3 & 0x20) == 0 )
    {
      v17 = 5;
LABEL_81:
      UserSetLastError(v17);
      return 0LL;
    }
    if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
    {
      v20 |= 0x4000000u;
      a3 = v20;
    }
    if ( ((v18 ^ v20) & 0x6000000) != 0 )
    {
      zzzLockDisplayAreaAndInvalidateDCCache(v19, 1LL, 0LL);
      v20 = a3;
    }
    v21 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v21 + 31) & 0x60) == 0x20 && (*(_BYTE *)(v21 + 16) & 8) == 0 && (v20 & 0x20000000) == 0 )
    {
      a3 = v20 | 0x20000000;
    }
    v22 = *(_BYTE *)(v21 + 31) & 0xC0;
    v25 = VisWindow(a1);
    if ( v49 && (unsigned int)IsWindowVisible((__int64)a1) )
    {
      v4 = 1;
    }
    *(_DWORD *)(v24 + 28) = v23;
    v26 = *((_QWORD *)a1 + 5);
    v27 = *(_DWORD *)(v26 + 24) | 0x800;
    if ( (*(_DWORD *)(v26 + 28) & 0x10000000) == 0 )
    {
      v27 = *(_DWORD *)(v26 + 24) & 0xFFFFF7FF;
    }
    *(_DWORD *)(v26 + 24) = v27;
    v28 = VisWindow(a1);
    v51 = v50 & 0xFFFFFFFC | (v29 >> 28) & 1 | ((*(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0x2000000) != 0 ? 2 : 0);
    CheckWindowChildnessChanged(a1, v22 == 64);
    funcs_1401B69F8[v51](a1);
    if ( v25 != v28 )
    {
      if ( v25 )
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
      v30 = 22;
      if ( !v4 )
      {
        v30 = 17;
      }
      PostIAMShellHookMessage(v30, *(_QWORD *)a1);
    }
LABEL_68:
    v39 = NeedsWindowEdge(*(_DWORD *)(*((_QWORD *)a1 + 5) + 28LL), *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL), 1u);
    SetOrClrWF(v39 != 0, a1, v40, 0);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      DirtyVisRgnTrackers(a1, v41);
      v42 = *(_QWORD *)a1;
      v45 = (void *)ReferenceDwmApiPort(v44, v43);
      DwmAsyncChildStyleChange(v45, v42, a2, a3);
      WindowMargins::CheckForChanges(a1, 1LL);
    }
    if ( v49 == IsTrayWindow(a1, 1) )
    {
      goto LABEL_79;
    }
    if ( v49 )
    {
      v46 = 18;
    }
    else
    {
      if ( !(unsigned int)IsWindowVisible((__int64)a1) )
      {
LABEL_79:
        xxxSendTransformableMessageTimeout(a1, 0x7Du, 0, 0, 0LL, 1, 1);
        return v47;
      }
      v46 = 17;
    }
    PostIAMShellHookMessage(v46, *(_QWORD *)a1);
    goto LABEL_79;
  }
  if ( (GetAppCompatFlags2(1024LL, v13) & 4) != 0 )
  {
    v31 = a3 & 0x777FF;
  }
  else
  {
    v31 = a3 & 0xA7F77FF;
  }
  v32 = v47 & 8;
  a3 = v31;
  if ( v32 != (v31 & 8) )
  {
    v31 = v32 | v31 & 0xFFFFFFF7;
    a3 = v31;
  }
  v33 = v31 & 0x80000;
  if ( (((~(unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) << 18) & *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL)) != 0 )
  {
    if ( v33 )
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
    if ( !v33 )
    {
      goto LABEL_52;
    }
    if ( (int)xxxSetLayeredWindow(a1, 1, 0LL) < 0 )
    {
      return 0LL;
    }
  }
  v31 = a3;
LABEL_52:
  v34 = *((_QWORD *)a1 + 5);
  if ( ((*(_DWORD *)(v34 + 24) & 0x200000) != 0) != ((v31 >> 21) & 1)
    || (*(_DWORD *)(v34 + 24) & 0x200000) != 0 && (v31 & 0x2000000) != 0 )
  {
    v17 = 87;
    goto LABEL_81;
  }
  v35 = v31 & 0x2000000;
  v36 = *(_DWORD *)(v34 + 24) & 0x2000000;
  if ( !v36 && v35 && GetStyleWindow(*((_QWORD *)a1 + 13), 2818) )
  {
    return 0LL;
  }
  v52 = (*(_DWORD *)(v34 + 28) >> 28) & 1 | v50 & 0xFFFFFFFC | (v35 != 0 ? 2 : 0);
  if ( v36 )
  {
    if ( !v35 )
    {
      UnsetRedirectedWindow(a1, 2LL);
      SetOrClrWF(0, a1, 0xB02u, 0);
    }
    goto LABEL_61;
  }
  if ( !v35 )
  {
LABEL_61:
    funcs_1401B69F8[v52](a1);
    if ( v6 )
    {
      xxxTurnOffCompositing((struct tagWND **)a1, 1LL);
    }
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) = a3 & 0xFDF7FFFF | *(_DWORD *)(*((_QWORD *)a1 + 5) + 24LL) & 0xF7888800;
    v37 = a3;
    v38 = v47;
    if ( ((v47 ^ a3) & 0x407000) != 0 )
    {
      xxxSetWindowPos(a1, 0, 0, 55);
      v37 = a3;
      v38 = v47;
    }
    if ( ((v38 ^ v37) & 0x80000) != 0 && v7 )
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
