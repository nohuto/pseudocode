/*
 * XREFs of ?GetArgumentString@CTpGenericCommand@@UEAAJPEBGPEAPEBG@Z @ 0x1800CB820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpGenericCommand::GetArgumentString(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3)
{
  return CStringMap::GetTokenByKey((CTpGenericCommand *)((char *)this + 32), a2, a3);
}
