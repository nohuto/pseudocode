/*
 * XREFs of ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 * Callers:
 *     ?CombineRectList@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@QEAUHDC__@@PEBVDXGDEVICE@@II@Z
 *     ?ComputeSrcDstRects@DXGPRESENT@@QEAAHPEBU_D3DKMT_PRESENT@@II@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGPRESENT::IntersectRect(struct tagRECT *a1, const struct tagRECT *a2, const struct tagRECT *a3)
{
  const struct tagRECT *v3; // r9
  LONG left; // r10d
  const struct tagRECT *v5; // r11
  LONG right; // eax
  const struct tagRECT *v8; // rcx
  LONG top; // edx
  LONG bottom; // eax

  v3 = a2;
  left = a2->left;
  v5 = a2;
  if ( a2->left <= a3->left )
  {
    left = a3->left;
  }
  a1->left = left;
  if ( a2->right >= a3->right )
  {
    v3 = a3;
  }
  right = v3->right;
  a1->right = right;
  if ( left >= right )
  {
    return 0;
  }
  v8 = a2;
  if ( a2->top <= a3->top )
  {
    v8 = a3;
  }
  top = v8->top;
  a1->top = top;
  if ( v5->bottom >= a3->bottom )
  {
    v5 = a3;
  }
  bottom = v5->bottom;
  a1->bottom = bottom;
  return top < bottom;
}
