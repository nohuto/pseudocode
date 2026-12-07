/*
 * XREFs of HalpHvInitDiscard
 * Callers:
 *     HalpHvInitSystem
 * Callees:
 *     HalpEnlightenmentInitialize
 */

__int64 __fastcall HalpHvInitDiscard(__int64 a1)
{
  HalpEnlightenmentInitialize();
  if ( HalpHvCpuManager )
  {
    HalpHvSecureCpuResume = 1;
    if ( qword_140FBC2B0 )
    {
      HalpHvSleepEnlightenedCpuManager = 1;
    }
    if ( qword_140FBC2F0 )
    {
      HalpHvWheaEnlightenedCpuManager = 1;
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x200) != 0 )
  {
    HalpHvSecureCpuResume = 1;
  }
  if ( qword_140FBC320 )
  {
    HalpHvWheaEnlightenedPartitionManager = 1;
  }
  off_140E008F8[0] = (__int64 (__fastcall *)())HalpPrepareForBugcheck;
  off_140E00A00[0] = (__int64 (__fastcall *)())HalpSaveAndDisableEnlightenment;
  off_140E00A08[0] = (__int64 (__fastcall *)())HalpRestoreHvEnlightenment;
  return 0LL;
}
