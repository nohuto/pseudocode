/*
 * XREFs of KiQueryCpuSetsProcessWithLock
 * Callers:
 *     KeQueryCpuSetsProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall KiQueryCpuSetsProcessWithLock(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  __int64 v7; // r8

  if ( (*(_DWORD *)(a1 + 1532) & 0x80u) != 0 )
  {
    v6 = (unsigned __int16)KiMaximumGroups;
    v5 = 0LL;
    if ( a4 )
    {
      v7 = *(_QWORD *)(a1 + 1736);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 1744);
    }
  }
  else
  {
    v5 = 0LL;
    v6 = 1;
    if ( a4 )
    {
      v7 = a1 + 1736;
    }
    else
    {
      v7 = a1 + 1744;
    }
  }
  if ( a3 >= v6 )
  {
    a3 = v6;
  }
  if ( a3 )
  {
    do
    {
      *(_QWORD *)(a2 + 8 * v5) = *(_QWORD *)(v7 + 8 * v5);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < a3 );
  }
  return v6;
}
