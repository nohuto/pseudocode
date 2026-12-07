/*
 * XREFs of ?IsHDRColorSpace@ColorConversion@@SA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?EvaluateInputsAgainstRenderTarget_Old@CBrushRenderingEffect@@AEBAJAEAY03PEAUID3D11ShaderResourceView@@AEAY03UPixelFormatInfo@@AEBVRenderTargetInfo@@PEA_N3@Z
 * Callees:
 *     ??$end@$$CBW4DXGI_COLOR_SPACE_TYPE@@$07@std@@YAPEBW4DXGI_COLOR_SPACE_TYPE@@AEAY07$$CBW41@@Z
 */

bool __fastcall ColorConversion::IsHDRColorSpace(enum DXGI_COLOR_SPACE_TYPE a1)
{
  const char *v1; // rax
  int v2; // ecx
  const char *v3; // rdx
  bool v4; // zf

  v1 = std::end<enum DXGI_COLOR_SPACE_TYPE const,8>();
  v3 = (const char *)&unk_18035B9A0;
  v4 = &unk_18035B9A0 == (_UNKNOWN *)v1;
  if ( &unk_18035B9A0 != (_UNKNOWN *)v1 )
  {
    do
    {
      if ( *(_DWORD *)v3 == v2 )
      {
        break;
      }
      v3 += 4;
    }
    while ( v3 != v1 );
    v4 = v3 == v1;
  }
  return !v4;
}
