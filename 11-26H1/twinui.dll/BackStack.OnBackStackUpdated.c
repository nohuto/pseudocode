/*
 * XREFs of ?OnBackStackUpdated@BackStack@@AEAAJXZ
 * Callers:
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z
 * Callees:
 *     ??1StackEntry@@QEAA@XZ
 *     memmove_0
 */

__int64 __fastcall BackStack::OnBackStackUpdated(BackStack *this)
{
  *((_BYTE *)this + 32) = 0;
  while ( *((_QWORD *)this + 1) && !*(_DWORD *)(*(_QWORD *)this + 8LL) )
  {
    StackEntry::~StackEntry(*(StackEntry **)this);
    if ( *((_QWORD *)this + 1) != 1LL )
    {
      memmove_0(*(void **)this, (const void *)(*(_QWORD *)this + 24LL), 24 * (*((_QWORD *)this + 1) - 1LL));
    }
    --*((_QWORD *)this + 1);
  }
  return 0LL;
}
