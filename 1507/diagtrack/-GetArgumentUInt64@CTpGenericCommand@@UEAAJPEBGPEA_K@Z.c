/*
 * XREFs of ?GetArgumentUInt64@CTpGenericCommand@@UEAAJPEBGPEA_K@Z @ 0x1800CB870
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154 (-GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z.c)
 */

__int64 __fastcall CTpGenericCommand::GetArgumentUInt64(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  __int64 result; // rax
  wchar_t *String; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  String = 0LL;
  result = CStringMap::GetTokenByKey((CTpGenericCommand *)((char *)this + 32), a2, (const unsigned __int16 **)&String);
  if ( (int)result >= 0 )
  {
    *a3 = _wtoi64(String);
    return 0LL;
  }
  return result;
}
