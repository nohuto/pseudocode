/*
 * XREFs of ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 * Callers:
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??0CGlassColorizationParameters@@QEAA@XZ
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?GetColor_ABGR@CGlassColorizationParameters@@QEBAKXZ
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::GetTransparentGradientColorForAccent(CTopLevelWindow *this)
{
  CDesktopManager *v1; // rdi
  __int64 v3; // rdx
  __int16 v4; // r8
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  CTopLevelWindow::ChooseWindowFrame(this, *((_DWORD *)this + 142), 1);
  CGlassColorizationParameters::CGlassColorizationParameters((CGlassColorizationParameters *)v6);
  if ( (*((_BYTE *)this + 568) & 0x40) != 0 || (v4 = 2, (*(_BYTE *)(*((_QWORD *)this + 87) + 739LL) & 0x10) != 0) )
  {
    v4 = 1;
  }
  CDesktopManager::GetEffectiveGlassColorizationParameters((__int64)v1, *(float *)(v3 + 1852), v4, 1, v6);
  return CGlassColorizationParameters::GetColor_ABGR((CGlassColorizationParameters *)v6);
}
