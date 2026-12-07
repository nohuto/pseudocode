/*
 * XREFs of HalpLbrInitialize
 * Callers:
 *     HalpInitializeProfiling
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuInfo
 *     HalpIsHvPresent
 *     HalpLbrInitializeIntel
 *     HviGetHypervisorFeatures
 */

char HalpLbrInitialize()
{
  __int64 (__fastcall *v0)(int); // rax
  unsigned __int8 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int8 v13; // [rsp+21h] [rbp-1Fh] BYREF
  char v14[6]; // [rsp+22h] [rbp-1Eh] BYREF
  __int128 v15; // [rsp+28h] [rbp-18h] BYREF

  LOBYTE(v0) = HalpFeatureBits;
  v14[0] = 0;
  v13 = 0;
  v12 = 0;
  HalpLbrIsInitialized = 0;
  v15 = 0LL;
  if ( (HalpFeatureBits & 1) != 0 )
  {
    if ( !HalpIsHvPresent()
      || (HviGetHypervisorFeatures(&v15), LODWORD(v0) = HIDWORD(v15) >> 26, (HIDWORD(v15) & 0x4000000) != 0) )
    {
      LOBYTE(v0) = HalpGetCpuInfo(v14, 0LL, &v13, &v12);
      if ( (_BYTE)v0 )
      {
        LOBYTE(v0) = v12;
        if ( v12 == 2 )
        {
          LOBYTE(v0) = HalpLbrInitializeIntel(v14[0], v13);
        }
        else
        {
          if ( v12 != 1 )
          {
            return (char)v0;
          }
          _RAX = 0x80000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX < 0x80000022 )
          {
            goto LABEL_9;
          }
          _RAX = 2147483682LL;
          __asm { cpuid }
          if ( (_RAX & 2) == 0 )
          {
            goto LABEL_9;
          }
          HalpLbrType = 3;
          HalpLbrStackSize = ((unsigned int)_RBX >> 4) & 0x3F;
          if ( HalpLbrStackSize )
          {
            HalpLbrMostSignificantFromAddrBit = 62;
            LOBYTE(v0) = 1;
            HalpLbrMostSignificantToAddrBit = 60;
          }
          else
          {
LABEL_9:
            LOBYTE(v0) = 0;
          }
        }
        if ( (_BYTE)v0 )
        {
          HalpLbrIsInitialized = 1;
          off_140E00BE8[0] = (__int64 (__fastcall *)())HalpLbrCaptureStack;
          off_140E00BF0[0] = (__int64 (__fastcall *)())HalpLbrClearStack;
          off_140E00BF8[0] = (__int64 (__fastcall *)())HalpLbrConfigureRecording;
          off_140E00C00[0] = (__int64 (__fastcall *)())HalpLbrGetInformation;
          off_140E00C08[0] = (__int64 (__fastcall *)())HalpLbrResumeRecording;
          off_140E00C10[0] = (__int64 (__fastcall *)())HalpLbrStartRecording;
          v0 = HalpLbrStopRecording;
          off_140E00C18[0] = (__int64 (__fastcall *)())HalpLbrStopRecording;
        }
      }
    }
  }
  return (char)v0;
}
