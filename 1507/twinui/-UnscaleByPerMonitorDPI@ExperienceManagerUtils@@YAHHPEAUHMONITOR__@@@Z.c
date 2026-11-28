/*
 * XREFs of ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180012AB0
 * Callers:
 *     ?_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ @ 0x1800196B4 (-_NotifySpeechTextInputHeightChange@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     InitDPI @ 0x18005C2D4 (InitDPI.c)
 */

int __fastcall ExperienceManagerUtils::UnscaleByPerMonitorDPI(ExperienceManagerUtils *this, __int64 a2, HMONITOR a3)
{
  int v4; // esi
  int v5; // edi
  int nDenominator; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+48h] [rbp+20h] BYREF

  v4 = (int)this;
  InitDPI(this, a2, a3);
  v5 = dword_18072A3E0;
  if ( (int)GetDpiForMonitor(a2, 0LL, &nDenominator, &v8) >= 0 )
    v5 = nDenominator;
  return MulDiv(v4, 96, v5);
}
