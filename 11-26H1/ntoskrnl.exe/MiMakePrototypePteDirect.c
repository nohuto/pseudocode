/*
 * XREFs of MiMakePrototypePteDirect
 * Callers:
 *     MiAddMappedPtesPadding
 *     MiCombineInitialFinish
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiExpandSharedZeroCluster
 *     MiHandleForkPagefilePte
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiHandleForkValidProtoPte
 *     MiMakeAccessEntryForProtoPte
 *     MiMakePerSessionProtoPte
 *     MiMapImageScpCfgPages
 *     MiPteForTrimmedProto
 *     MiResolveSharedZeroFault
 *     MiTrimSystemImagePages
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakePrototypePteDirect(unsigned __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax

  v1 = qword_140E37F60;
  if ( a1 >= qword_140E37F60 && a1 < qword_140E37F60 + qword_140E37F68 )
  {
    v2 = 1024LL;
    v3 = 1040LL;
  }
  else
  {
    v1 = qword_140E37F50;
    v2 = 0x800000000000400LL;
    v3 = 0x800000000000410LL;
  }
  v4 = ((a1 - v1) << 9) & 0x3FFFFFFFFFF000LL;
  result = v2 | v4;
  if ( qword_140E2DB00 )
  {
    if ( (qword_140E2DB00 & result) != 0 )
    {
      return v3 | v4;
    }
    else
    {
      return qword_140E2DB00 | v2 | v4;
    }
  }
  return result;
}
