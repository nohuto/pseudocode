/*
 * XREFs of ?OnHostWindowDying@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowList::OnHostWindowDying(CWindowList *this, struct CWindowData *a2)
{
  *(_QWORD *)(*((_QWORD *)a2 + 81) + 656LL) = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59) + 144LL))(
    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
    *((_QWORD *)a2 + 5));
  CWindowList::ShowProjectionBorder(this, *((struct CWindowData **)a2 + 81), 0);
  *(_DWORD *)(*((_QWORD *)a2 + 81) + 456LL) = 0;
}
