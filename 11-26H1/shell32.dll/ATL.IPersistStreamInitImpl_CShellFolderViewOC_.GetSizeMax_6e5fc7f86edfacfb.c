/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  return ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(a1 - 8, a2);
}
