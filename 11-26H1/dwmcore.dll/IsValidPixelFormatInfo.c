/*
 * XREFs of ?IsValidPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrInit@CClientMemoryBitmap@@QEAAJIIAEBUPixelFormatInfo@@IPEAXIPEAUIUnknown@@@Z
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 * Callees:
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 */

bool __fastcall IsValidPixelFormatInfo(const struct PixelFormatInfo *a1)
{
  int *v1; // rdx
  _DWORD *v2; // rdx
  bool result; // al
  bool v4; // cl
  bool v5; // zf
  unsigned int v6; // ecx

  if ( !IsValidPixelFormat(*(_DWORD *)a1) )
  {
    return 0;
  }
  v5 = (unsigned int)HasAlphaChannel(*v1) == 0;
  result = 1;
  if ( v5 )
  {
    if ( v2[1] == 1 )
    {
      return 0;
    }
    v5 = v2[1] == 2;
  }
  else
  {
    v4 = *v2 != 24 || v2[1] != 1;
    v5 = !v4;
  }
  if ( v5 )
  {
    return 0;
  }
  v6 = v2[2];
  if ( v6 >= 0x1C || v6 == 4 )
  {
    return 0;
  }
  return result;
}
