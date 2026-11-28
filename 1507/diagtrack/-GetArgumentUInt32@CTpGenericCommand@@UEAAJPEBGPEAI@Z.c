/*
 * XREFs of ?GetArgumentUInt32@CTpGenericCommand@@UEAAJPEBGPEAI@Z @ 0x1800CB830
 * Callers:
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 * Callees:
 *     ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154 (-GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z.c)
 */

__int64 __fastcall CTpGenericCommand::GetArgumentUInt32(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  wchar_t *String; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  String = 0LL;
  result = CStringMap::GetTokenByKey((CTpGenericCommand *)((char *)this + 32), a2, (const unsigned __int16 **)&String);
  if ( (int)result >= 0 )
  {
    *a3 = _wtoi(String);
    return 0LL;
  }
  return result;
}
