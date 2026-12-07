/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts
 * Callees:
 *     EasEngineInitialize
 *     WPP_SF_d
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  int v1; // eax

  if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E0FBC )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E0FBC )
    {
      v1 = EasEngineInitialize();
      if ( v1 < 0 )
      {
        dword_1400E0FBC = 1;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            v1);
        }
      }
      else
      {
        CEasPolicySettings::EasPolicySettings = 1;
      }
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
