/*
 * XREFs of ?GetArgumentVersion@CTpGenericCommand@@UEAAJPEBGQEAG@Z @ 0x1800CB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z @ 0x1800D1154 (-GetTokenByKey@CStringMap@@QEAAJPEBGPEAPEBG@Z.c)
 *     ?ParseVersion@CTpUtils@@SAJPEBGQEAG@Z @ 0x1800D17B0 (-ParseVersion@CTpUtils@@SAJPEBGQEAG@Z.c)
 */

__int64 __fastcall CTpGenericCommand::GetArgumentVersion(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        unsigned __int16 *const a3)
{
  __int64 result; // rax
  unsigned __int16 *v5; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  v5 = 0LL;
  result = CStringMap::GetTokenByKey((CTpGenericCommand *)((char *)this + 32), a2, (const unsigned __int16 **)&v5);
  if ( (int)result >= 0 )
    return CTpUtils::ParseVersion(v5, a3);
  return result;
}
