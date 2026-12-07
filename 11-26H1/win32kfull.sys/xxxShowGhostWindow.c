/*
 * XREFs of ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callees:
 *     ?_CopyWindowCheckpoint@@YA_NPEAUtagWND@@0@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     __security_check_cookie
 *     DwmAsyncGhostChange
 *     DwmAsyncNotifyAnimationChange
 *     SetOrClrWF
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

void __fastcall xxxShowGhostWindow(struct tagWND *a1, struct tagWND *a2, __int64 a3)
{
  int v3; // r13d
  __int64 *v4; // r15
  BOOL v5; // ebx
  int v7; // r12d
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edi
  int v15; // r8d
  unsigned int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // r13d
  __int64 v22; // rbx
  __int64 v23; // rdi
  void *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  void *v32; // rax
  __int64 v33; // rbx
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  void *v42; // rax
  __int64 v43; // [rsp+40h] [rbp-20h] BYREF
  __int128 v44; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  v4 = (__int64 *)a1;
  v5 = 0;
  LOBYTE(a1) = *(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL);
  v7 = 99;
  if ( ((unsigned __int8)a1 & 0x20) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v5 = ((unsigned __int8)a1 & 1) != 0;
  }
  v8 = *((_QWORD *)a2 + 2);
  if ( v8
    && (v9 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 20056),
        v10 = *(_QWORD *)(v8 + 464),
        v10 == v9)
    && *(struct tagWND **)(v10 + 144) == a2 )
  {
    tagTHREADINFO::SetForegroundActivate(v4[2], 8LL);
  }
  else
  {
    v7 = 115;
  }
  if ( *(char *)(*((_QWORD *)a2 + 5) + 26LL) < 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v4, 0xA80u, 1);
  }
  v44 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  xxxEnableChildWindowDpiMessageX((struct tagWND *)v4);
  v11 = *((_QWORD *)a2 + 5);
  if ( (*(_DWORD *)(v11 + 288) & 0xF) != 2 )
  {
    v12 = ValidateHmonitor(*(_QWORD *)(v11 + 256));
    v13 = *((_QWORD *)a2 + 5);
    v43 = v12;
    LogicalToPhysicalDPIRect((__int64)&v44, (__int64)&v44, *(unsigned int *)(v13 + 288), (__int64)&v43);
    if ( v5 )
    {
      xxxSetWindowPos(
        (struct tagWND *)v4,
        0LL,
        (unsigned int)v44,
        DWORD1(v44),
        DWORD2(v44) - v44,
        HIDWORD(v44) - DWORD1(v44),
        20);
    }
    else
    {
      v7 &= 0x7Cu;
    }
  }
  v14 = 3;
  if ( v3 )
  {
    v15 = 1;
    v16 = 7;
  }
  else
  {
    if ( !v5 )
    {
      goto LABEL_20;
    }
    v15 = 17;
    v16 = 3;
  }
  xxxMinMaximize((__int64)v4, v16, v15);
  _CopyWindowCheckpoint(a2, (struct tagWND *)v4, v17, v18);
  v7 |= 2u;
LABEL_20:
  v21 = IsWindowDesktopComposed((__int64)a2);
  if ( v21 )
  {
    v22 = *v4;
    v23 = *(_QWORD *)a2;
    v24 = (void *)ReferenceDwmApiPort(v20, v19);
    DwmAsyncGhostChange(v24, v23, v22);
    v25 = *(_QWORD *)a2;
    v28 = (void *)ReferenceDwmApiPort(v27, v26);
    DwmAsyncNotifyAnimationChange(v28, 0, v25);
    v29 = *v4;
    v32 = (void *)ReferenceDwmApiPort(v31, v30);
    DwmAsyncNotifyAnimationChange(v32, 0, v29);
    v14 = 3;
  }
  SetOrClrWF(0, (struct tagWND *)v4, 0xE01u, 1);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x20) != 0 )
  {
    SetOrClrWF(0, a2, 0x420u, 1);
    SetOrClrWF(1, (struct tagWND *)v4, 0x420u, 1);
    v33 = 1LL;
  }
  else
  {
    v33 = (__int64)a2;
  }
  SetVisible((__int64)a2, 0x10u);
  if ( !*(_DWORD *)(W32GetUserSessionState(v35, v34, v36) + 71872) )
  {
    v14 = 1;
  }
  xxxWindowEvent(0x8003u, (__int64 *)a2, 0, 0, v14);
  xxxSetWindowPos(
    (struct tagWND *)v4,
    v33,
    (unsigned int)v44,
    DWORD1(v44),
    DWORD2(v44) - v44,
    HIDWORD(v44) - DWORD1(v44),
    v7);
  xxxNotifyShellOfWindowSwap(a2, (struct tagWND *)v4, v37, v38);
  if ( v21 )
  {
    v41 = *v4;
    v42 = (void *)ReferenceDwmApiPort(v40, v39);
    DwmAsyncNotifyAnimationChange(v42, 1, v41);
  }
}
