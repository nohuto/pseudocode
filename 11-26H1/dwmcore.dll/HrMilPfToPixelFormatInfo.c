/*
 * XREFs of ?HrMilPfToPixelFormatInfo@@YAJW4Enum@MilPixelFormat@@PEAUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 * Callees:
 *     ?GetPixelFormatColorSpace@@YAJW4Enum@MilPixelFormat@@PEAW4ColorSpace@@@Z
 *     ?HasAlphaChannel@@YAHW4Enum@MilPixelFormat@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelFormatToDXGIFormat@@YA?AW4DXGI_FORMAT@@W4Enum@MilPixelFormat@@PEA_N@Z
 */

__int64 __fastcall HrMilPfToPixelFormatInfo(int a1)
{
  int v1; // eax
  int v2; // r8d
  void *v3; // r11
  _DWORD *v4; // rdx
  __int64 v5; // rdx
  int v6; // r8d
  int v7; // r11d
  int v8; // eax
  signed __int32 PixelFormatColorSpace; // eax
  int v10; // r9d
  __int64 v11; // r10
  void *v12; // r11
  unsigned int v13; // ebx
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = 0;
  v1 = PixelFormatToDXGIFormat(a1);
  *v4 = v1;
  if ( v1 )
  {
    if ( HasAlphaChannel(v2) )
    {
      if ( v6 == 69 || v6 == 16 || v6 == 23 || v6 == 26 )
      {
        v8 = v7 + 1;
      }
      else
      {
        v8 = 2;
      }
    }
    else
    {
      v8 = v7 + 3;
    }
    *(_DWORD *)(v5 + 4) = v8;
    PixelFormatColorSpace = GetPixelFormatColorSpace(v6, &v15);
    v13 = PixelFormatColorSpace;
    if ( PixelFormatColorSpace < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, PixelFormatColorSpace, 0x36Du, v12);
    }
    else
    {
      if ( v15 != 2 )
      {
        v10 = (int)v12;
        if ( v15 == 3 )
        {
          v10 = 25;
        }
      }
      *(_DWORD *)(v11 + 8) = v10;
    }
  }
  else
  {
    v13 = -2003292288;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, 0x359u, v3);
  }
  return v13;
}
