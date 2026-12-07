/*
 * XREFs of ?GetAvoidanceRect@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@URect@Foundation@Windows@@0@Z
 * Callers:
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?ValidateRect@ViewRectHelper@KeyboardHosting@@CAXPEAURect@Foundation@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetAvoidanceRect(__int64 a1, __int64 a2, __int64 a3)
{
  const struct Windows::Foundation::Rect *v6; // rdx
  const struct Windows::Foundation::Rect *v7; // rdx
  char v8; // dl
  float v9; // xmm0_4
  float v10; // xmm1_4
  int v11; // eax
  float v12; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  float v16; // xmm1_4
  __int128 v17; // [rsp+20h] [rbp-18h]

  KeyboardHosting::ViewRectHelper::ValidateRect((struct Windows::Foundation::Rect *)a2);
  KeyboardHosting::ViewRectHelper::ValidateRect((struct Windows::Foundation::Rect *)a3);
  *(_OWORD *)a1 = 0LL;
  LOBYTE(v7) = KeyboardHosting::IsRectNull((KeyboardHosting *)a3, v6);
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)a2, v7) )
  {
    if ( !v8 )
    {
      v14 = *(float *)(a3 + 4);
      v15 = *(float *)a3 + *(float *)(a3 + 8);
      v16 = v14 + *(float *)(a3 + 12);
      *(_DWORD *)a1 = (int)*(float *)a3;
      *(_DWORD *)(a1 + 4) = (int)v14;
      *(_DWORD *)(a1 + 8) = (int)v15;
      *(_DWORD *)(a1 + 12) = (int)v16;
    }
  }
  else
  {
    v9 = *(float *)(a2 + 4);
    v10 = *(float *)a2 + *(float *)(a2 + 8);
    v11 = (int)v9;
    v12 = v9 + *(float *)(a2 + 12);
    if ( v8 )
    {
      *(_DWORD *)a1 = (int)*(float *)a2;
      *(_DWORD *)(a1 + 4) = v11;
      *(_DWORD *)(a1 + 8) = (int)v10;
      *(_DWORD *)(a1 + 12) = (int)v12;
    }
    else
    {
      DWORD1(v17) = v11;
      LODWORD(v17) = (int)*(float *)a2;
      DWORD2(v17) = (int)v10;
      HIDWORD(v17) = (int)v12;
      *(_OWORD *)a1 = v17;
    }
  }
  return a1;
}
