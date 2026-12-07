/*
 * XREFs of KiGetProcessCpuSetMaskPointer
 * Callers:
 *     KeSetCpuSetsProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetProcessCpuSetMaskPointer(__int64 a1, int a2, _DWORD *a3)
{
  if ( (*(_DWORD *)(a1 + 1532) & 0x80u) != 0 )
  {
    *a3 = (unsigned __int16)KiMaximumGroups;
    if ( a2 )
    {
      return *(_QWORD *)(a1 + 1736);
    }
    else
    {
      return *(_QWORD *)(a1 + 1744);
    }
  }
  else
  {
    *a3 = 1;
    if ( a2 )
    {
      return a1 + 1736;
    }
    else
    {
      return a1 + 1744;
    }
  }
}
