/*
 * XREFs of ?_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z @ 0x18045628C
 * Callers:
 *     ?_InitializeSelectedColors@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458068 (-_InitializeSelectedColors@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804589A8 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 * Callees:
 *     ?s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z @ 0x18045962C (-s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z.c)
 */

void __fastcall CLauncherPersonalizeUI::_HueSwatchFromHueSwatchAndColor(
        CLauncherPersonalizeUI *this,
        COLORREF a2,
        const struct HueSwatchColors *a3,
        int a4,
        int a5,
        unsigned int *a6,
        int *a7)
{
  int v10; // r8d
  int *v11; // rdi
  const struct HueSwatchColors *v12; // r14
  unsigned int *v13; // r12
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v16; // r8d
  int v17; // r14d
  unsigned int v18; // edi
  unsigned int v19; // ebx
  COLORREF *v20; // rsi
  int v21; // r15d
  unsigned int v22; // r8d
  unsigned int v23; // eax
  WORD v24[2]; // [rsp+20h] [rbp-20h] BYREF
  WORD pwSaturation; // [rsp+24h] [rbp-1Ch] BYREF
  WORD pwLuminance[2]; // [rsp+28h] [rbp-18h] BYREF
  WORD v27; // [rsp+2Ch] [rbp-14h] BYREF
  WORD v28[8]; // [rsp+30h] [rbp-10h] BYREF
  CLauncherPersonalizeUI *pwHue; // [rsp+70h] [rbp+30h] BYREF

  pwHue = this;
  if ( CLauncherPersonalizeUI::s_HueSwatchToColor(a3, a4, a5, (unsigned int *)&pwHue) && (_DWORD)pwHue == a2 )
  {
    *a6 = a4;
    *a7 = v10;
  }
  else
  {
    v11 = a7;
    v12 = a3;
    v13 = a6;
    *a7 = -1;
    v14 = 0;
    while ( *v11 == -1 )
    {
      v15 = 0;
      if ( *(_DWORD *)v12 )
      {
        while ( !CLauncherPersonalizeUI::s_HueSwatchToColor(a3, v14, v15, (unsigned int *)&pwHue) || (_DWORD)pwHue != a2 )
        {
          v15 = v16 + 1;
          if ( v15 >= *(_DWORD *)v12 )
            goto LABEL_12;
        }
        *v13 = v14;
        *v11 = v16;
      }
LABEL_12:
      ++v14;
      v12 = (const struct HueSwatchColors *)((char *)v12 + 80);
      if ( v14 >= 0x12 )
      {
        if ( *v11 == -1 )
        {
          ColorRGBToHLS(a2, (WORD *)&pwHue, pwLuminance, &pwSaturation);
          v17 = (unsigned __int16)pwHue;
          v18 = 240;
          v19 = 1;
          v20 = (COLORREF *)((char *)a3 + 84);
          v21 = (unsigned __int16)pwHue + 240;
          do
          {
            ColorRGBToHLS(*v20, v24, v28, &v27);
            v22 = abs32(v24[0] - v21);
            v23 = abs32(v24[0] - v17);
            if ( v23 < v22 )
              v22 = v23;
            if ( v22 < v18 )
            {
              v18 = v22;
              *v13 = v19;
            }
            ++v19;
            v20 += 20;
          }
          while ( v19 < 0x12 );
        }
        return;
      }
    }
  }
}
