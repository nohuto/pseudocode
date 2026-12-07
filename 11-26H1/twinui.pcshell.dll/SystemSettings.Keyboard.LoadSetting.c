/*
 * XREFs of SystemSettings::Keyboard::LoadSetting
 * Callers:
 *     ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::Keyboard::LoadSetting(HKEY a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  if ( SHRegGetDWORD(a1, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, &v4) < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( v4 )
  {
    LOBYTE(v2) = v4 == 2;
    ++v2;
  }
  return v2;
}
