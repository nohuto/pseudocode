/*
 * XREFs of ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@H@Z @ 0x1804EB8B0
 * Callers:
 *     ?Save@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@H@Z @ 0x1804EB920 (-Save@-$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804E7798 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Save(__int64 a1, struct IStream *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rcx

  result = ATL::AtlIPersistStreamInit_Save2(
             a2,
             a3,
             (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             (char *)((a1 - 240) & -(__int64)(a1 != 0)),
             (struct IUnknown *)((a1 - 240) & -(__int64)(a1 != 0)),
             1);
  if ( (int)result >= 0 && a3 )
  {
    v6 = a1 - 72;
    if ( !a1 )
      v6 = 168LL;
    *(_DWORD *)v6 &= ~0x80u;
  }
  return result;
}
