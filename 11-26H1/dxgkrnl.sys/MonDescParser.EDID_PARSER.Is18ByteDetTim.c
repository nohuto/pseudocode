/*
 * XREFs of ?Is18ByteDetTim@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 * Callers:
 *     ?GetCountBaseBlockDetTimBlocks@EDID_PARSER@MonDescParser@@QEBAEXZ
 *     ?GetDetTimParser@EDID_PARSER@MonDescParser@@QEAA_NHAEAVEDID_PARSER_DETAILED_TIMING@2@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall MonDescParser::EDID_PARSER::Is18ByteDetTim(MonDescParser::EDID_PARSER *this, int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax

  v2 = 9 * (a2 + 3LL);
  v3 = *(_QWORD *)this;
  return *(_WORD *)(*(_QWORD *)this + 2 * v2)
      || *(_BYTE *)(v3 + 2 * v2 + 2)
      || *(_BYTE *)(v3 + 2 * v2 + 4) && *(_BYTE *)(v3 + 2 * v2 + 3) != 0xFD;
}
