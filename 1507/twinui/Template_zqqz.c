/*
 * XREFs of Template_zqqz @ 0x180337840
 * Callers:
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqz(__int64 a1, __int64 a2, const wchar_t *a3, int a4, char a5, const wchar_t *a6)
{
  __int64 v6; // rcx
  int v7; // edx
  __int64 v8; // rax
  int v9; // r9d
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+2Ch] [rbp-44h]
  int *v17; // [rsp+30h] [rbp-40h]
  __int64 v18; // [rsp+38h] [rbp-38h]
  char *v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  const wchar_t *v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+5Ch] [rbp-14h]
  int v24; // [rsp+98h] [rbp+28h] BYREF

  v24 = a4;
  v6 = -1LL;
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
  v17 = &v24;
  v19 = &a5;
  v18 = 4LL;
  v20 = 4LL;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v6;
    while ( a6[v6] );
    v7 = 2 * v6 + 2;
    v12 = a6 == 0LL;
  }
  if ( !v12 )
    v10 = a6;
  v22 = v7;
  v21 = v10;
  v23 = 0;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &TileXML_SemanticDuplicateIgnored,
           4u,
           (PEVENT_DATA_DESCRIPTOR)&v14);
}
