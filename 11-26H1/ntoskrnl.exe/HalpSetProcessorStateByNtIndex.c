/*
 * XREFs of HalpSetProcessorStateByNtIndex
 * Callers:
 *     HalpInterruptStartProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpSetProcessorStateByNtIndex(unsigned int a1, int a2)
{
  unsigned int v3; // edx
  unsigned int i; // edx
  _DWORD *v5; // r10

  if ( a1 < (unsigned int)HalpInterruptProcessorCount )
  {
    for ( i = 0; i < (unsigned int)HalpInterruptProcessorCount; ++i )
    {
      v5 = (_DWORD *)(HalpInterruptProcessorState + ((unsigned __int64)i << 6));
      if ( *v5 == a2 )
      {
        v3 = 0;
        *(_QWORD *)(HalpInterruptProcessorStateByNtIndex + 8LL * a1) = v5;
        return v3;
      }
    }
    return (unsigned int)-1073741275;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
