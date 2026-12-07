/*
 * XREFs of ViDeadlockObjectAcquired
 * Callers:
 *     ViDeadlockKeWaitForMultipleObjects_Exit
 *     ViDeadlockKeWaitForSingleObject_Exit
 * Callees:
 *     VfDeadlockAcquireResource
 */

void __fastcall ViDeadlockObjectAcquired(unsigned int a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v8; // rbx
  LONG *v9; // rcx

  if ( a1 )
  {
    v8 = 0LL;
    do
    {
      v9 = *(LONG **)(a2 + 8 * v8);
      if ( (*(_BYTE *)v9 & 0x7F) == 2 )
      {
        VfDeadlockAcquireResource(v9, 1, (unsigned __int64)KeGetCurrentThread(), a3 != 0, a4);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < a1 );
  }
}
