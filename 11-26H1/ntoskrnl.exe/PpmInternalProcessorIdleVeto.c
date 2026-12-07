/*
 * XREFs of PpmInternalProcessorIdleVeto
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall PpmInternalProcessorIdleVeto(unsigned int a1, unsigned int a2, char a3)
{
  __int64 v4; // rbx
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8

  v4 = a2;
  if ( a1 < (unsigned int)KeNumberProcessors_0 )
  {
    v6 = *(_QWORD *)(KeGetPrcb(a1) + 35008);
    if ( v6 )
    {
      if ( (unsigned int)v4 < *(_DWORD *)(v6 + 40) )
      {
        v5 = 0;
        v7 = 352 * v4;
        if ( a3 )
        {
          _InterlockedOr((volatile signed __int32 *)(v7 + v6 + 1352), 0x80000000);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(v7 + v6 + 1352), 0x7FFFFFFFu);
        }
      }
      else
      {
        return (unsigned int)-1073741584;
      }
    }
    else
    {
      return (unsigned int)-1073741653;
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return v5;
}
