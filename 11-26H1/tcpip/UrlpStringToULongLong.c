/*
 * XREFs of UrlpStringToULongLong @ 0x140261854
 * Callers:
 *     RtlCookUrl @ 0x14026079C (RtlCookUrl.c)
 * Callees:
 *     UrlpHexToWord @ 0x14018626C (UrlpHexToWord.c)
 *     UrlpIsSafeType @ 0x140186294 (UrlpIsSafeType.c)
 */

unsigned __int64 __fastcall UrlpStringToULongLong(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // r11
  __int16 v7; // r8
  unsigned int v8; // r10d
  unsigned __int16 **v9; // r11
  unsigned __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // r9
  unsigned __int16 *v13; // rcx
  __int16 v14; // r10
  unsigned __int16 v15; // ax
  int v16; // r9d
  char v18; // [rsp+50h] [rbp+8h] BYREF

  v5 = (unsigned __int16 **)&v18;
  if ( a5 )
    v5 = a5;
  *v5 = a1;
  if ( !UrlpIsSafeType(*a1, 0x10u) || v7 == 48 && (_WORD)v8 != 1 )
    return 0LL;
  v10 = 0LL;
  v11 = v8;
  v12 = 0LL;
  while ( 1 )
  {
    v13 = &a1[v12];
    *v9 = v13;
    if ( (unsigned int)v12 >= v11 )
      break;
    if ( !UrlpIsSafeType(*v13, 0x10u) )
      break;
    v15 = UrlpHexToWord(v14);
    if ( v10 >= 0x1999999999999999LL && (v10 > 0x1999999999999999LL || v15 > 5u) )
      break;
    v12 = (unsigned int)(v16 + 1);
    v10 = v15 + 10 * v10;
  }
  return v10;
}
