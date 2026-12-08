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

void __fastcall xxxShowGhostWindow(struct tagWND *a1, struct tagWND *a2)
{
  int v2; // r13d
  __int64 *v3; // r15
  BOOL v4; // ebx
  int v6; // r12d
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // edi
  int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // r13d
  __int64 v19; // rbx
  __int64 v20; // rdi
  void *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  void *v36; // rax
  __int64 v37; // [rsp+40h] [rbp-20h] BYREF
  __int128 v38; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (__int64 *)a1;
  v4 = 0;
  LOBYTE(a1) = *(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL);
  v6 = 99;
  if ( ((unsigned __int8)a1 & 0x20) != 0 )
  {
    v2 = 1;
  }
  else
  {
    v4 = ((unsigned __int8)a1 & 1) != 0;
  }
  v7 = *((_QWORD *)a2 + 2);
  if ( v7
    && (v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056), v9 = *(_QWORD *)(v7 + 464), v9 == v8)
    && *(struct tagWND **)(v9 + 144) == a2 )
  {
    tagTHREADINFO::SetForegroundActivate(v3[2], 8LL);
  }
  else
  {
    v6 = 115;
  }
  if ( *(char *)(*((_QWORD *)a2 + 5) + 26LL) < 0 )
  {
    SetOrClrWF(1, (struct tagWND *)v3, 0xA80u, 1);
  }
  v38 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  xxxEnableChildWindowDpiMessageX((struct tagWND *)v3);
  v10 = *((_QWORD *)a2 + 5);
  if ( (*(_DWORD *)(v10 + 288) & 0xF) != 2 )
  {
    v11 = ValidateHmonitor(*(_QWORD *)(v10 + 256));
    v12 = *((_QWORD *)a2 + 5);
    v37 = v11;
    LogicalToPhysicalDPIRect((__int64)&v38, (__int64)&v38, *(unsigned int *)(v12 + 288), (__int64)&v37);
    if ( v4 )
    {
      xxxSetWindowPos((struct tagWND *)v3, 0LL, v38, SDWORD1(v38), DWORD2(v38) - v38, HIDWORD(v38) - DWORD1(v38), 20);
    }
    else
    {
      v6 &= 0x7Cu;
    }
  }
  v13 = 3;
  if ( v2 )
  {
    v14 = 1;
    v15 = 7;
  }
  else
  {
    if ( !v4 )
    {
      goto LABEL_20;
    }
    v14 = 17;
    v15 = 3;
  }
  xxxMinMaximize((__int64)v3, v15, v14);
  _CopyWindowCheckpoint(a2, (struct tagWND *)v3);
  v6 |= 2u;
LABEL_20:
  v18 = IsWindowDesktopComposed((__int64)a2);
  if ( v18 )
  {
    v19 = *v3;
    v20 = *(_QWORD *)a2;
    v21 = (void *)ReferenceDwmApiPort(v17, v16);
    DwmAsyncGhostChange(v21, v20, v19);
    v22 = *(_QWORD *)a2;
    v25 = (void *)ReferenceDwmApiPort(v24, v23);
    DwmAsyncNotifyAnimationChange(v25, 0, v22);
    v26 = *v3;
    v29 = (void *)ReferenceDwmApiPort(v28, v27);
    DwmAsyncNotifyAnimationChange(v29, 0, v26);
    v13 = 3;
  }
  SetOrClrWF(0, (struct tagWND *)v3, 0xE01u, 1);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 20LL) & 0x20) != 0 )
  {
    SetOrClrWF(0, a2, 0x420u, 1);
    SetOrClrWF(1, (struct tagWND *)v3, 0x420u, 1);
    v30 = 1LL;
  }
  else
  {
    v30 = (__int64)a2;
  }
  SetVisible((__int64)a2, 0x10u);
  if ( !*(_DWORD *)(W32GetUserSessionState(v32, v31) + 71872) )
  {
    v13 = 1;
  }
  xxxWindowEvent(0x8003u, (__int64 *)a2, 0, 0, v13);
  xxxSetWindowPos((struct tagWND *)v3, v30, v38, SDWORD1(v38), DWORD2(v38) - v38, HIDWORD(v38) - DWORD1(v38), v6);
  xxxNotifyShellOfWindowSwap(a2, (struct tagWND *)v3);
  if ( v18 )
  {
    v35 = *v3;
    v36 = (void *)ReferenceDwmApiPort(v34, v33);
    DwmAsyncNotifyAnimationChange(v36, 1, v35);
  }
}
