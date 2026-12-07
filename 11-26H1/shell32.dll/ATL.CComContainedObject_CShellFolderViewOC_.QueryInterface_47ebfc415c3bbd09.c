/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        char **a3)
{
  return ATL::CComContainedObject<CShellFolderViewOC>::QueryInterface((char *)(a1 - 256), a2, a3);
}
