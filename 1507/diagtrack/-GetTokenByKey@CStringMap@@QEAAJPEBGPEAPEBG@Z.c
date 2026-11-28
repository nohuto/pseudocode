/*
 * XREFs of ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800BACF0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?GetArgumentString@CTpGenericCommand@@UEAAJPEBGPEAPEBG@Z @ 0x1800CB820 (-GetArgumentString@CTpGenericCommand@@UEAAJPEBGPEAPEBG@Z.c)
 *     ?GetArgumentUInt32@CTpGenericCommand@@UEAAJPEBGPEAI@Z @ 0x1800CB830 (-GetArgumentUInt32@CTpGenericCommand@@UEAAJPEBGPEAI@Z.c)
 *     ?GetArgumentUInt64@CTpGenericCommand@@UEAAJPEBGPEA_K@Z @ 0x1800CB870 (-GetArgumentUInt64@CTpGenericCommand@@UEAAJPEBGPEA_K@Z.c)
 *     ?GetArgumentVersion@CTpGenericCommand@@UEAAJPEBGQEAG@Z @ 0x1800CB8C0 (-GetArgumentVersion@CTpGenericCommand@@UEAAJPEBGQEAG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x1800D0E18 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 */

__int64 __fastcall CStringMap::GetTokenByKey(
        CStringMap *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  const unsigned __int16 *pwszToken; // rdx
  struct _TOKEN_VALUE *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  result = CStringMap::FindTokenByKey(this, a2, &v7, a4);
  if ( (int)result >= 0 )
  {
    pwszToken = (const unsigned __int16 *)v7[1].pwszToken;
    if ( pwszToken )
    {
      if ( a3 )
        *a3 = pwszToken;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_0b8d46c093f0a3fb749f574a30ae6289_Traceguids);
      return 2147943568LL;
    }
  }
  return result;
}
