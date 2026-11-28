/*
 * XREFs of GetIntegratedDisplaySize @ 0x180005E70
 * Callers:
 *     <none>
 * Callees:
 *     sqrt_0 @ 0x1800791B4 (sqrt_0.c)
 */

HRESULT __cdecl GetIntegratedDisplaySize(double *sizeInInches)
{
  NTSTATUS v2; // eax
  HRESULT result; // eax
  double v4; // xmm0_8
  ULONG v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  if ( !sizeInInches )
    return -2147024809;
  v6 = 0;
  v7 = 0;
  v2 = RtlQueryWnfStateData(&v5, WNF_DX_INTERNAL_PANEL_DIMENSIONS, GetIntegratedDisplaySizeWNFCallback, &v6, 0LL);
  if ( v2 < 0 )
    return v2 | 0x10000000;
  if ( !v6 || !v7 )
    return -2147467262;
  v4 = sqrt_0((double)(v6 * v6 + v7 * v7));
  result = 0;
  *sizeInInches = v4 / 25.4;
  return result;
}
