/*
 * XREFs of ?Parse@CTpGenericCommand@@UEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CB960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpGenericCommand::Parse(CTpGenericCommand *this, struct _TPCXMLR_STATE *a2)
{
  return CTpArgumentSet::Parse((CTpGenericCommand *)((char *)this + 24), a2);
}
