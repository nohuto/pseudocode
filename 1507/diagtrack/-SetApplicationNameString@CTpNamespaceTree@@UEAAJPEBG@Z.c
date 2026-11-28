/*
 * XREFs of ?SetApplicationNameString@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CTpNamespaceTree::SetApplicationNameString(CTpNamespaceTree *this, const unsigned __int16 *a2)
{
  return CString::Copy((CTpNamespaceTree *)((char *)this + 56), a2);
}
