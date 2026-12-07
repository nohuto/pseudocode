/*
 * XREFs of ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 * Callers:
 *     _SelectPalette
 *     NtUserSelectPalette
 * Callees:
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 */

__int64 __fastcall IsTopmostRealApp(struct tagWND *a1, int a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9

  v3 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
  if ( !*(_QWORD *)(v5 + 168) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20056);
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 168) + 16LL) + 464LL) != v6 )
  {
    return 0LL;
  }
  LOBYTE(v3) = a1 == FindNextTopWindow::NextTopWindow(0LL, 0LL, 2LL, v6);
  return v3;
}
