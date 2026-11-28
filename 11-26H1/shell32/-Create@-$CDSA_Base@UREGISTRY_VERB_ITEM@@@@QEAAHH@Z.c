/*
 * XREFs of ?Create@?$CDSA_Base@UREGISTRY_VERB_ITEM@@@@QEAAHH@Z @ 0x1800675D4
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180067454 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDSA_Base<REGISTRY_VERB_ITEM>::Create(_QWORD *a1)
{
  HANDLE ProcessHeap; // rax
  _DWORD *v3; // rax

  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( v3 )
  {
    v3[5] = 192;
    v3[6] = 4;
  }
  *a1 = v3;
  return v3 != 0LL;
}
