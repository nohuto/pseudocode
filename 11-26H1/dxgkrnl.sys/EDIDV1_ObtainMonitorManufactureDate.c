/*
 * XREFs of ?EDIDV1_ObtainMonitorManufactureDate@@YAJPEBEPEAEPEAG@Z
 * Callers:
 *     ?GetManufactureDate@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAEAEAG@Z
 * Callees:
 *     ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 */

__int64 __fastcall EDIDV1_ObtainMonitorManufactureDate(
        const unsigned __int8 *a1,
        unsigned __int8 *a2,
        unsigned __int16 *a3)
{
  __int64 result; // rax
  _BYTE *v4; // r9
  _BYTE *v5; // r10
  _WORD *v6; // r11
  unsigned __int8 v7; // al
  bool v8; // cc
  _QWORD v9[13]; // [rsp+20h] [rbp-68h] BYREF

  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  v9[0] = a1;
  v9[10] = 1LL;
  result = MonDescParser::EDID_PARSER::Validate((MonDescParser::EDID_PARSER *)v9);
  if ( (int)result >= 0 )
  {
    *v4 = v5[16];
    *v6 = (unsigned __int8)v5[17] + 1990;
    v7 = v5[18];
    if ( v7 == 1 )
    {
      if ( v5[19] == 3 )
      {
        v8 = *v4 <= 0x36u;
        goto LABEL_8;
      }
      if ( v5[19] >= 4u )
      {
        goto LABEL_15;
      }
    }
    if ( v7 >= 3u )
    {
LABEL_15:
      if ( *v4 == 0xFF )
      {
        *v4 = 0;
        goto LABEL_12;
      }
      v8 = *v4 <= 0x36u;
    }
    else
    {
      v8 = (unsigned __int8)(*v4 - 1) <= 0x35u;
    }
LABEL_8:
    if ( !v8 )
    {
      *v4 = 0;
      return 3223126026LL;
    }
LABEL_12:
    if ( *v6 > 0x7C9u )
    {
      return 0LL;
    }
    *v6 = 0;
    return 3223126026LL;
  }
  return result;
}
