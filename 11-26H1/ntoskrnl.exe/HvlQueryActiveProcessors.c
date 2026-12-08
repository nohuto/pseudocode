/*
 * XREFs of HvlQueryActiveProcessors
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryActiveProcessors(_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *a1, _DWORD *a2)
{
  __int64 result; // rax
  LOGICAL_PROCESSOR_RELATIONSHIP Relationship; // ecx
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
    Relationship = a1->Relationship;
    v5 = HvlpLogicalProcessorRegions;
    if ( HvlpActiveProcessorCount < (unsigned int)Relationship )
    {
      Relationship = HvlpActiveProcessorCount;
    }
    for ( ; Relationship; --Relationship )
    {
      v6 = v5[1];
      v5 += 26;
      *a2++ = v6;
    }
    result = a1->Relationship < (unsigned int)HvlpActiveProcessorCount ? 0xC0000023 : 0;
  }
  else
  {
    result = 0LL;
  }
  a1->Relationship = HvlpActiveProcessorCount;
  return result;
}
