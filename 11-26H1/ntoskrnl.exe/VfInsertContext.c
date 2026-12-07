/*
 * XREFs of VfInsertContext
 * Callers:
 *     <none>
 * Callees:
 *     ViAllocateContextTable
 *     ViFreeContextTable
 *     ViGetContextPointer
 *     ViIsContextIdValid
 *     ViLockContextPointer
 *     ViUnlockContextPointer
 */

void __fastcall VfInsertContext(unsigned __int16 *a1)
{
  int v2; // r8d
  volatile signed __int64 *ContextPointer; // rdi
  char *ContextTable; // rax
  volatile signed __int64 v5; // rax
  __int64 v6; // rcx

  if ( ViVerifierEnabled )
  {
    if ( ViIsContextIdValid(*a1, a1[1]) )
    {
      ContextPointer = (volatile signed __int64 *)ViGetContextPointer(*((_QWORD *)a1 + 1), v2);
      if ( ContextPointer )
      {
        while ( !ViLockContextPointer((signed __int64 *)ContextPointer) )
        {
          ContextTable = ViAllocateContextTable(*a1);
          if ( !ContextTable )
          {
            return;
          }
          if ( !_InterlockedCompareExchange64(ContextPointer, (signed __int64)ContextTable, 0LL) )
          {
            break;
          }
          ViFreeContextTable(ContextTable);
        }
        v5 = *ContextPointer;
        v6 = a1[1];
        if ( !*(_QWORD *)(*ContextPointer + 8 * v6 + 8) )
        {
          *(_QWORD *)(v5 + 8 * v6 + 8) = a1;
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 4));
          _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
        }
        ViUnlockContextPointer(ContextPointer);
      }
    }
  }
}
