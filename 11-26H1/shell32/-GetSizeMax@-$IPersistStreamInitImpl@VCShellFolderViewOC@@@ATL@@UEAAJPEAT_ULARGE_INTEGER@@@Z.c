/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E9110
 * Callers:
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804E9150 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804E7170 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  return ATL::AtlIPersistStreamInit_GetSizeMax2(
           (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
           (char *)((a1 - 240) & -(__int64)(a1 != 0)),
           (struct IUnknown *)((a1 - 240) & -(__int64)(a1 != 0)),
           a2,
           1);
}
