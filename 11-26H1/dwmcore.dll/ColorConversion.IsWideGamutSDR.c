/*
 * XREFs of ?IsWideGamutSDR@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?EvaluateInputsAgainstRenderTarget_Old@CBrushRenderingEffect@@AEBAJAEAY03PEAUID3D11ShaderResourceView@@AEAY03UPixelFormatInfo@@AEBVRenderTargetInfo@@PEA_N3@Z
 * Callees:
 *     <none>
 */

bool __fastcall ColorConversion::IsWideGamutSDR(enum DXGI_COLOR_SPACE_TYPE a1)
{
  const char *v1; // rax

  v1 = "\x1B";
  do
  {
    if ( *(_DWORD *)v1 == a1 )
    {
      break;
    }
    v1 += 4;
  }
  while ( v1 != (const char *)&unk_18038AC04 );
  return v1 != (const char *)&unk_18038AC04;
}
