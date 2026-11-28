/*
 * XREFs of Template_zzq @ 0x1801F5E40
 * Callers:
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x1801F5C14 (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzq(__int64 a1, const EVENT_DESCRIPTOR *a2, const WCHAR *a3, const WCHAR *a4, char a5)
{
  __int64 v5; // rcx
  int v7; // r10d
  __int64 v8; // rax
  int v9; // edx
  const WCHAR *v10; // r11
  const WCHAR *v11; // rax
  bool v12; // zf
  const WCHAR *v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+2Ch] [rbp-3Ch]
  const WCHAR *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+3Ch] [rbp-2Ch]
  char *v20; // [rsp+40h] [rbp-28h]
  __int64 v21; // [rsp+48h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a3 )
    v11 = a3;
  v14 = v11;
  v12 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v12 = a4 == 0LL;
  }
  if ( !v12 )
    v10 = a4;
  v18 = v7;
  v17 = v10;
  v20 = &a5;
  v19 = 0;
  v21 = 4LL;
  return EventWrite(0LL, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v14);
}
