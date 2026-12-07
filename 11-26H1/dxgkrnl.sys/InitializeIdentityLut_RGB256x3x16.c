/*
 * XREFs of ?InitializeIdentityLut_RGB256x3x16@@YAJPEAU_D3DDDI_GAMMA_RAMP_RGB256x3x16@@@Z
 * Callers:
 *     ColorSpaceTransformInitIdentityTransform
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeIdentityLut_RGB256x3x16(struct _D3DDDI_GAMMA_RAMP_RGB256x3x16 *a1)
{
  __int64 v2; // rdx
  int v3; // ecx

  v2 = 0LL;
  do
  {
    v3 = 2 * ((((unsigned int)v2 | ((_DWORD)v2 << 16) | 0x8000) << 8) | v2 | ((_DWORD)v2 << 16) | 0x8000);
    *(_DWORD *)&a1->Blue[2 * v2] = v3;
    *(_DWORD *)&a1->Green[2 * v2] = v3;
    *(_DWORD *)&a1->Red[2 * v2] = v3;
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 0x80 );
  return 0LL;
}
