/*
 * XREFs of NtUserSelectPalette
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _IsChild
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     SetOrClrWF
 *     WindowFromCacheDC
 */

__int64 __fastcall NtUserSelectPalette(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  struct tagWND *v17; // rdi
  __int64 v18; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx

  EnterCrit(0LL, 0LL);
  v8 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21040) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v16 = WindowFromCacheDC(a1, v13, v14, v15);
    v17 = (struct tagWND *)v16;
    if ( v16 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v16);
      v20 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v20 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v18) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 520LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v20, v18) + 20056) )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 20056) + 144LL);
      }
      else
      {
        v23 = 0LL;
      }
      v24 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v24 + 24)
        && NonChildAncestor != *(struct tagWND **)(v24 + 168)
        && v23
        && ((struct tagWND *)v23 == v17
         || (unsigned int)IsChild(v23, (__int64)v17)
         || (unsigned int)IsTopmostRealApp(v17, v25))
        && *(char *)(*((_QWORD *)v17 + 5) + 24LL) >= 0 )
      {
        v8 = 0;
      }
    }
  }
  v9 = GreSelectPalette(a1, a2, v8);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
