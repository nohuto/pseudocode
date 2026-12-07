/*
 * XREFs of HvlQueryActiveProcessors
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryActiveProcessors(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v4; // ecx
  _DWORD *v5; // r9
  int v6; // eax

  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a2 )
  {
    v4 = *a1;
    v5 = HvlpLogicalProcessorRegions;
    if ( HvlpActiveProcessorCount < v4 )
    {
      v4 = HvlpActiveProcessorCount;
    }
    for ( ; v4; --v4 )
    {
      v6 = v5[1];
      v5 += 26;
      *a2++ = v6;
    }
    result = *a1 < HvlpActiveProcessorCount ? 0xC0000023 : 0;
  }
  else
  {
    result = 0LL;
  }
  *a1 = HvlpActiveProcessorCount;
  return result;
}
