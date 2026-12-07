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
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  struct tagWND *v18; // rdi
  __int64 v19; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // edx
  __int64 v29; // r8

  EnterCrit(0LL, 0LL);
  v9 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v17 = WindowFromCacheDC(a1, v14, v15, v16);
    v18 = (struct tagWND *)v17;
    if ( v17 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v17);
      v22 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v22 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v19) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 520LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v22, v19, v21) + 20056) )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 20056) + 144LL);
      }
      else
      {
        v26 = 0LL;
      }
      v27 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v27 + 24)
        && NonChildAncestor != *(struct tagWND **)(v27 + 168)
        && v26
        && ((struct tagWND *)v26 == v18
         || (unsigned int)IsChild(v26, (__int64)v18)
         || (unsigned int)IsTopmostRealApp(v18, v28, v29))
        && *(char *)(*((_QWORD *)v18 + 5) + 24LL) >= 0 )
      {
        v9 = 0;
      }
    }
  }
  v10 = GreSelectPalette(a1, a2, v9);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v10;
}
