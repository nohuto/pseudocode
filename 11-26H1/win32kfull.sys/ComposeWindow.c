/*
 * XREFs of ComposeWindow
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     UpdateWindowMonitor
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     UnsetLayeredWindow
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 *     xxxSetLayeredWindow
 */

__int64 __fastcall ComposeWindow(struct tagWND *a1, char a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // esi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  int v17; // ebx
  void *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  _BYTE v23[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v24; // [rsp+28h] [rbp-10h]
  struct SPRITE *v25; // [rsp+50h] [rbp+18h] BYREF

  v25 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v4) = IsDesktopWindow((__int64)a1);
    if ( v4 && *((_QWORD *)a1 + 3) != *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20312) )
    {
      return 0;
    }
    v9 = *((_QWORD *)a1 + 5);
    LOBYTE(v5) = *(_BYTE *)(v9 + 26) & 8;
    if ( (((a2 & 8) == 0) & (unsigned __int8)~(*(_BYTE *)(v9 + 31) >> 4)) != 0 )
    {
      return (_BYTE)v5 == 0 ? 0x3E0001u : 0;
    }
    else
    {
      if ( (_BYTE)v5 )
      {
        v19 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(v9 + 256));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v19);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) == 0 )
        {
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v20, v21, v22);
          xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
        }
        return 0;
      }
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v23, v5, v9, v8);
      v12 = xxxSetLayeredWindow(a1, 0, &v25);
      v10 = v12;
      if ( v23[0] )
      {
        --*(_DWORD *)(v24 + 28);
      }
      if ( v12 >= 0 )
      {
        v10 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 4 * (a2 & 4 | 1u));
        if ( v10 < 0 )
        {
          UnsetLayeredWindow(a1, 3);
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
          v15 = *((_QWORD *)a1 + 5);
          v16 = *(_QWORD *)a1;
          v17 = *(_DWORD *)(v15 + 232);
          v18 = (void *)ReferenceDwmApiPort(v14, v13);
          DwmAsyncChildStyleChange(v18, v16, -268435456, v17);
        }
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) != 0 )
    {
      v10 = UnsetLayeredWindow(a1, (a2 & 0x10 | 8u) >> 3);
    }
    else
    {
      v10 = 0;
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  return (unsigned int)v10;
}
