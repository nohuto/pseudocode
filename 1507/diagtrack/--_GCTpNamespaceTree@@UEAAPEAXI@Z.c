/*
 * XREFs of ??_GCTpNamespaceTree@@UEAAPEAXI@Z @ 0x1800CC150
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpNamespaceTree@@UEAA@XZ @ 0x1800CC188 (--1CTpNamespaceTree@@UEAA@XZ.c)
 */

CTpNamespaceTree *__fastcall CTpNamespaceTree::`scalar deleting destructor'(CTpNamespaceTree *this, char a2)
{
  CTpNamespaceTree::~CTpNamespaceTree(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
