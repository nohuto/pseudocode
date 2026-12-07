/*
 * XREFs of ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z
 */

__int64 __fastcall CACLMulti::Clone(CACLMulti *this, HDSA **a2)
{
  return CACLMulti_Create(a2, this);
}
