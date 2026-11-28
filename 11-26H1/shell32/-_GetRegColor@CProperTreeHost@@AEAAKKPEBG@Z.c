/*
 * XREFs of ?_GetRegColor@CProperTreeHost@@AEAAKKPEBG@Z @ 0x1801D8774
 * Callers:
 *     ?ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z @ 0x18015F850 (-ItemPrePaint@CProperTreeHost@@UEAAJPEAUHDC__@@PEAUtagRECT@@PEAUNSTCCUSTOMDRAW@@PEAK3PEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_GetRegColor(CProperTreeHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ecx

  v4 = SKGetValueW(1LL, 0LL, a3);
  v5 = 0;
  if ( v4 < 0 )
    return a2;
  return v5;
}
