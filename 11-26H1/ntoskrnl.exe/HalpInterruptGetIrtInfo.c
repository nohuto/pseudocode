/*
 * XREFs of HalpInterruptGetIrtInfo
 * Callers:
 *     HaliQuerySystemInformation
 *     HalpQueryAcpiResourceRequirements
 * Callees:
 *     HalpHvCpuid
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalQueryMaximumProcessorCount
 */

__int64 __fastcall HalpInterruptGetIrtInfo(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // ebx
  unsigned int MaximumProcessorCount; // eax
  int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v1 = HalpPciMcfgTableSegments;
  if ( !HalpPciMcfgTableSegments )
  {
    v1 = 1;
  }
  *(_DWORD *)a1 = v1;
  v9 = 0LL;
  *(_QWORD *)(a1 + 4) = 150 * (unsigned int)HalQueryMaximumProcessorCount();
  if ( HalpIsMicrosoftCompatibleHvLoaded() )
  {
    HalpHvCpuid(0x40000000u, &v9);
    if ( (unsigned int)v9 >= 0x40000006 )
    {
      HalpHvCpuid(0x40000006u, &v9);
      if ( (v9 & 0x20) != 0 )
      {
        HalpHvCpuid(0x40000005u, &v9);
        v3 = *(_DWORD *)(a1 + 4);
        MaximumProcessorCount = HalQueryMaximumProcessorCount();
        v5 = DWORD2(v9);
        if ( DWORD2(v9) < HalpInterruptProcessorsStarted * (v3 / MaximumProcessorCount) )
        {
          v6 = DWORD2(v9) / HalpInterruptProcessorsStarted;
          *(_DWORD *)(a1 + 4) = v6 * HalQueryMaximumProcessorCount();
        }
        v7 = *(_DWORD *)(a1 + 4);
        *(_DWORD *)(a1 + 8) = v5 - HalpInterruptProcessorsStarted * (v7 / (unsigned int)HalQueryMaximumProcessorCount());
      }
    }
  }
  return 0LL;
}
