/*
 * XREFs of KiIsNXSupported
 * Callers:
 *     KiInitializeNxSupportDiscard
 * Callees:
 *     KiGetCpuVendor
 */

char KiIsNXSupported()
{
  char v5; // bl
  bool v6; // zf
  char result; // al

  _RAX = 2147483649LL;
  __asm { cpuid }
  if ( (_RDX & 0x100000) != 0 )
  {
    return 1;
  }
  v5 = 0;
  v6 = (unsigned int)KiGetCpuVendor() == 1;
  result = 1;
  if ( v6 )
  {
    return result;
  }
  return v5;
}
