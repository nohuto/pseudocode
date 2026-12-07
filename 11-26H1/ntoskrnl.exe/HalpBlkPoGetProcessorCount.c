/*
 * XREFs of HalpBlkPoGetProcessorCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpBlkPoGetProcessorCount(int a1)
{
  unsigned int v2; // r8d
  __int64 i; // r10
  unsigned int v4; // ecx

  if ( a1 == -1 )
  {
    return (unsigned int)HalpBlkNumberProcessors;
  }
  else
  {
    v2 = 0;
    for ( i = 0LL; (unsigned int)i < (unsigned int)HalpBlkNumberProcessors; v2 = v4 )
    {
      v4 = v2 + 1;
      if ( a1 != *(_DWORD *)(*(_QWORD *)(HalpBlkPcr + 8 * i) + 24LL) )
      {
        v4 = v2;
      }
      i = (unsigned int)(i + 1);
    }
  }
  return v2;
}
