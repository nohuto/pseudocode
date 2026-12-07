/*
 * XREFs of ?ScaleCursorShape@@YAJAEBUtagRECT@@PEBU1@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU3@4PEBU_DXGK_DRIVERCAPS@@AEAH@Z
 * Callers:
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 * Callees:
 *     ?ContainsXor@@YA_NPEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     ?ConvertMonochromeToColor@@YAXPEBU_DXGKARG_SETPOINTERSHAPE@@PEAU1@@Z
 *     ?ScaleCursorShapeCoreBilinear@@YAJAEBUCURSOR_SCALING_INFO@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAU2@@Z
 */

__int64 __fastcall ScaleCursorShape(
        const struct tagRECT *a1,
        const __m128i *a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a3,
        const struct _DXGKARG_SETPOINTERSHAPE *a4,
        struct _DXGKARG_SETPOINTERSHAPE *a5,
        struct _DXGKARG_SETPOINTERSHAPE *a6,
        const struct _DXGK_DRIVERCAPS *a7,
        int *a8)
{
  LONG v9; // r8d
  LONG top; // eax
  LONG bottom; // ecx
  LONG v12; // ecx
  __m128i v13; // xmm1
  unsigned int v14; // r10d
  unsigned int v15; // r9d
  __int64 result; // rax
  UINT v17; // ecx
  UINT v18; // r8d
  UINT v19; // eax
  UINT v20; // edi
  _QWORD v21[2]; // [rsp+20h] [rbp-48h] BYREF
  UINT v22; // [rsp+30h] [rbp-38h]
  UINT v23; // [rsp+34h] [rbp-34h]

  v21[0] = 0LL;
  *a8 = 0;
  if ( ((a3 - 2) & 0xFFFFFFFD) != 0 )
  {
    v9 = a1->right - a1->left;
    top = a1->top;
    bottom = a1->bottom;
  }
  else
  {
    v9 = a1->bottom - a1->top;
    top = a1->left;
    bottom = a1->right;
  }
  v12 = bottom - top;
  v13 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), _mm_loadl_epi64(a2));
  v14 = _mm_cvtsi128_si32(v13);
  v21[0] = __PAIR64__(v12, v9);
  v15 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
  v21[1] = v13.m128i_i64[0];
  if ( v9 == v14 && v12 == v15 )
  {
    return 0LL;
  }
  v17 = a4->Height * v12;
  v18 = (a4->Width * v9 + v14 - 1) / v14;
  v22 = v18;
  v19 = (v17 + v15 - 1) / v15;
  v23 = v19;
  if ( !v18 || !v19 || v18 > a7->MaxPointerWidth || v19 > a7->MaxPointerHeight )
  {
    return 3221225659LL;
  }
  if ( (a4->Flags.Value & 1) != 0 )
  {
    ConvertMonochromeToColor(a4, a6);
    a4 = a6;
  }
  v20 = 4;
  a5->Flags.Value = 0;
  if ( (a4->Flags.Value & 4) == 0 || !ContainsXor(a4) )
  {
    v20 = 2;
  }
  a5->Flags.Value = v20;
  if ( (a4->Flags.Value & 6) == 0 )
  {
    return 3221225659LL;
  }
  result = ScaleCursorShapeCoreBilinear((const struct CURSOR_SCALING_INFO *)v21, a4, a5);
  if ( (int)result >= 0 )
  {
    *a8 = 1;
  }
  return result;
}
