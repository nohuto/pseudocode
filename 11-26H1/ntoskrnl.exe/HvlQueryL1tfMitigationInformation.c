/*
 * XREFs of HvlQueryL1tfMitigationInformation
 * Callers:
 *     KeQuerySpeculationControlInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryL1tfMitigationInformation(int *a1)
{
  int v3; // ecx
  unsigned int v4; // r9d
  int v5; // ecx

  if ( (HvlpRootFlags & 1) == 0 )
  {
    return 3221225659LL;
  }
  v3 = *a1;
  if ( KeGetCurrentPrcb()->CpuVendor == 2 )
  {
    v4 = v3 & 0xFFF9FFFF | 0x20000 | ((HvlpGuestStateScrubbingStatus & 3) != 0 ? 0x40000 : 0);
    if ( (HvlpGuestStateScrubbingStatus & 0x80u) != 0 || (HvlpGuestStateScrubbingStatus & 0x38) == 0x10 )
    {
      v5 = 0x80000;
    }
    else
    {
      v5 = 0;
    }
    *a1 = v4 & 0xFF87FFFF | v5 & 0xFF8FFFFF | ((HvlpGuestStateScrubbingStatus & 0x14) == 0 ? 0x100000 : 0);
  }
  else
  {
    *a1 = v3 | 0x60000;
  }
  return 0LL;
}
