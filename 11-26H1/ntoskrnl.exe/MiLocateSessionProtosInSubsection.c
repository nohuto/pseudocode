/*
 * XREFs of MiLocateSessionProtosInSubsection
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiDereferenceSubsectionProtos
 *     MiGetSharedProtosAtDpc
 *     MiStartingOffset
 * Callees:
 *     <none>
 */

__int64 __fastcall MiLocateSessionProtosInSubsection(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
  {
    return 0LL;
  }
  do
  {
    if ( a2 > *(_DWORD *)(v2 + 64) )
    {
      v2 = *(_QWORD *)(v2 + 8);
    }
    else
    {
      if ( a2 >= *(_DWORD *)(v2 + 64) )
      {
        return v2 & -(__int64)(v2 != 0);
      }
      v2 = *(_QWORD *)v2;
    }
  }
  while ( v2 );
  return v2 & -(__int64)(v2 != 0);
}
