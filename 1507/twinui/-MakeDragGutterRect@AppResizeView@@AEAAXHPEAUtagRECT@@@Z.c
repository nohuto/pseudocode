/*
 * XREFs of ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x1804CC49C
 * Callers:
 *     ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC1E0 (-InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440 (-UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDrop.c)
 * Callees:
 *     <none>
 */

void __fastcall AppResizeView::MakeDragGutterRect(AppResizeView *this, int a2, struct tagRECT *a3)
{
  LONG v4; // r9d
  LONG v5; // ecx
  LONG v6; // eax

  *a3 = *(struct tagRECT *)((char *)this + 88);
  v4 = a2 - *((_DWORD *)this + 34) / 2;
  a3->left = v4;
  if ( v4 < *((_DWORD *)this + 22) )
    v4 = *((_DWORD *)this + 22);
  a3->left = v4;
  v5 = v4 + *((_DWORD *)this + 34);
  a3->right = v5;
  v6 = *((_DWORD *)this + 24);
  if ( v5 > v6 )
  {
    a3->right = v6;
    a3->left = *((_DWORD *)this + 24) - *((_DWORD *)this + 34);
  }
}
