/*
 * XREFs of ?EDIDV1_ObtainMonitorAnalogVideoInputParams@@YAJPEBEPEAU_WmiMonitorAnalogVideoInputParams@@@Z
 * Callers:
 *     ?GetAnalogVideoInputParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorAnalogVideoInputParams@@@Z
 * Callees:
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 */

__int64 __fastcall EDIDV1_ObtainMonitorAnalogVideoInputParams(
        unsigned __int8 *a1,
        struct _WmiMonitorAnalogVideoInputParams *a2)
{
  __int64 result; // rax
  _BYTE *v3; // r11
  __int64 v4; // rcx
  char v5; // al
  _QWORD v6[13]; // [rsp+20h] [rbp-68h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6[10] = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v6, a1, 0x80u);
  if ( (int)result >= 0 )
  {
    v4 = v6[0];
    v5 = *(_BYTE *)(v6[0] + 20LL);
    if ( v5 < 0 )
    {
      return 3221226021LL;
    }
    else
    {
      v3[1] = (v5 & 0x10) != 0;
      v3[2] = (*(_BYTE *)(v4 + 20) & 8) != 0;
      v3[3] = (*(_BYTE *)(v4 + 20) & 4) != 0;
      v3[4] = (*(_BYTE *)(v4 + 20) & 2) != 0;
      v3[5] = *(_BYTE *)(v4 + 20) & 1;
      *v3 = (*(_BYTE *)(v4 + 20) >> 5) & 3;
      return 0LL;
    }
  }
  return result;
}
