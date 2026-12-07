/*
 * XREFs of AslpFileVerBlockGetValueOffset
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileVerQueryBlock
 *     AslpFileVerStringBlockGetValue
 * Callees:
 *     <none>
 */

__int64 __fastcall AslpFileVerBlockGetValueOffset(unsigned __int64 *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rax
  unsigned int v5; // ecx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // r8

  *a1 = 0LL;
  if ( (unsigned __int64)(a3 - 8) > 0x7FF7 )
  {
    return 3221225485LL;
  }
  v4 = (_WORD *)(a2 + 6);
  if ( a2 == -6 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = a3 - 6;
  v8 = v7 >> 1;
  if ( v7 >> 1 > 0x7FFFFFFF )
  {
    return (unsigned int)-1073741811;
  }
  if ( v7 >= 2 )
  {
    do
    {
      if ( !*v4 )
      {
        break;
      }
      ++v4;
      --v8;
    }
    while ( v8 );
  }
  v5 = v8 == 0 ? 0xC000000D : 0;
  v9 = ((v7 >> 1) - v8) & -(__int64)(v8 != 0);
  if ( !v8 )
  {
    return v5;
  }
  if ( 2 * v9 + 8 < (unsigned __int64)(2 * v9) )
  {
    return 3221225621LL;
  }
  *a1 = (2 * v9 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
  return 0LL;
}
