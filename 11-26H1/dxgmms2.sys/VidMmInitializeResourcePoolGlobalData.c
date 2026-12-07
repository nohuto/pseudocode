/*
 * XREFs of ?VidMmInitializeResourcePoolGlobalData@@YAJXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ?VidMmInitializeSystemResourcePool@@YAJXZ
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 VidMmInitializeResourcePoolGlobalData(void)
{
  int v0; // ebx
  unsigned __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // r8

  v0 = VidMmInitializeSystemResourcePool();
  if ( v0 >= 0 )
  {
    v1 = qword_14008C6F8;
    if ( !byte_14008C700 )
    {
      v1 = qword_14008C6F0;
    }
    if ( (int)VidMmRequestIntelligentCarveoutSize(v1) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2278;
      DxgkLogInternalTriageEvent(
        v2,
        0x40000LL,
        v3,
        (__int64)L"Failed to pre-reserve debug IC carveout size",
        2278LL,
        0LL,
        0LL,
        0LL);
    }
  }
  return (unsigned int)v0;
}
