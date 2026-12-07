/*
 * XREFs of ?EDIDV1_ObtainMonitorBasicDisplayParams@@YAJPEBEPEAU_WmiMonitorBasicDisplayParams@@@Z
 * Callers:
 *     ?GetBasicDisplayParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_WmiMonitorBasicDisplayParams@@@Z
 * Callees:
 *     ?GetWmiBasicDisplayParams@EDID_PARSER@MonDescParser@@QEBA?AU_WmiMonitorBasicDisplayParams@@XZ
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDIDV1_ObtainMonitorBasicDisplayParams(
        unsigned __int8 *a1,
        struct _WmiMonitorBasicDisplayParams *a2)
{
  __int64 result; // rax
  struct _WmiMonitorBasicDisplayParams *WmiBasicDisplayParams; // rax
  __int64 v4; // r11
  _BYTE v5[80]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v6; // [rsp+70h] [rbp-38h]
  _WmiMonitorBasicDisplayParams v7; // [rsp+80h] [rbp-28h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v5, a1, 0x80u);
  if ( (int)result >= 0 )
  {
    WmiBasicDisplayParams = MonDescParser::EDID_PARSER::GetWmiBasicDisplayParams((MonDescParser::EDID_PARSER *)v5, &v7);
    *(_QWORD *)v4 = *(_QWORD *)&WmiBasicDisplayParams->VideoInputType;
    *(_DWORD *)(v4 + 7) = *(_DWORD *)&WmiBasicDisplayParams->SupportedDisplayFeatures.DisplayType;
    return 0LL;
  }
  return result;
}
