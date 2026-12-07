/*
 * XREFs of HvipApertureDetectParameters
 * Callers:
 *     HviEnterKernelAperture
 * Callees:
 *     HviGetHardwareFeatures
 *     HviIsKernelApertureAvailable
 */

char HvipApertureDetectParameters()
{
  bool v5; // bl
  char result; // al
  char v7; // di
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v8 = 0LL;
  v5 = (_DWORD)_RBX == 1970169159 && (_DWORD)_RDX == 1231384169 && (_DWORD)_RCX == 1818588270;
  result = HviIsKernelApertureAvailable();
  if ( result )
  {
    v7 = 0;
    HviGetHardwareFeatures((__int64)&v8);
    result = (v8 & 0x8000) != 0;
  }
  else
  {
    v7 = 1;
  }
  byte_140E67FE5 = v5;
  byte_140E0CE02 = v7;
  byte_140E67FE4 = result;
  byte_140E67FE6 = 1;
  return result;
}
