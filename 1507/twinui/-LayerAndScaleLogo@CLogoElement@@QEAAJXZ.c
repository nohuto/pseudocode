/*
 * XREFs of ?LayerAndScaleLogo@CLogoElement@@QEAAJXZ @ 0x18035E76C
 * Callers:
 *     ?EnableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ @ 0x180362720 (-EnableLayeredHighQualityLogo@CZoomTileElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z @ 0x18035ED44 (-SetZoomedLogoRect@CLogoElement@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CLogoElement::LayerAndScaleLogo(CLogoElement *this)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rsi
  int v5; // ecx
  _QWORD v7[2]; // [rsp+20h] [rbp-98h] BYREF
  int v8; // [rsp+30h] [rbp-88h]
  int v9; // [rsp+34h] [rbp-84h]
  float v10; // [rsp+68h] [rbp-50h]
  float v11; // [rsp+6Ch] [rbp-4Ch]
  int v12; // [rsp+74h] [rbp-44h]
  int v13; // [rsp+78h] [rbp-40h]

  v2 = -2147467259;
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  v4 = DisplayNode;
  if ( DisplayNode )
  {
    if ( (unsigned int)AddLayeredRef(DisplayNode) )
    {
      *((_BYTE *)this + 209) = 1;
      v2 = CLogoElement::SetZoomedLogoRect(this, 1);
      if ( v2 >= 0 )
      {
        memset_0(v7, 0, 0x80uLL);
        v5 = *((_DWORD *)this + 64);
        v7[0] = v4;
        v9 = 3;
        if ( v5 == *((_DWORD *)this + 62) )
          v10 = 1.0;
        else
          v10 = (float)(*((_DWORD *)this + 60) - *((_DWORD *)this + 58)) / (float)(v5 - *((_DWORD *)this + 62));
        if ( *((_DWORD *)this + 65) == *((_DWORD *)this + 63) )
          v11 = 1.0;
        else
          v11 = (float)(*((_DWORD *)this + 61) - *((_DWORD *)this + 59))
              / (float)(*((_DWORD *)this + 65) - *((_DWORD *)this + 63));
        v12 = 1056964608;
        v13 = 1056964608;
        v8 = 512;
        SetTransitionVisualProperties(0LL, 1LL, v7);
      }
    }
  }
  return (unsigned int)v2;
}
