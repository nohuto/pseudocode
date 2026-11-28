/*
 * XREFs of ?SetArgumentUInt64@CTpGenericCommand@@UEAAJPEBG_K@Z @ 0x1800CB940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpGenericCommand::SetArgumentUInt64(
        CTpGenericCommand *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  return CTpArgumentSet::SetArgumentUInt64((CTpGenericCommand *)((char *)this + 24), a2, a3);
}
