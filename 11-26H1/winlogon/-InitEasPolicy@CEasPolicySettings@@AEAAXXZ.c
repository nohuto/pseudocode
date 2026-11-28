/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x14000D458
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x14000D514 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     EasEngineInitialize @ 0x1400459F8 (EasEngineInitialize.c)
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
            10LL,
            &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
            (unsigned int)v1);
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
