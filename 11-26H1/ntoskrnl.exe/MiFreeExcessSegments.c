/*
 * XREFs of MiFreeExcessSegments
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     KeSetEvent
 *     MiShouldTrimUnusedSegments
 *     PsGetNextPartition
 */

int __fastcall MiFreeExcessSegments(ULONG_PTR *a1)
{
  _QWORD *NextPartition; // rax
  __int64 v2; // r9
  _QWORD *i; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rbx

  if ( !a1 )
  {
    a1 = &MiSystemPartition;
  }
  NextPartition = (_QWORD *)a1[2156];
  if ( a1[2888] >= (unsigned __int64)NextPartition )
  {
    LODWORD(NextPartition) = MiShouldTrimUnusedSegments(a1);
    if ( (_DWORD)NextPartition )
    {
      if ( v2 )
      {
        NextPartition = *(_QWORD **)(v2 + 2440);
        if ( NextPartition )
        {
          LODWORD(NextPartition) = KeSetEvent((PRKEVENT)(v2 + 2168), 0, 0);
        }
      }
      else
      {
        for ( i = 0LL; ; i = v5 )
        {
          NextPartition = PsGetNextPartition(i);
          v5 = NextPartition;
          if ( !NextPartition )
          {
            break;
          }
          v4 = *NextPartition;
          if ( *(_QWORD *)(*v5 + 2440LL) )
          {
            KeSetEvent((PRKEVENT)(v4 + 2168), 0, 0);
          }
        }
      }
    }
  }
  return (int)NextPartition;
}
