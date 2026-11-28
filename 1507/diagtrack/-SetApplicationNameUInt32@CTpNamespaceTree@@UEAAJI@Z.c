/*
 * XREFs of ?SetApplicationNameUInt32@CTpNamespaceTree@@UEAAJI@Z @ 0x1800CC430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTpNamespaceTree::SetApplicationNameUInt32(CTpNamespaceTree *this, unsigned int a2)
{
  return CString::Sprintf((CTpNamespaceTree *)((char *)this + 56), L"%u", a2);
}
