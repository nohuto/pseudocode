/*
 * XREFs of ?DxgkpConvertRects@@YAXJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@PEBUtagRECT@@IPEAU2@2@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddUpdatePresentRects@@YAJPEAVADAPTER_DISPLAY@@IPEAPEBUtagRECT@@PEAI@Z
 *     ?DxgkpBlitA8R8R8G8@@YAJPEAEJJJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@0JPEBUtagRECT@@PEAU2@3@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgkpConvertRects(
        int a1,
        int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION a3,
        const struct tagRECT *a4,
        unsigned int a5,
        struct tagRECT *a6,
        struct tagRECT *a7)
{
  int v7; // r10d
  int v8; // r11d
  LONG left; // r13d
  LONG v11; // r12d
  LONG v12; // r15d
  unsigned int v13; // esi
  __int64 v14; // rcx
  LONG v15; // eax
  LONG bottom; // ebx
  LONG v17; // edi
  LONG right; // r9d
  LONG top; // [rsp+68h] [rbp+28h]

  v7 = a2;
  v8 = a1;
  if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v7 = a1;
    v8 = a2;
  }
  if ( a5 )
  {
    left = a4->left;
    v11 = a4->bottom - a4->top;
    v12 = a4->right - a4->left;
    v13 = 0;
    top = a4->top;
    while ( a3 != D3DKMDT_VPPR_IDENTITY )
    {
      switch ( a3 )
      {
        case D3DKMDT_VPPR_ROTATE90:
          v14 = v13;
          v17 = v7 - a6[v14].right;
          right = v7 - a6[v14].left;
          v15 = a6[v14].top;
          bottom = a6[v14].bottom;
          break;
        case D3DKMDT_VPPR_ROTATE180:
          v14 = v13;
          v15 = v8 - a6[v14].right;
          v17 = v7 - a6[v14].bottom;
          bottom = v8 - a6[v14].left;
          right = v7 - a6[v14].top;
          break;
        case D3DKMDT_VPPR_ROTATE270:
          v14 = v13;
          v15 = v8 - a6[v14].bottom;
          bottom = v8 - a6[v14].top;
          v17 = a6[v14].left;
          right = a6[v14].right;
          break;
        default:
          goto LABEL_12;
      }
LABEL_13:
      ++v13;
      a7[v14].left = left + v12 * v15 / v8;
      a7[v14].top = top + v11 * v17 / v7;
      a7[v14].right = left + (v8 + v12 * bottom - 1) / v8;
      a7[v14].bottom = top + (v11 * right + v7 - 1) / v7;
      if ( v13 >= a5 )
      {
        return;
      }
    }
LABEL_12:
    v14 = v13;
    v15 = a6[v14].left;
    v17 = a6[v14].top;
    bottom = a6[v14].right;
    right = a6[v14].bottom;
    goto LABEL_13;
  }
}
