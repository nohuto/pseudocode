/*
 * XREFs of ?DxBltConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCGdiSpriteBitmap@@@Z
 * Callers:
 *     ?RenderSpriteContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     __security_check_cookie
 *     McTemplateU0xxxqqqn_EventWriteTransfer
 */

void __fastcall CWindowNode::DxBltConsumedTelemetry(
        CWindowNode *this,
        struct CDrawingContext *a2,
        struct CGdiSpriteBitmap *a3)
{
  __m128i v3; // xmm1
  _QWORD *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // r11d
  __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+20h] [rbp-78h]
  int v10; // [rsp+28h] [rbp-70h]
  int v11; // [rsp+30h] [rbp-68h]
  int v12; // [rsp+38h] [rbp-60h]
  __int64 v13; // [rsp+60h] [rbp-38h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    if ( *((_BYTE *)a2 + 184) )
    {
      v3 = *(__m128i *)((char *)a2 + 156);
      v13 = *(_QWORD *)((char *)a2 + 172);
      if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)a3 + 86) )
      {
        v4[1] = v5;
        *v4 = v5;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          v8 = (unsigned int)_mm_cvtsi128_si32(v3);
          v12 = v7;
          v11 = HIDWORD(v13);
          v10 = v13;
          v9 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v3, 8)) | (unsigned __int64)((__int64)_mm_cvtsi128_si32(_mm_srli_si128(v3, 12)) << 32);
          McTemplateU0xxxqqqn_EventWriteTransfer(
            v8,
            v9,
            *(_QWORD *)(v6 + 792),
            (unsigned int)v8 | (unsigned __int64)((__int64)_mm_cvtsi128_si32(_mm_srli_si128(v3, 4)) << 32),
            v9,
            v10,
            v11,
            v12);
        }
      }
    }
  }
}
