/*
 * XREFs of ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x18009651C
 * Callers:
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18031764C (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x1803176E0 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall BackStack::OnBackStackUpdated(BackStack *this)
{
  *((_BYTE *)this + 32) = 0;
  while ( *((_QWORD *)this + 1) && !*(_DWORD *)(*(_QWORD *)this + 8LL) )
  {
    StackEntry::~StackEntry(*(StackEntry **)this);
    if ( *((_QWORD *)this + 1) != 1LL )
      memmove_0(*(void **)this, (const void *)(*(_QWORD *)this + 24LL), 24 * (*((_QWORD *)this + 1) - 1LL));
    --*((_QWORD *)this + 1);
  }
  return 0LL;
}
