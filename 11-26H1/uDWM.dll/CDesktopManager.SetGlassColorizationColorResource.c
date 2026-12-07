/*
 * XREFs of ?SetGlassColorizationColorResource@CDesktopManager@@QEAAJPEAVCGlassColorizationResources@@U?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@M@Z
 * Callers:
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CGlassColorizationParameters@@QEAA@XZ
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CGlassColorizationResources@@QEAAJPEBVCGlassColorizationParameters@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopManager::SetGlassColorizationColorResource(
        __int64 a1,
        struct _D3DCOLORVALUE *a2,
        __int64 a3,
        float a4)
{
  __int16 v5; // r8
  __int64 result; // rax
  unsigned int v7; // ebx
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF

  CGlassColorizationParameters::CGlassColorizationParameters((CGlassColorizationParameters *)v8);
  CDesktopManager::GetEffectiveGlassColorizationParameters(
    (__int64)CDesktopManager::s_pDesktopManagerInstance,
    a4,
    v5,
    0,
    v8);
  result = CGlassColorizationResources::Update(a2, (const struct CGlassColorizationParameters *)v8);
  v7 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x38Cu, 0LL);
    return v7;
  }
  return result;
}
