/*
 * XREFs of HalpSetPlatformFlags
 * Callers:
 *     HalpSetupAcpiPhase0
 * Callees:
 *     strstr
 */

void __fastcall HalpSetPlatformFlags(__int64 a1, __int64 a2)
{
  const char *v2; // rcx

  if ( (!a2 || (v2 = *(const char **)(a2 + 216)) == 0LL || !strstr(v2, "FORCELEGACYPLATFORM"))
    && (unsigned __int8)byte_140FBC0C8 >= 5u )
  {
    if ( (dword_140FBC130 & 0x100000) != 0 )
    {
      HalpPlatformFlags &= ~1u;
    }
    if ( (word_140FBC12D & 2) == 0 )
    {
      HalpPlatformFlags &= ~2u;
    }
    if ( (word_140FBC12D & 0x20) != 0 )
    {
      HalpPlatformFlags &= ~4u;
    }
    off_140E00AC0[0] = HalpAcpiAoacCapable;
    if ( (dword_140FBC130 & 0x200000) != 0 )
    {
      HalpPlatformFlags |= 8u;
    }
  }
}
