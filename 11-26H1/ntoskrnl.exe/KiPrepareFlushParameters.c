/*
 * XREFs of KiPrepareFlushParameters
 * Callers:
 *     KeFlushSingleCurrentTb
 *     KeFlushSingleTb
 * Callees:
 *     <none>
 */

char __fastcall KiPrepareFlushParameters(int a1, unsigned __int64 *a2, _BYTE *a3)
{
  unsigned __int64 v3; // rax
  struct _KTHREAD *CurrentThread; // rax

  if ( KiKvaShadow )
  {
    if ( a1 )
    {
      LOBYTE(v3) = 1;
      *a2 = 0LL;
      *a3 = 1;
    }
    else
    {
      LOBYTE(v3) = 0;
      *a2 = 0LL;
      *a3 = 0;
    }
  }
  else if ( a1 == 1 )
  {
    CurrentThread = KeGetCurrentThread();
    *a3 = 0;
    v3 = CurrentThread->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
    *a2 = v3;
  }
  else
  {
    *a2 = 0LL;
    *a3 = 1;
  }
  return v3;
}
