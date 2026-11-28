/*
 * XREFs of ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x18014EDD0
 * Callers:
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800C3604 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ @ 0x1800BEAC0 (-_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall ATL::CComObjectRootBase::_Chain(char *a1, const struct _GUID *a2, void **a3, _QWORD *a4)
{
  GUID **(*v4)(void); // rbx
  char *v5; // rbp
  GUID **Entries; // rax

  v4 = (GUID **(*)(void))a4[1];
  v5 = &a1[*a4];
  if ( v4 == CPinnedList::_GetEntries )
    Entries = CPinnedList::_GetEntries();
  else
    Entries = (GUID **)((__int64 (__fastcall *)(_QWORD))v4)(a4[1]);
  return ATL::AtlInternalQueryInterface(v5, (const struct ATL::_ATL_INTMAP_ENTRY *)Entries, a2, a3);
}
