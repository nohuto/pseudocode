/*
 * XREFs of Template_qzqzz @ 0x180214A50
 * Callers:
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::operator() @ 0x18020A0C0 (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--operator().c)
 *     _lambda_57845ba8e8d10da107be1886c281a774_::operator() @ 0x18020AAF0 (_lambda_57845ba8e8d10da107be1886c281a774_--operator().c)
 *     _lambda_6b10d6e1a4e064407eb0c66dea74fdfc_::operator() @ 0x18020AC5C (_lambda_6b10d6e1a4e064407eb0c66dea74fdfc_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqzz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  __int64 v8; // rcx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // edx
  const wchar_t *v13; // r11
  const wchar_t *v14; // rax
  __int64 v15; // rax
  int v16; // r8d
  const wchar_t *v17; // rax
  bool v18; // zf
  _QWORD v20[3]; // [rsp+20h] [rbp-60h] BYREF
  int v21; // [rsp+38h] [rbp-48h]
  int v22; // [rsp+3Ch] [rbp-44h]
  char *v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  const wchar_t *v25; // [rsp+50h] [rbp-30h]
  int v26; // [rsp+58h] [rbp-28h]
  int v27; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]
  int v31; // [rsp+A0h] [rbp+20h] BYREF

  v31 = a3;
  v20[1] = 4LL;
  v8 = -1LL;
  v20[0] = &v31;
  v10 = 10;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v21 = v12;
  v13 = L"NULL";
  v14 = L"NULL";
  v22 = 0;
  if ( a4 )
    v14 = a4;
  v24 = 4LL;
  v20[2] = v14;
  v23 = &a5;
  if ( a6 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v26 = v16;
  v17 = L"NULL";
  v27 = 0;
  if ( a6 )
    v17 = a6;
  v25 = v17;
  v18 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v10 = 2 * v8 + 2;
    v18 = a7 == 0LL;
  }
  if ( !v18 )
    v13 = a7;
  v29 = v10;
  v28 = v13;
  v30 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v20);
}
