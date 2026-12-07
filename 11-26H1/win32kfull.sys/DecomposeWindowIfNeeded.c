/*
 * XREFs of ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?IsChildWindowDpiBoundaryDesktopComposed@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     IsToplevelWindowDesktopComposed
 */

__int64 __fastcall DecomposeWindowIfNeeded(struct tagWND *a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v7; // rdx
  void *v8; // rax

  if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) || IsChildWindowDpiBoundaryDesktopComposed(a1) )
  {
    v2 = ComposeWindow(a1, 6);
    DirtyVisRgnTrackers(a1, v3);
    v4 = *((_QWORD *)a1 + 5);
    v5 = *(_QWORD *)a1;
    v6 = *(_DWORD *)(v4 + 28);
    v8 = (void *)ReferenceDwmApiPort(v4, v7);
    DwmAsyncChildStyleChange(v8, v5, -16, v6);
  }
  else
  {
    return 4063234;
  }
  return v2;
}
