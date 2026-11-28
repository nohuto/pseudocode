/*
 * XREFs of ?GetPropertyKey@CPartialPropertyChangeOperation@@UEAAJPEAU_tagpropertykey@@@Z @ 0x18043A420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPartialPropertyChangeOperation::GetPropertyKey(
        CPartialPropertyChangeOperation *this,
        struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((char *)this + 32);
  return 0LL;
}
