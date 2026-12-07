/*
 * XREFs of ?SetFloatProperty@CRectangleClipMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFloatProperty@CGeometryMarshaler@DirectComposition@@MEAAJUDCOMPOSITION_PROPERTY_ID@@MPEA_N@Z
 */

__int64 __fastcall DirectComposition::CRectangleClipMarshaler::SetFloatProperty(
        __int64 a1,
        unsigned int a2,
        float a3,
        char *a4)
{
  float v6; // xmm0_4
  unsigned int v7; // r8d
  __int64 v8; // rcx
  int v9; // eax
  float *v10; // r9
  float v11; // xmm1_4
  char v12; // cl
  unsigned int v13; // edx
  unsigned int v14; // edx

  v6 = 0.0;
  v7 = *(_BYTE *)(a1 + 145) != 0 ? 0xC000000D : 0;
  if ( a2 > 0xB )
  {
    switch ( a2 )
    {
      case 0xCu:
        v8 = 124LL;
        goto LABEL_27;
      case 0xDu:
        v8 = 128LL;
        goto LABEL_27;
      case 0xEu:
        v8 = 132LL;
        goto LABEL_27;
      case 0xFu:
        v8 = 136LL;
        goto LABEL_27;
      case 0x10u:
        v8 = 140LL;
        goto LABEL_27;
    }
    return (unsigned int)DirectComposition::CGeometryMarshaler::SetFloatProperty(a1, a2, a3, a4);
  }
  switch ( a2 )
  {
    case 0xBu:
      v8 = 120LL;
      goto LABEL_27;
    case 5u:
      v6 = FLOAT_N2097152_0;
      v9 = -8193;
      v8 = 96LL;
      break;
    case 6u:
      v6 = FLOAT_N2097152_0;
      v9 = -16385;
      v8 = 100LL;
      break;
    case 7u:
      v6 = FLOAT_N2097152_0;
      v9 = -32769;
      v8 = 104LL;
      break;
    case 8u:
      v6 = FLOAT_N2097152_0;
      v9 = -65537;
      v8 = 108LL;
      break;
    case 9u:
      v8 = 112LL;
      goto LABEL_27;
    case 0xAu:
      v8 = 116LL;
LABEL_27:
      v9 = -4097;
      break;
    default:
      return (unsigned int)DirectComposition::CGeometryMarshaler::SetFloatProperty(a1, a2, a3, a4);
  }
  v10 = (float *)(a1 + v8);
  if ( a1 + v8 && (v7 & 0x80000000) == 0 )
  {
    v11 = FLOAT_2097152_0;
    if ( a3 <= 2097152.0 )
    {
      v11 = fmaxf(a3, v6);
    }
    if ( *v10 == v11 )
    {
      v12 = 0;
    }
    else
    {
      *v10 = v11;
      v12 = 1;
    }
    *a4 = v12;
    v13 = a2 - 5;
    if ( !v13 || (v14 = v13 - 1) == 0 || v14 - 1 < 2 )
    {
      *a4 = 1;
LABEL_41:
      *(_DWORD *)(a1 + 16) &= v9;
      return v7;
    }
    if ( v12 )
    {
      goto LABEL_41;
    }
  }
  return v7;
}
