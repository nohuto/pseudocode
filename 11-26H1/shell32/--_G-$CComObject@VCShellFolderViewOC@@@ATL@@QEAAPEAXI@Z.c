/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804E6B2C
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804EB700 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 *     CShellFolderViewOC_CreateInstance @ 0x1804EC770 (CShellFolderViewOC_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804E6878 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x150);
  return a1;
}
