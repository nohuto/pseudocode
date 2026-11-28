/*
 * XREFs of ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x180014100
 * Callers:
 *     ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1800142C4 (-_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?ForceShow@CSplashScreenTimer@@UEAAJXZ @ 0x1804B9590 (-ForceShow@CSplashScreenTimer@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSplashScreenTimer::_ShowImage(CSplashScreenTimer *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned int v3; // edi
  __int64 v4; // r14

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  LeaveCriticalSection(v1);
  return v3;
}
