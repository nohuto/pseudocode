/*
 * XREFs of ?GetConversionShader@ColorConversion@@SAJW4DXGI_COLOR_SPACE_TYPE@@_NI0PEAVShader@1@PEA_N@Z
 * Callers:
 *     ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ColorConversion::GetConversionShader(
        enum DXGI_COLOR_SPACE_TYPE a1,
        char a2,
        int a3,
        enum DXGI_COLOR_SPACE_TYPE a4,
        struct ColorConversion::Shader *a5,
        bool *a6)
{
  __int64 result; // rax
  const char *v9; // r10
  bool v10; // cl
  int v11; // edx
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int v17; // r9d
  unsigned int v18; // ecx

  result = 2291675008LL;
  if ( a6 )
  {
    if ( a4 != DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
    {
      goto LABEL_11;
    }
    v9 = (const char *)&unk_18035B9A0;
    while ( *(_DWORD *)v9 != a1 )
    {
      v9 += 4;
      if ( v9 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp" )
      {
        v10 = 1;
        goto LABEL_12;
      }
    }
    if ( v9 == "onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\rendertargetbitmap.cpp"
      || a1 == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
      || (unsigned int)(a1 - 20) <= 1 )
    {
      v10 = 1;
    }
    else
    {
LABEL_11:
      v10 = 0;
    }
LABEL_12:
    *a6 = v10;
  }
  switch ( a1 )
  {
    case DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        result = 0LL;
        v11 = 0;
        goto LABEL_89;
      }
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        v11 = 6;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 2;
        goto LABEL_82;
      }
      v12 = a4 - 1;
      if ( !v12 )
      {
        v11 = 66;
        goto LABEL_88;
      }
      if ( v12 == 11 )
      {
        v11 = 4;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709:
      if ( a4 )
      {
        if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          if ( a3 == 8 )
          {
            v11 = 22;
            goto LABEL_88;
          }
          if ( a3 == 10 )
          {
            v11 = 32;
            goto LABEL_88;
          }
        }
      }
      else
      {
        if ( a3 == 8 )
        {
          v11 = 20;
          goto LABEL_88;
        }
        if ( a3 == 10 )
        {
          v11 = 28;
          goto LABEL_82;
        }
      }
      break;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 30;
        goto LABEL_82;
      }
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        v11 = 32;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_FULL_G2084_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 16;
        goto LABEL_82;
      }
      v14 = a4 - 1;
      if ( !v14 )
      {
        v11 = 18;
        goto LABEL_88;
      }
      if ( v14 == 11 )
      {
        result = 0LL;
        v11 = 0;
        goto LABEL_89;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G2084_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 42;
        goto LABEL_82;
      }
      v15 = a4 - 1;
      if ( !v15 )
      {
        v11 = 44;
        goto LABEL_88;
      }
      if ( v15 == 11 )
      {
        v11 = 46;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 12;
        goto LABEL_82;
      }
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        v11 = 10;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G24_NONE_P709:
      if ( a4 )
      {
        if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
        {
          if ( a3 == 8 )
          {
            v11 = 26;
            goto LABEL_88;
          }
          if ( a3 == 10 )
          {
            v11 = 36;
            goto LABEL_88;
          }
        }
      }
      else
      {
        if ( a3 == 8 )
        {
          v11 = 24;
          goto LABEL_88;
        }
        if ( a3 == 10 )
        {
          v11 = 34;
          goto LABEL_82;
        }
      }
      break;
    case DXGI_COLOR_SPACE_RGB_STUDIO_G24_NONE_P2020:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 38;
        goto LABEL_88;
      }
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709 )
      {
        v11 = 40;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 48;
        goto LABEL_82;
      }
      v13 = a4 - 1;
      if ( !v13 )
      {
        v11 = 50;
        goto LABEL_88;
      }
      if ( v13 == 11 )
      {
        v11 = 52;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709:
      if ( a4 == DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709 )
      {
        v11 = 54;
        goto LABEL_82;
      }
      v16 = a4 - 1;
      if ( !v16 )
      {
        v11 = 56;
        goto LABEL_88;
      }
      if ( v16 == 11 )
      {
        v11 = 58;
        goto LABEL_88;
      }
      break;
    case DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P2020:
      if ( a4 )
      {
        v17 = a4 - 1;
        if ( v17 )
        {
          if ( v17 != 11 )
          {
            return result;
          }
          v11 = 64;
        }
        else
        {
          v11 = 62;
        }
LABEL_88:
        result = 0LL;
      }
      else
      {
        v11 = 60;
LABEL_82:
        result = 0LL;
      }
LABEL_89:
      v18 = v11 + 1;
      if ( !a2 )
      {
        v18 = v11;
      }
      *(_OWORD *)a5 = *((_OWORD *)&ColorConversion::sc_rgShaders + v18);
      break;
    default:
      return result;
  }
  return result;
}
