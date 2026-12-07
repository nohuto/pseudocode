/*
 * XREFs of ?IsUnused@EDID_PARSER_STANDARD_TIMING@MonDescParser@@QEBA_NXZ
 * Callers:
 *     ?GetModeCounts@EDID_MODES@MonDescParser@@QEAAJPEAG00PEAPEBU__EDID_V1_MONDESC_EXTRA_STANDARD_TIMINGS@@00@Z
 *     ?ModeFromStandardTimingBlock@EDID_MODES@MonDescParser@@QEAAJAEAVEDID_PARSER_STANDARD_TIMING@2@EPEAU_VideoModeDescriptor@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall MonDescParser::EDID_PARSER_STANDARD_TIMING::IsUnused(MonDescParser::EDID_PARSER_STANDARD_TIMING *this)
{
  __int16 v1; // cx

  v1 = **(_WORD **)this;
  return v1 == 257 || !v1;
}
