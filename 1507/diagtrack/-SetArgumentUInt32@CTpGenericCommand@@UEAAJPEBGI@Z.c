/*
 * XREFs of ?SetArgumentUInt32@CTpGenericCommand@@UEAAJPEBGI@Z @ 0x1800CB930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpGenericCommand::SetArgumentUInt32(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  return CTpArgumentSet::SetArgumentUInt32((CTpGenericCommand *)((char *)this + 24), a2, a3);
}
