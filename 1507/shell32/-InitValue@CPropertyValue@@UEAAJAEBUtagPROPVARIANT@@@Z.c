/*
 * XREFs of ?InitValue@CPropertyValue@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801E6A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::InitValue(CPropertyValue *this, const struct tagPROPVARIANT *a2)
{
  return PropVariantCopy((PROPVARIANT *)((char *)this + 16), a2);
}
