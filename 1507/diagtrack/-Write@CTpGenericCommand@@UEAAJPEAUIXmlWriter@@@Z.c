/*
 * XREFs of ?Write@CTpGenericCommand@@UEAAJPEAUIXmlWriter@@@Z @ 0x1800CB950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpGenericCommand::Write(CTpGenericCommand *this, struct IXmlWriter *a2)
{
  return CTpArgumentSet::Write((CTpGenericCommand *)((char *)this + 24), a2);
}
