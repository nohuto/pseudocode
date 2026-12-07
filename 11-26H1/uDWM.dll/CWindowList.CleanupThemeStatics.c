/*
 * XREFs of ?CleanupThemeStatics@CWindowList@@QEAAXXZ
 * Callers:
 *     ?UnloadTheme@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CWindowList::CleanupThemeStatics(CWindowList *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 70);
  if ( v2 )
  {
    operator delete(v2, (const struct std::nothrow_t *)0x18);
    *((_QWORD *)this + 70) = 0LL;
  }
}
