/*
 * XREFs of HalSetEnvironmentVariable
 * Callers:
 *     NtSetSystemEnvironmentValue
 * Callees:
 *     _stricmp
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalSetEnvironmentVariable(const char *a1, const char *a2)
{
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  unsigned __int8 v6; // al

  if ( HalFirmwareTypeEfi )
  {
    return 7LL;
  }
  if ( !stricmp(a1, "LastKnownGood") )
  {
    if ( !stricmp(a2, "TRUE") )
    {
      HalpAcquireCmosSpinLock(0);
      __outbyte(0x70u, 0xBu);
      v4 = __inbyte(0x71u);
      __outbyte(0x70u, 0xBu);
      LOBYTE(v5) = v4 | 1;
LABEL_8:
      __outbyte(0x71u, v5);
      HalpReleaseCmosSpinLock(v5, 113LL, 112LL);
      return 0LL;
    }
    if ( !stricmp(a2, "FALSE") )
    {
      HalpAcquireCmosSpinLock(0);
      __outbyte(0x70u, 0xBu);
      v6 = __inbyte(0x71u);
      __outbyte(0x70u, 0xBu);
      LOBYTE(v5) = v6 & 0xFE;
      goto LABEL_8;
    }
  }
  return 16LL;
}
