/*
 * XREFs of MiIsPageAGapPage
 * Callers:
 *     MiComputePxeWalkAction
 *     MiCreateSystemPageTable
 *     MiInitializeSystemPageTable
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPageAGapPage(PVOID a1, int a2)
{
  int v2; // r9d
  int v3; // r11d
  unsigned int v4; // r10d
  int i; // eax

  v2 = 3;
  if ( a2 <= 3 )
  {
    v2 = a2;
  }
  v3 = 0;
  if ( a2 <= 3 )
  {
    v3 = a2;
  }
  v4 = 0;
LABEL_6:
  if ( v4 >= 2 )
  {
    return 0LL;
  }
  for ( i = v3; ; ++i )
  {
    if ( i > v2 )
    {
      ++v4;
      goto LABEL_6;
    }
    if ( a1 == *(&qword_140E363C0 + 7 * v4 + i) )
    {
      break;
    }
  }
  return 1LL;
}
