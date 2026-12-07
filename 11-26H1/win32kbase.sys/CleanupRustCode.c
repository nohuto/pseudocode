/*
 * XREFs of ?CleanupRustCode@@YAXXZ
 * Callers:
 *     MultiUserNtGreCleanup
 * Callees:
 *     GreDeleteFastMutex
 */

void CleanupRustCode(void)
{
  PSLIST_ENTRY v0; // rax

  if ( !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    while ( 1 )
    {
      v0 = ExpInterlockedPopEntrySList(&unk_1402ACB00);
      if ( !v0 )
      {
        break;
      }
      GreDeleteFastMutex((char *)&v0[-52]);
    }
    if ( unk_1402ACAF0 )
    {
      GreDeleteFastMutex(unk_1402ACAF0);
      unk_1402ACAF0 = 0LL;
    }
    qword_1402ACAE8 = 0LL;
  }
}
