/*
 * XREFs of ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 * Callers:
 *     ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ??0CGlassColorizationParameters@@QEAA@XZ
 *     ?GetColor_ABGR@CGlassColorizationParameters@@QEBAKXZ
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopManager::GetEffectiveWindowColorizationColor(__int64 a1, float a2, char a3, _DWORD *a4)
{
  __int64 v5; // rdx
  __int16 v6; // r8
  __int64 result; // rax
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 27) )
  {
    result = *(unsigned int *)(a1 + 4LL * ((a3 & 1) == 0) + 520);
  }
  else
  {
    CGlassColorizationParameters::CGlassColorizationParameters((CGlassColorizationParameters *)v8);
    CDesktopManager::GetEffectiveGlassColorizationParameters(v5, a2, v6, 0, v8);
    result = CGlassColorizationParameters::GetColor_ABGR((CGlassColorizationParameters *)v8);
  }
  *a4 = result;
  return result;
}
