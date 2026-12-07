/*
 * XREFs of ?EDID_V1_GetDisplayIsMsftOnlyPrimaryUse@@YAJKPEBEPEA_N@Z
 * Callers:
 *     ?GetUsageParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAW4DISPLAY_USE_CASE@@AEA_N1@Z
 * Callees:
 *     ?GetMSFTDisplayVendorDataBlock@EDID_PARSER@MonDescParser@@QEBA_NPEAU_EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC@@@Z
 *     ?Initialize@EDID_PARSER@MonDescParser@@QEAAJPEAEI@Z
 *     __security_check_cookie
 */

__int64 __fastcall EDID_V1_GetDisplayIsMsftOnlyPrimaryUse(unsigned int a1, unsigned __int8 *a2, bool *a3)
{
  __int64 result; // rax
  bool v5; // al
  _BYTE v6[80]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v7; // [rsp+70h] [rbp-38h]
  _BYTE v8[24]; // [rsp+80h] [rbp-28h] BYREF

  if ( !a2 || !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v7 = 0LL;
  result = MonDescParser::EDID_PARSER::Initialize((MonDescParser::EDID_PARSER *)v6, a2, a1);
  if ( (int)result < 0 )
  {
    return result;
  }
  memset(v8, 0, 21);
  if ( MonDescParser::EDID_PARSER::GetMSFTDisplayVendorDataBlock(
         (MonDescParser::EDID_PARSER *)v6,
         (struct _EDID_V1_CEA_861_MSFT_DISPLAY_VENDOR_SPECIFIC_DESC *)v8) )
  {
    if ( v8[3] >= 3u )
    {
      v5 = (v8[4] & 0x20) == 0;
LABEL_8:
      *a3 = v5;
      return 0LL;
    }
    if ( v8[3] )
    {
      v5 = v8[3] == 1;
      goto LABEL_8;
    }
  }
  return 3221226021LL;
}
