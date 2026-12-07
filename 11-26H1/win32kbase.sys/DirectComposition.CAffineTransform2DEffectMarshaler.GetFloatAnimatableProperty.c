/*
 * XREFs of ?GetFloatAnimatableProperty@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 */

__int64 __fastcall DirectComposition::CAffineTransform2DEffectMarshaler::GetFloatAnimatableProperty(
        _DWORD *a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v3; // r9d
  int v4; // eax

  v3 = 0;
  switch ( a2 )
  {
    case 0xDu:
      v4 = a1[67];
      goto LABEL_14;
    case 0xEu:
      v4 = a1[68];
      goto LABEL_14;
    case 0xFu:
      v4 = a1[69];
      goto LABEL_14;
    case 0x10u:
      v4 = a1[70];
      goto LABEL_14;
    case 0x11u:
      v4 = a1[71];
      goto LABEL_14;
    case 0x12u:
      v4 = a1[72];
LABEL_14:
      *a3 = v4;
      return v3;
  }
  return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty((__int64)a1, a2, a3, 0LL);
}
