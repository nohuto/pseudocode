/*
 * XREFs of ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 * Callers:
 *     ?ObtainSupportedModes@EDID_MODES@MonDescParser@@QEAAJPEAG0PEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     ?Is18ByteDetTim@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 */

bool __fastcall MonDescParser::EDID_PARSER::GetDetTimParser(
        MonDescParser::EDID_PARSER *this,
        int a2,
        struct MonDescParser::EDID_PARSER_DETAILED_TIMING *a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  _QWORD *v5; // r10
  bool result; // al

  if ( !MonDescParser::EDID_PARSER::Is18ByteDetTim(this, a2) )
  {
    return 0;
  }
  result = 1;
  *v3 = *v5 + 18 * (v4 + 3);
  return result;
}
