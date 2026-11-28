/*
 * XREFs of ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800AE968
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800AE72C (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

char *__fastcall wil::details::WriteResultString<char const *>(char *a1, __int64 a2, char *a3, _QWORD *a4)
{
  char *v5; // rdx
  __int64 v8; // rdi
  size_t v9; // rbx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char v13; // [rsp+20h] [rbp-38h] BYREF

  v13 = 0;
  v5 = &v13;
  if ( a3 )
    v5 = a3;
  v8 = -1LL;
  do
    ++v8;
  while ( v5[v8] );
  v9 = a2 - (_QWORD)a1;
  v10 = v8 + 1;
  if ( v10 < v9 )
    v9 = v10;
  memcpy_0(a1, v5, v9);
  v11 = 0LL;
  if ( v9 > 1 )
    v11 = a1;
  if ( a4 )
    *a4 = v11;
  if ( v9 < v10 && v9 )
    a1[v9 - 1] = 0;
  return &a1[v9];
}
