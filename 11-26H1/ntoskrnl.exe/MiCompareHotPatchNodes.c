/*
 * XREFs of MiCompareHotPatchNodes
 * Callers:
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiGetAllRegisteredPatches
 *     MiInsertHotPatchRecord
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     MiInsertSecureImageActivePatch
 *     MmRegisterHotPatches
 *     MmRemoveSecureImageActivePatch
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCompareHotPatchNodes(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // edx
  unsigned int v4; // ecx

  v2 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a1 + 24) >= v2 )
  {
    if ( *(_DWORD *)(a1 + 24) > v2 )
    {
      return 1LL;
    }
    v3 = *(_DWORD *)(a2 + 28);
    v4 = *(_DWORD *)(a1 + 28);
    if ( v4 >= v3 )
    {
      return v4 > v3;
    }
  }
  return 0xFFFFFFFFLL;
}
