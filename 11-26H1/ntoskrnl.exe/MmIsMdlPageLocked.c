/*
 * XREFs of MmIsMdlPageLocked
 * Callers:
 *     MmAreMdlPagesLocked
 *     ViSpMmMapIoSpace_Entry
 *     ViSpMmMapLockedPagesSanityChecks
 * Callees:
 *     MiIsPfn
 *     MiIsPfnLocked
 *     MiSafeLockPage
 *     MiUnlockPage
 */

_BOOL8 __fastcall MmIsMdlPageLocked(unsigned __int64 a1)
{
  char v2; // bl
  __int64 v4; // rdi
  BOOL IsPfnLocked; // esi

  if ( !MiIsPfn(a1) )
  {
    return 1LL;
  }
  if ( dword_140E2F068 == 2 )
  {
    v2 = 17;
  }
  else
  {
    v2 = MiSafeLockPage(a1);
    if ( v2 == 17 )
    {
      return 1LL;
    }
  }
  v4 = 48 * a1 - 0x220000000000LL;
  IsPfnLocked = MiIsPfnLocked(v4);
  if ( v2 != 17 )
  {
    MiUnlockPage(v4, v2);
  }
  return IsPfnLocked;
}
