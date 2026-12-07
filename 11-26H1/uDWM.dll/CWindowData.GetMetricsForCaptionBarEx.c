/*
 * XREFs of ?GetMetricsForCaptionBarEx@CWindowData@@QEBAHH_N@Z
 * Callers:
 *     ?GetCaptionButtonBounds@CWindowList@@AEAAJPEAUHWND__@@_NPEAUtagRECT@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CWindowData::GetMetricsForCaptionBarEx(CWindowData *this, int a2, char a3)
{
  UINT v4; // edx

  if ( a3 )
  {
    v4 = *((_DWORD *)this + 82);
  }
  else
  {
    v4 = *((_DWORD *)this + 87);
  }
  return GetSystemMetricsForDpi(a2, v4);
}
