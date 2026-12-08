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
  int v8; // esi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // ebx
  void *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _BYTE v19[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h]
  struct SPRITE *v21; // [rsp+50h] [rbp+18h] BYREF

  v21 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v4) = IsDesktopWindow((__int64)a1);
    if ( v4 && *((_QWORD *)a1 + 3) != *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20312) )
    {
      return 0;
    }
    v7 = *((_QWORD *)a1 + 5);
    LOBYTE(v5) = *(_BYTE *)(v7 + 26) & 8;
    if ( (((a2 & 8) == 0) & (unsigned __int8)~(*(_BYTE *)(v7 + 31) >> 4)) != 0 )
    {
      return (_BYTE)v5 == 0 ? 0x3E0001u : 0;
    }
    else
    {
      if ( (_BYTE)v5 )
      {
        v17 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(v7 + 256));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v17);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) == 0 )
        {
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v18);
          xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
        }
        return 0;
      }
      AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v5);
      v10 = xxxSetLayeredWindow(a1, 0, &v21);
      v8 = v10;
      if ( v19[0] )
      {
        --*(_DWORD *)(v20 + 28);
      }
      if ( v10 >= 0 )
      {
        v8 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 4 * (a2 & 4 | 1u));
        if ( v8 < 0 )
        {
          UnsetLayeredWindow(a1, 3);
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
          v13 = *((_QWORD *)a1 + 5);
          v14 = *(_QWORD *)a1;
          v15 = *(_DWORD *)(v13 + 232);
          v16 = (void *)ReferenceDwmApiPort(v12, v11);
          DwmAsyncChildStyleChange(v16, v14, -268435456, v15);
        }
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) != 0 )
    {
      v8 = UnsetLayeredWindow(a1, (a2 & 0x10 | 8u) >> 3);
    }
    else
    {
      v8 = 0;
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  return (unsigned int)v8;
}
