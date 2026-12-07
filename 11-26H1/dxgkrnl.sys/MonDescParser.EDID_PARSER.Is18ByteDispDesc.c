/*
 * XREFs of ?Is18ByteDispDesc@EDID_PARSER@MonDescParser@@QEBA_NH@Z
 * Callers:
 *     ?ObtainSupportedFrequencyRanges@EDID_MODES@MonDescParser@@QEAAJPEAGPEAU_FrequencyRangeDescriptor@@@Z
 * Callees:
 *     <none>
 */

char __fastcall MonDescParser::EDID_PARSER::Is18ByteDispDesc(MonDescParser::EDID_PARSER *this, int a2)
{
  __int64 v2; // rdx
  __int64 v3; // rax

  v2 = 9 * (a2 + 3LL);
  v3 = *(_QWORD *)this;
  if ( *(_WORD *)(*(_QWORD *)this + 2 * v2) || *(_BYTE *)(v3 + 2 * v2 + 2) )
  {
    return 0;
  }
  if ( *(_BYTE *)(v3 + 2 * v2 + 4) )
  {
    if ( *(_BYTE *)(v3 + 2 * v2 + 3) != 0xFD )
    {
      return 0;
    }
  }
  else if ( *(_BYTE *)(v3 + 2 * v2 + 3) == 16 )
  {
    return 0;
  }
  return 1;
}
