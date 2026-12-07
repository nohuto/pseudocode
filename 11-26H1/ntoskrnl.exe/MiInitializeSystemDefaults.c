/*
 * XREFs of MiInitializeSystemDefaults
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible
 *     HvlpQueryExtendedCapabilities
 *     MiCompensateForProcessorErrata
 */

char __fastcall MiInitializeSystemDefaults(__int64 a1)
{
  ULONG v1; // eax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  byte_140E36A6C = 4;
  byte_140E2DADA = KeGetCurrentPrcb()->CpuVendor == 1;
  MiCompensateForProcessorErrata(a1);
  v1 = HvlpFlags >> 12;
  v3 = 0LL;
  if ( (HvlpFlags & 0x1000) != 0 )
  {
    LOBYTE(v1) = HviIsHypervisorMicrosoftCompatible();
    if ( (_BYTE)v1 )
    {
      LOBYTE(v1) = HvlpQueryExtendedCapabilities(&v3);
      if ( (_BYTE)v1 )
      {
        LOBYTE(v1) = v3;
        if ( (v3 & 2) != 0 )
        {
          dword_140E36988 |= 1u;
        }
        if ( (v3 & 4) != 0 )
        {
          dword_140E36988 |= 2u;
        }
        if ( (v3 & 0x80u) != 0LL )
        {
          dword_140E36988 |= 6u;
        }
        if ( (v3 & 1) != 0 )
        {
          dword_140E36988 |= 8u;
        }
      }
    }
  }
  return v1;
}
