/*
 * XREFs of ?SetArgumentString@CTpGenericCommand@@UEAAJPEBG0@Z @ 0x1800CB920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpGenericCommand::SetArgumentString(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CStringMap::AddToken((CTpGenericCommand *)((char *)this + 32), a2, a3);
}
