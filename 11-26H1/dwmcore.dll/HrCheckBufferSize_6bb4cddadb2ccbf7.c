/*
 * XREFs of ?HrCheckBufferSize@@YAJW4DXGI_FORMAT@@IIII@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CopyPixelsHelper@CBitmap@@SAJW4DXGI_FORMAT@@IIIIPEAEII1@Z
 *     ?CopyPixelsHelper@CFormatConverter@@AEAAJHHIIIIPEAEII0@Z
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall HrCheckBufferSize(int a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  unsigned __int8 PixelFormatSize; // al
  int v6; // r9d
  __int64 v7; // r11
  unsigned int v8; // r8d
  unsigned __int64 v9; // r10
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // eax
  DWORD v14; // r9d
  unsigned int v15; // ebx
  DWORD v16; // edi

  if ( a4 )
  {
    PixelFormatSize = GetPixelFormatSize(a1);
    v9 = v8 * (unsigned __int64)PixelFormatSize;
    if ( v9 > 0xFFFFFFFF )
    {
      v13 = 1620;
      goto LABEL_8;
    }
    if ( (int)v9 + 7 < (unsigned int)v9 )
    {
      v13 = 1621;
      goto LABEL_8;
    }
    v10 = (unsigned int)(v9 + 7) >> 3;
    if ( (unsigned int)v7 < v10 )
    {
      v16 = -2147024809;
      v13 = 1626;
      v15 = -2147024809;
      v14 = -2147024809;
      goto LABEL_9;
    }
    v11 = v7 * (unsigned int)(v6 - 1);
    if ( v11 > 0xFFFFFFFF )
    {
      v13 = 1629;
      goto LABEL_8;
    }
    v12 = v10 + v11;
    if ( v10 + (unsigned int)v11 < (unsigned int)v11 )
    {
      v13 = 1630;
LABEL_8:
      v14 = -2147024362;
      v15 = -2147024362;
      v16 = -2147024362;
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, v13, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x682u, 0LL);
      return v15;
    }
    v15 = 0;
  }
  else
  {
    v15 = 0;
    v12 = 0;
  }
  if ( v12 > a5 )
  {
    v15 = -2003292276;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F8C, 0x686u, 0LL);
  }
  return v15;
}
