/*
 * XREFs of ?UpdateTransition@CPenPressHoldVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 */

__int64 __fastcall CPenPressHoldVisual::UpdateTransition(CPenPressHoldVisual *this)
{
  int v2; // ecx
  unsigned int v3; // eax

  v2 = *((_DWORD *)this + 70);
  v3 = (int)(float)((float)*(double *)(*((_QWORD *)this + 29) + 48LL) * (float)v2);
  if ( v3 >= v2 )
  {
    v3 = v2 - 1;
  }
  CImage::SetBitmapSource(*((CImage **)this + 30), *(struct CBitmapSource **)(*((_QWORD *)this + 32) + 8LL * v3));
  if ( *(_BYTE *)(*((_QWORD *)this + 29) + 72LL) )
  {
    CPenPressHoldVisual::StopTimer((CTimelineBase **)this);
  }
  return 0LL;
}
