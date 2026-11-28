/*
 * XREFs of ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804AA4C0
 * Callers:
 *     ?GetSizeMax@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1801731C0 (-GetSizeMax@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804A82B0 (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  __int64 v3; // rax
  char *v4; // rdx
  __int64 v5; // rax

  v3 = a1 - 240;
  v4 = 0LL;
  if ( !a1 )
    v3 = 0LL;
  v5 = v3 + 240;
  if ( v5 )
    v4 = (char *)(v5 - 240);
  return ATL::AtlIPersistStreamInit_GetSizeMax2(
           (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
           v4,
           (struct IUnknown *)v4,
           a2,
           1);
}
