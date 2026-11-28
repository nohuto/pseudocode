/*
 * XREFs of ?IsTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FEE0
 * Callers:
 *     ?IsPTPFourContactsSupported@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A310 (-IsPTPFourContactsSupported@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsPrecisionTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A380 (-IsPrecisionTouchPadPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadDirectionControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FDF0 (-IsTouchPadDirectionControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadEdgyControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FE40 (-IsTouchPadEdgyControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTouchPadEnableControlPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FE90 (-IsTouchPadEnableControlPresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsTouchPadPresent(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  signed int LastError; // eax
  bool v5; // sf

  SystemSettings::Environment::g_TouchpadParameters = 0LL;
  v3 = 0;
  unk_1807188A0 = 0LL;
  unk_1807188A8 = 0LL;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&SystemSettings::Environment::g_TouchpadParameters, a2) )
    goto LABEL_5;
  LastError = GetLastError();
  v5 = LastError < 0;
  if ( LastError > 0 )
    v5 = 1;
  if ( !v5 )
  {
LABEL_5:
    SystemSettings::Environment::g_fIsTouchpadParametersInitialized = 1;
    if ( (dword_1807188A4 & 0x40) != 0 || (dword_1807188A4 & 0x10) != 0 )
      v3 = 1;
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
