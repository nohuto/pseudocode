/*
 * XREFs of Template_zqzzq @ 0x18036235C
 * Callers:
 *     FindDescendentByTemplateId @ 0x180360DFC (FindDescendentByTemplateId.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqzzq(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        int a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r9d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r9d
  const wchar_t *v15; // rax
  bool v16; // zf
  const wchar_t *v18; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+2Ch] [rbp-54h]
  int *v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+38h] [rbp-48h]
  const wchar_t *v23; // [rsp+40h] [rbp-40h]
  int v24; // [rsp+48h] [rbp-38h]
  int v25; // [rsp+4Ch] [rbp-34h]
  const wchar_t *v26; // [rsp+50h] [rbp-30h]
  int v27; // [rsp+58h] [rbp-28h]
  int v28; // [rsp+5Ch] [rbp-24h]
  char *v29; // [rsp+60h] [rbp-20h]
  __int64 v30; // [rsp+68h] [rbp-18h]
  int v31; // [rsp+A8h] [rbp+28h] BYREF

  v31 = a4;
  v7 = -1LL;
  v8 = 10;
  if ( a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a3[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v19 = v10;
  v11 = L"NULL";
  v20 = 0;
  v12 = L"NULL";
  v22 = 4LL;
  if ( a3 )
    v12 = a3;
  v18 = v12;
  v21 = &v31;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v24 = v14;
  v15 = L"NULL";
  v25 = 0;
  if ( a5 )
    v15 = a5;
  v23 = v15;
  v16 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v16 = a6 == 0LL;
  }
  if ( !v16 )
    v11 = a6;
  v27 = v8;
  v26 = v11;
  v29 = &a7;
  v28 = 0;
  v30 = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &TileUI_Unknown_Content_Error,
           5u,
           (PEVENT_DATA_DESCRIPTOR)&v18);
}
