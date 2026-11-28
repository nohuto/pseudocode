/*
 * XREFs of ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x18014E674
 * Callers:
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180529A64 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 */

__int64 __fastcall CEventResult::Wait(void **this, __int64 a2, unsigned int a3, int *a4)
{
  unsigned int v6; // eax

  v6 = SHProcessMessagesUntilEvent((HWND)this, this[1], a3);
  if ( a4 )
    *a4 = v6 == 258;
  return *((unsigned int *)this + 4);
}
