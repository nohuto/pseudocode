/*
 * XREFs of ?GetArgumentByIndex@CTpGenericCommand@@UEAAJHPEAPEBG0@Z @ 0x1800CB810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpGenericCommand::GetArgumentByIndex(
        CTpGenericCommand *this,
        unsigned int a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4)
{
  return CStringMap::GetTokenByIndex((CTpGenericCommand *)((char *)this + 32), a2, a3, a4);
}
