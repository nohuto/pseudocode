/*
 * XREFs of ?GetAccentColor@CDesktopManager@@QEAA_N_NPEAK@Z
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?GetRoundedBorderColor@CTopLevelWindow@@AEAA?AU_D3DCOLORVALUE@@XZ
 * Callees:
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 */

bool __fastcall CDesktopManager::GetAccentColor(CDesktopManager *this, unsigned __int8 a2, unsigned int *a3)
{
  __int64 v4; // rdi
  bool result; // al

  v4 = a2;
  if ( !*((_BYTE *)this + 1160) )
  {
    CDesktopManager::LoadAccentColorSettings(this);
  }
  result = *((_BYTE *)this + (v4 ^ 1) + 1161);
  if ( result )
  {
    *a3 = *((_DWORD *)this + (v4 ^ 1) + 292);
  }
  return result;
}
