/*
 * XREFs of ?SetCommandName@CTpGenericCommand@@UEAAJPEBG@Z @ 0x1800CB910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpGenericCommand::SetCommandName(CTpGenericCommand *this, const unsigned __int16 *a2)
{
  return CString::Copy((CTpGenericCommand *)((char *)this + 8), a2);
}
