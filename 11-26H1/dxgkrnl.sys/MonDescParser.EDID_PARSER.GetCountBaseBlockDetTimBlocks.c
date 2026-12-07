/*
 * XREFs of ?GetCountBaseBlockDetTimBlocks@EDID_PARSER@MonDescParser@@QEBAEXZ
 * Callers:
 *     ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 * Callees:
 *     ?Is18ByteDetTim@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 */

char __fastcall MonDescParser::EDID_PARSER::GetCountBaseBlockDetTimBlocks(MonDescParser::EDID_PARSER *this)
{
  MonDescParser::EDID_PARSER *v1; // r11
  int i; // r10d
  bool v3; // al
  char v4; // r9
  int v5; // r10d
  char v6; // cl

  v1 = this;
  for ( i = 0; i < 4; i = v5 + 1 )
  {
    v3 = MonDescParser::EDID_PARSER::Is18ByteDetTim(v1, i);
    v6 = v4 + 1;
    if ( !v3 )
    {
      v6 = v4;
    }
  }
  return v6;
}
