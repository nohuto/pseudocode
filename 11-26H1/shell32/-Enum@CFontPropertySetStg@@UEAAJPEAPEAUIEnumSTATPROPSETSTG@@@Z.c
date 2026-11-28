/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18041E780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFontPropertySetStg::Enum(const struct _tagpropertykey *const *this, struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum(this, (unsigned int)a2, a2);
}
