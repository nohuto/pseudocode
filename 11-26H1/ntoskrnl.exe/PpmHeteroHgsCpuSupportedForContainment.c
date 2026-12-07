/*
 * XREFs of PpmHeteroHgsCpuSupportedForContainment
 * Callers:
 *     PpmHeteroHgsDetectContainmentPresence
 * Callees:
 *     KeIsEmptyGroupMask
 *     PpmHeteroIsAmdCpuSupportedForContainment
 *     PpmHeteroIsIntelCpuSupportedForContainment
 */

bool PpmHeteroHgsCpuSupportedForContainment()
{
  char v0; // bl
  unsigned __int16 v1; // si
  unsigned __int16 v2; // di
  __int64 v3; // rcx
  char *CurrentPrcb; // rdi
  int v5; // edx

  v0 = 0;
  if ( (unsigned __int16)KiActiveGroups <= 1u )
  {
    v1 = 0;
    v2 = 0;
    if ( !KeNumberNodes )
    {
      goto LABEL_8;
    }
    do
    {
      v3 = KeNodeBlock[v2];
      if ( v3 && !KeIsEmptyGroupMask((unsigned __int64 *)(v3 + 16)) )
      {
        ++v1;
      }
      ++v2;
    }
    while ( v2 < (unsigned __int16)KeNumberNodes );
    if ( v1 <= 1u )
    {
LABEL_8:
      CurrentPrcb = (char *)KeGetCurrentPrcb();
      return PpmHeteroIsIntelCpuSupportedForContainment(CurrentPrcb)
          || PpmHeteroIsAmdCpuSupportedForContainment(CurrentPrcb, v5) != 0;
    }
  }
  return v0;
}
