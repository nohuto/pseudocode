/*
 * XREFs of ?GetFloatAnimatableProperty@CMatrixTransform3DMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 */

__int64 __fastcall DirectComposition::CMatrixTransform3DMarshaler::GetFloatAnimatableProperty(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( a2 - 1 > 0xF )
  {
    return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(a1, a2, a3, 0LL);
  }
  else
  {
    *a3 = *(_DWORD *)(a1 + 4LL * (a2 - 1) + 72);
  }
  return v3;
}
