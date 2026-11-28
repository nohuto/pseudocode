/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18008BD20
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x18008BB70 (CMultipleValues_CreateInstance.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x18008BE30 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback((char *)this + 56, CMultipleValues::s_ClearPropVariant);
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  return PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2);
}
