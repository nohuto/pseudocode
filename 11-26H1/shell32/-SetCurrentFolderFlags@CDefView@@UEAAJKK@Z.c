/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x1803443E0
 * Callers:
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x18034568C (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 360) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 172) + 72LL))(*((_QWORD *)this + 172));
  return 0LL;
}
