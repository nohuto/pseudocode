/*
 * XREFs of ?InitializeIdentityMatrix@@YAJPEAMII@Z
 * Callers:
 *     ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ColorSpaceTransformInitIdentityTransform
 * Callees:
 *     memset
 */

__int64 __fastcall InitializeIdentityMatrix(float *a1, __int64 a2, unsigned int a3)
{
  unsigned int i; // edx
  __int64 v6; // rax
  __int64 v7; // rcx

  memset(a1, 0, 12LL * a3);
  for ( i = 0; i < 3; ++i )
  {
    v6 = i;
    v7 = a3 * i;
    a1[v6 + v7] = 1.0;
  }
  return 0LL;
}
