/*
 * XREFs of HalpMcaResumeProcessorConfig
 * Callers:
 *     HalpDpPostReplaceInitialization
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpCmciInitProcessor
 *     HalpIsCmciImplemented
 *     HalpMcaSetProcessorConfig
 *     memset_0
 */

void __fastcall HalpMcaResumeProcessorConfig(int a1)
{
  __int64 i; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r8
  _BYTE v8[976]; // [rsp+20h] [rbp-3E8h] BYREF

  memset_0(v8, 0, 0x3CCuLL);
  if ( (HalpFeatureBits & 0xC) != 0 )
  {
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      v3 = *(_QWORD *)(i + 172);
      if ( a1 )
      {
        if ( a1 == 1 )
        {
          HalpMcaSetProcessorConfig((__int64)HalpMceErrorSource, *(_QWORD *)(i + 172));
          if ( HalpIsCmciImplemented(v5, v4, v6) )
          {
            HalpCmciInitProcessor((__int64)HalpCmcErrorSource, v3, v7);
          }
        }
      }
      else
      {
        memset_0(v8, 0, 0x3CCuLL);
        PshedGetErrorSourceInfo(0LL, (__int64)v8);
        HalpMcaSetProcessorConfig((__int64)v8, v3);
      }
    }
  }
}
