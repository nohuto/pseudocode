/*
 * XREFs of ?IsTouchPadDirectionControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FEE0 (-IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsTouchPadDirectionControlPresent(
        SystemSettings::Environment *this,
        bool *a2)
{
  char v2; // bl

  v2 = 0;
  if ( !SystemSettings::Environment::g_fIsTouchpadParametersInitialized )
    SystemSettings::Environment::IsTouchPadPresent(this, a2);
  if ( (dword_1807188A4 & 0x40) != 0
    || (dword_1807188A4 & 0x10) != 0 && (*(&SystemSettings::Environment::g_TouchpadParameters + 4) & 4) != 0 )
  {
    v2 = 1;
  }
  *(_BYTE *)this = v2;
  return 0LL;
}
