/*
 * XREFs of VmInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     ExInitializeLookasideListExInternal
 *     ExRegisterHost
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     VmInitializeProcessor
 *     VmpAllocateFeaturesBitmap
 */

__int64 __fastcall VmInitSystem(int a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+17h] BYREF
  __int64 (__fastcall **v5)(int, int, int, int, __int64, int); // [rsp+58h] [rbp+1Fh]
  _QWORD v6[6]; // [rsp+60h] [rbp+27h] BYREF

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v4 = 65537;
      v5 = &VmpHostInterface;
      v6[0] = 65544LL;
      v6[1] = &v4;
      v6[2] = 512LL;
      v6[3] = VmHostRegistrationCallback;
      v6[4] = 0LL;
      result = ExRegisterHost(&VmpExtensionHost, 1LL, (__int64)v6);
      if ( (int)result < 0 )
      {
        return result;
      }
      ExInitializeLookasideListExInternal(
        &VmpLargeFaultBatchLookasideList.L.ListHead,
        0LL,
        0LL,
        512,
        0,
        0x8020uLL,
        1649175894,
        0,
        0);
    }
    else if ( a1 == 2 )
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
        (__int64)&unk_140E08F98,
        (__int64)VmpTracingEnabledCallback,
        0LL);
      *(_QWORD *)&VmpTraceLoggingProvider = &unk_140E08F98;
    }
    return 0LL;
  }
  else
  {
    VmpFeaturesBitmapEmpty = (__int64)VmpAllocateFeaturesBitmap();
    if ( VmpFeaturesBitmapEmpty && (VmpFeaturesBitmapRegistered = (PRTL_BITMAP)VmpAllocateFeaturesBitmap()) != 0LL )
    {
      VmpFeaturesBitmap = VmpFeaturesBitmapEmpty;
      v1 = VmInitializeProcessor((__int64)KeGetCurrentPrcb());
      v2 = 0;
      if ( v1 < 0 )
      {
        return (unsigned int)v1;
      }
      return v2;
    }
    else
    {
      return 3221225626LL;
    }
  }
}
