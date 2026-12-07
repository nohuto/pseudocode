/*
 * XREFs of ?ForceShow@CSplashScreenTimer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenTimer::ForceShow(CSplashScreenTimer *this)
{
  CSplashScreenTimer *v1; // rbx
  UINT v2; // r8d

  v1 = (CSplashScreenTimer *)((char *)this - 16);
  v2 = *((_DWORD *)this + 27);
  if ( v2 )
  {
    SetTimer(*((HWND *)this + 11), 1uLL, v2, 0LL);
  }
  else
  {
    *((_BYTE *)this + 96) = 1;
  }
  return CSplashScreenTimer::_ShowImage(v1);
}
