/*
 * XREFs of HalGetEnvironmentVariable
 * Callers:
 *     NtQuerySystemEnvironmentValue
 * Callees:
 *     _stricmp
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 *     strncpy_s
 */

__int64 __fastcall HalGetEnvironmentVariable(const char *a1, unsigned __int16 a2, char *a3)
{
  rsize_t v4; // rdi
  unsigned __int8 v6; // al
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // r8
  bool v10; // zf
  const char *v11; // r8

  v4 = a2;
  if ( HalFirmwareTypeEfi )
  {
    return 7LL;
  }
  if ( stricmp(a1, "LastKnownGood") )
  {
    return 14LL;
  }
  HalpAcquireCmosSpinLock(0);
  __outbyte(0x70u, 0xBu);
  v6 = __inbyte(0x71u);
  LOBYTE(v7) = v6;
  HalpReleaseCmosSpinLock(v8, 113LL, v7);
  v10 = (v9 & 1) == 0;
  v11 = "TRUE";
  if ( v10 )
  {
    v11 = "FALSE";
  }
  strncpy_s(a3, v4, v11, v4 - 1);
  return 0LL;
}
