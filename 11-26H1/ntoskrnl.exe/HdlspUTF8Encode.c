/*
 * XREFs of HdlspUTF8Encode
 * Callers:
 *     HdlspPutString
 *     HdlspPutWideString
 * Callees:
 *     <none>
 */

__int64 __fastcall HdlspUTF8Encode(unsigned __int16 a1, _BYTE *a2)
{
  __int64 result; // rax
  __int16 v4; // cx
  char v5; // cl

  result = 65408LL;
  if ( (a1 & 0xFF80) != 0 )
  {
    v4 = a1 >> 6;
    a2[2] = a1 & 0x3F | 0x80;
    result = 63488LL;
    if ( (a1 & 0xF800) != 0 )
    {
      v5 = v4 & 0x3F | 0x80;
      *a2 = (a1 >> 12) | 0xE0;
    }
    else
    {
      v5 = v4 & 0x1F | 0xC0;
    }
    a2[1] = v5;
  }
  else
  {
    a2[2] = a1;
  }
  return result;
}
