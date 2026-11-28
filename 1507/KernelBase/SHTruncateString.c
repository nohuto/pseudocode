/*
 * XREFs of SHTruncateString @ 0x1800AC870
 * Callers:
 *     SHExpandEnvironmentStringsA @ 0x180079020 (SHExpandEnvironmentStringsA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180016640 (IsDBCSLeadByte.c)
 */

__int64 __fastcall SHTruncateString(unsigned __int64 a1, int a2)
{
  int v3; // ebx
  char v4; // r14
  unsigned __int64 v5; // rdi
  __int64 result; // rax

  if ( !a1 || a2 <= 0 )
    return 0LL;
  v3 = a2 - 1;
  v4 = a2 - 1;
  v5 = a2 - 1 + a1;
  if ( v5 > a1 )
  {
    while ( IsDBCSLeadByte(*(_BYTE *)--v5) )
    {
      if ( v5 <= a1 )
        goto LABEL_8;
    }
    LOBYTE(v5) = v5 + 1;
  }
LABEL_8:
  if ( (((_BYTE)a1 + v4 - (_BYTE)v5) & 1) != 0 && v3 > 0 )
    --v3;
  result = (unsigned int)v3;
  *(_BYTE *)(v3 + a1) = 0;
  return result;
}
