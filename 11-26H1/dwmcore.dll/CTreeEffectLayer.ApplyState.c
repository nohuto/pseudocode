/*
 * XREFs of ?ApplyState@CTreeEffectLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyState@CExternalLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTreeEffectLayer::ApplyState(__m128 *this, struct CDrawingContext *a2)
{
  int v3; // ebx
  int v4; // ecx
  struct CDrawingContext *v6; // rdx
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebp

  this[7].m128_i8[8] = *((_BYTE *)a2 + 8067);
  v3 = 0;
  v4 = *((_DWORD *)a2 + 58);
  *((_BYTE *)a2 + 8067) = 0;
  this[7].m128_i32[3] = D2DInterpolationModeFromMilInterpolationMode(v4);
  *((_DWORD *)v6 + 58) = 1;
  v7 = CExternalLayer::ApplyState(this, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x229u, 0LL);
    *((_BYTE *)a2 + 8067) = this[7].m128_i8[8];
    switch ( this[7].m128_i32[3] )
    {
      case 1:
        v3 = 1;
        break;
      case 2:
        v3 = 2;
        break;
      case 3:
        v3 = 6;
        break;
      case 4:
        v3 = 5;
        break;
      case 5:
        v3 = 7;
        break;
    }
    *((_DWORD *)a2 + 58) = v3;
  }
  return v8;
}
