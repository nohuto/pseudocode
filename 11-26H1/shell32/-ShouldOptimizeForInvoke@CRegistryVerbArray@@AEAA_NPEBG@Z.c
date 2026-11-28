/*
 * XREFs of ?ShouldOptimizeForInvoke@CRegistryVerbArray@@AEAA_NPEBG@Z @ 0x1801D1634
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x18005188C (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CRegistryVerbArray::ShouldOptimizeForInvoke(CRegistryVerbArray *this, const unsigned __int16 *a2)
{
  if ( (*((_DWORD *)this + 9) & 0x801) == 0 )
    return 0;
  if ( CompareStringOrdinal(a2, 0, L".lnk", 0, 1) == 2 || CompareStringOrdinal(a2, 0, L"Directory", 0, 1) == 2 )
    return 1;
  return CompareStringOrdinal(a2, 0, L".exe", 0, 1) == 2;
}
