/*
 * XREFs of SheGetPathOffsetW @ 0x1801ECE18
 * Callers:
 *     SheChangeDirExW @ 0x1801EC730 (SheChangeDirExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SheGetPathOffsetW(_WORD *a1)
{
  _WORD *v1; // rbx
  __int16 v2; // ax
  __int64 result; // rax
  int v4; // edx
  unsigned int v5; // ecx

  v1 = a1;
  if ( !a1 || !*a1 )
    return 0xFFFFFFFFLL;
  if ( a1[1] == 58 )
  {
    v2 = a1[2];
    if ( v2 == 92 || v2 == 47 || !v2 )
      return 2LL;
  }
  if ( !PathIsUNCW(a1) )
    return 0xFFFFFFFFLL;
  result = 0xFFFFFFFFLL;
  v4 = 0;
  v5 = -1;
  while ( 1 )
  {
    ++v5;
    if ( !*v1 )
      break;
    if ( *v1 == 92 || *v1 == 47 )
      ++v4;
    ++v1;
    if ( v4 == 4 )
      return v5;
  }
  if ( v4 == 3 )
    return v5;
  return result;
}
