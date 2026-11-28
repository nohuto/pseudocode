/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804A7E14
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804A9440 (-CreateInstance@-$CComCreator@V-$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804AC810 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804A7A08 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *lpMem)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)lpMem);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
