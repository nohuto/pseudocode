/*
 * XREFs of SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800ABF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(__int16 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a1 & 0x400) == 0 || a2 != -2147483627 )
  {
    LODWORD(result) = 4;
LABEL_3:
    result = (unsigned int)result | 2;
    goto LABEL_4;
  }
  if ( (a1 & 0x200) == 0 )
    goto LABEL_3;
LABEL_4:
  if ( (a1 & 0x1000) == 0 )
    return (unsigned int)result | 1;
  return result;
}
