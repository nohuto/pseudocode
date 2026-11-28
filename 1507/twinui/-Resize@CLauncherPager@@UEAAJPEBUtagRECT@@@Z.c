/*
 * XREFs of ?Resize@CLauncherPager@@UEAAJPEBUtagRECT@@@Z @ 0x18029E750
 * Callers:
 *     <none>
 * Callees:
 *     ?_SuppressOverBounce@CLauncherPager@@AEAAJXZ @ 0x18029F238 (-_SuppressOverBounce@CLauncherPager@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherPager::Resize(CLauncherPager *this, const struct tagRECT *a2)
{
  DirectUI::TouchScrollViewer *v3; // rcx
  double v4; // xmm1_8
  double v6[3]; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 34) = a2->right - a2->left;
  *((_DWORD *)this + 35) = a2->bottom - a2->top;
  CLauncherPager::_SuppressOverBounce(this);
  v3 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 8);
  v4 = (double)*((int *)this + 35);
  v6[0] = 0.0;
  v6[1] = v4;
  DirectUI::TouchScrollViewer::SetSnapPointCollectionY(v3, v6, 2);
  return 0LL;
}
