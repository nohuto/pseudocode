/*
 * XREFs of ?SetPropertyKey@CPartialPropertyChangeOperation@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18043B760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPartialPropertyChangeOperation::SetPropertyKey(
        CPartialPropertyChangeOperation *this,
        const struct _tagpropertykey *a2)
{
  *(struct _tagpropertykey *)((char *)this + 32) = *a2;
  return 0LL;
}
