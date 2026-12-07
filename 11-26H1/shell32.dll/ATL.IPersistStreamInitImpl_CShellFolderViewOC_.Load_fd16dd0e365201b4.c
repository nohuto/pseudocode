/*
 * XREFs of ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Load@?$IPersistStreamInitImpl@VCShellFolderViewOC@@@ATL@@W7EAAJPEAUIStream@@@Z
 * Callees:
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z
 */

__int64 __fastcall ATL::IPersistStreamInitImpl<CShellFolderViewOC>::Load(__int64 a1, struct IStream *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = ATL::AtlIPersistStreamInit_Load2(
             a2,
             (struct ATL::ATL_PROPMAP_ENTRY *)&`CShellFolderViewOC::GetPropertyMap'::`2'::pPropMap,
             (char *)((a1 - 240) & -(__int64)(a1 != 0)),
             (struct IUnknown *)((a1 - 240) & -(__int64)(a1 != 0)),
             1);
  if ( (int)result >= 0 )
  {
    v4 = a1 - 72;
    if ( !a1 )
    {
      v4 = 168LL;
    }
    *(_DWORD *)v4 &= ~0x80u;
  }
  return result;
}
