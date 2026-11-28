/*
 * XREFs of ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180072CBC
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180070C60 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

char *__fastcall wil::details::WriteResultString<unsigned short const *>(char *a1, __int64 a2, __int16 *a3, _QWORD *a4)
{
  __int16 *v5; // rdx
  __int64 v8; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbx
  __int64 v11; // rsi
  char *v12; // rax
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  v5 = &v14;
  if ( a3 )
    v5 = a3;
  v8 = -1LL;
  do
    ++v8;
  while ( v5[v8] );
  v9 = (unsigned __int64)(2 * v8 + 2) >> 1;
  v10 = (unsigned __int64)(a2 - (_QWORD)a1) >> 1;
  if ( v9 < v10 )
    v10 = (unsigned __int64)(2 * v8 + 2) >> 1;
  v11 = 2 * v10;
  memcpy_0(a1, v5, 2 * v10);
  v12 = 0LL;
  if ( v10 > 1 )
    v12 = a1;
  if ( a4 )
    *a4 = v12;
  if ( v10 < v9 && v10 )
    *(_WORD *)&a1[v11 - 2] = 0;
  return &a1[v11];
}
