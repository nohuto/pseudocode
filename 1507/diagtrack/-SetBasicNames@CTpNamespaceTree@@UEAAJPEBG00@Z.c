/*
 * XREFs of ?SetBasicNames@CTpNamespaceTree@@UEAAJPEBG00@Z @ 0x1800CC3B0
 * Callers:
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 */

int __fastcall CTpNamespaceTree::SetBasicNames(
        CTpNamespaceTree *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int result; // eax

  if ( !a2 || (result = CString::Copy((CTpNamespaceTree *)((char *)this + 8), a2), result >= 0) )
  {
    if ( !a3 || (result = CString::Copy((CTpNamespaceTree *)((char *)this + 24), a3), result >= 0) )
    {
      if ( !a4 )
        return 0;
      result = CString::Copy((CTpNamespaceTree *)((char *)this + 40), a4);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}
