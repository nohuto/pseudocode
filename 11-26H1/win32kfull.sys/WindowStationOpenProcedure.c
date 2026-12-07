/*
 * XREFs of WindowStationOpenProcedure
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowStationOpenProcedure(__int64 a1, int a2, __int64 a3)
{
  int *v4; // rdi
  int v5; // ebx
  _QWORD *i; // rcx

  v4 = *(int **)(a1 + 32);
  if ( *(_WORD *)(a1 + 40) )
  {
    if ( !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(a1 + 24)) )
    {
      v5 = *v4;
      if ( (unsigned int)PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24)) != v5 )
      {
        return 3221225506LL;
      }
    }
  }
  if ( (v4[8] & 0x100) == 0 )
  {
    return 0LL;
  }
  for ( i = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64648); *i; i = (_QWORD *)(*i + 8LL) )
  {
    ;
  }
  LockObjectAssignment((__int64)i, (__int64)v4);
  v4[8] &= ~0x100u;
  return 0x40000000LL;
}
