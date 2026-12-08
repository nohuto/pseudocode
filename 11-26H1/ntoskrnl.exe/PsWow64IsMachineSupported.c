/*
 * XREFs of PsWow64IsMachineSupported
 * Callers:
 *     CmpSetVersionData
 *     PsGetSupportedProcessorArchitectures
 *     PspSelectMachineForProcess
 * Callees:
 *     PsQuerySystemDllInfo
 *     RtlWow64GetEquivalentMachineCHPE
 */

__int64 __fastcall PsWow64IsMachineSupported(__int16 a1)
{
  __int16 EquivalentMachineCHPE; // ax
  int v2; // r9d
  __int16 v3; // cx
  int i; // edx
  _UNKNOWN **SystemDllInfo; // rax
  int v6; // edx
  __int16 v7; // r8

  if ( a1 )
  {
    EquivalentMachineCHPE = RtlWow64GetEquivalentMachineCHPE(a1);
    if ( EquivalentMachineCHPE == v3 )
    {
      for ( i = v2; i < 6; i = v6 + 1 )
      {
        SystemDllInfo = PsQuerySystemDllInfo(i);
        if ( SystemDllInfo && (*(_DWORD *)SystemDllInfo & 8) != 0 && *((_WORD *)SystemDllInfo + 1) == v7 )
        {
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}
