/*
 * XREFs of ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804EAD30
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18014911C (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x18014921C (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComAggObject<CShellFolderViewOC>::QueryInterface(__int64 a1, const struct _GUID *a2)
{
  const struct _GUID *v2; // rdx
  char **v3; // r8
  char *v4; // r9
  unsigned int v6; // ebx

  if ( (unsigned int)ATL::InlineIsEqualUnknown(a2) )
  {
    if ( !v3 )
      return 2147500035LL;
    *v3 = v4;
    v6 = 0;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  else
  {
    return (unsigned int)ATL::AtlInternalQueryInterface(
                           v4 + 16,
                           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CShellFolderViewOC::_GetEntries'::`2'::_entries,
                           v2,
                           v3);
  }
  return v6;
}
