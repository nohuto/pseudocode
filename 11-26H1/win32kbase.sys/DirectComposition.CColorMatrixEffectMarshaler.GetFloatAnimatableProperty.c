/*
 * XREFs of ?GetFloatAnimatableProperty@CColorMatrixEffectMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAM@Z
 */

__int64 __fastcall DirectComposition::CColorMatrixEffectMarshaler::GetFloatAnimatableProperty(
        _DWORD *a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v3; // r9d
  int v4; // eax

  v3 = 0;
  if ( a2 > 0x14 )
  {
    switch ( a2 )
    {
      case 0x15u:
        v4 = a1[75];
        goto LABEL_43;
      case 0x16u:
        v4 = a1[76];
        goto LABEL_43;
      case 0x17u:
        v4 = a1[77];
        goto LABEL_43;
      case 0x18u:
        v4 = a1[78];
        goto LABEL_43;
      case 0x19u:
        v4 = a1[79];
        goto LABEL_43;
      case 0x1Au:
        v4 = a1[80];
        goto LABEL_43;
      case 0x1Bu:
        v4 = a1[81];
        goto LABEL_43;
      case 0x1Cu:
        v4 = a1[82];
        goto LABEL_43;
      case 0x1Du:
        v4 = a1[83];
        goto LABEL_43;
    }
  }
  else
  {
    if ( a2 == 20 )
    {
      v4 = a1[74];
      goto LABEL_43;
    }
    if ( a2 > 0xF )
    {
      switch ( a2 )
      {
        case 0x10u:
          v4 = a1[70];
          break;
        case 0x11u:
          v4 = a1[71];
          break;
        case 0x12u:
          v4 = a1[72];
          break;
        default:
          v4 = a1[73];
          break;
      }
      goto LABEL_43;
    }
    switch ( a2 )
    {
      case 0xFu:
        v4 = a1[69];
        goto LABEL_43;
      case 0xAu:
        v4 = a1[64];
        goto LABEL_43;
      case 0xBu:
        v4 = a1[65];
        goto LABEL_43;
      case 0xCu:
        v4 = a1[66];
        goto LABEL_43;
      case 0xDu:
        v4 = a1[67];
        goto LABEL_43;
      case 0xEu:
        v4 = a1[68];
LABEL_43:
        *a3 = v4;
        return v3;
    }
  }
  return (unsigned int)DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty((__int64)a1, a2, a3, 0LL);
}
