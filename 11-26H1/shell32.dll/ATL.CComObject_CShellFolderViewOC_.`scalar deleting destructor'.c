/*
 * XREFs of ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 *     CShellFolderViewOC_CreateInstance
 * Callees:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CShellFolderViewOC>::~CComObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1, (const struct std::nothrow_t *)0x150);
  return a1;
}
