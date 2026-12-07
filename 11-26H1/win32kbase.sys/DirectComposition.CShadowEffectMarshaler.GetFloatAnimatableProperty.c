/*
 * XREFs of ?GetFloatAnimatableProperty@CShadowEffectMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 */

__int64 __fastcall DirectComposition::CShadowEffectMarshaler::GetFloatAnimatableProperty(
        _DWORD *a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v3; // r9d
  int v4; // eax

  v3 = 0;
  switch ( a2 )
  {
    case 0xAu:
      v4 = a1[64];
      goto LABEL_12;
    case 0xBu:
      v4 = a1[65];
      goto LABEL_12;
    case 0xCu:
      v4 = a1[66];
      goto LABEL_12;
    case 0xDu:
      v4 = a1[67];
      goto LABEL_12;
    case 0xEu:
      v4 = a1[68];
LABEL_12:
      *a3 = v4;
      return v3;
  }
  return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty((__int64)a1, a2, a3, 0LL);
}
