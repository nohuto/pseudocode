/*
 * XREFs of ColorSpaceTransformConvert
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callees:
 *     ?ConvertToDxgi1@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ColorSpaceTransformInitIdentityTransform
 *     memmove
 */

__int64 __fastcall ColorSpaceTransformConvert(struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2)
{
  D3DDDI_GAMMARAMP_TYPE Type; // r8d
  __int32 v3; // r8d
  __int32 v4; // r8d
  __int32 v6; // r8d
  __int32 v7; // r8d
  size_t v8; // r8
  int v9; // r8d
  int v10; // r8d

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  Type = a2->Type;
  if ( a1->Type == a2->Type )
  {
    v6 = Type - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        v8 = 1536LL;
LABEL_13:
        memmove(a2->Data.pRgb256x3x16, a1->Data.pRgb256x3x16, v8);
        return 0LL;
      }
      v9 = v7 - 1;
      if ( !v9 )
      {
        v8 = 12324LL;
        goto LABEL_13;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v8 = 49204LL;
        goto LABEL_13;
      }
      if ( v10 == 1 )
      {
        v8 = 98352LL;
        goto LABEL_13;
      }
    }
    v8 = 0LL;
    goto LABEL_13;
  }
  if ( a1->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    return ColorSpaceTransformInitIdentityTransform((__int64)a2);
  }
  v3 = Type - 3;
  if ( !v3 )
  {
    return ConvertToDxgi1(a1, a2);
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    return ConvertToMatrix_3x4(a1, a2);
  }
  if ( v4 != 1 )
  {
    return 0LL;
  }
  return ConvertToMatrix_V2(a1, a2);
}
