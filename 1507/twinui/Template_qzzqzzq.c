/*
 * XREFs of Template_qzzqzzq @ 0x180214ED8
 * Callers:
 *     _lambda_533360237f165887d597dde5e6f81f2f_::operator() @ 0x18020A824 (_lambda_533360237f165887d597dde5e6f81f2f_--operator().c)
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::operator() @ 0x18020AF1C (_lambda_90d261c277f2c865a41e276c4a76d402_--operator().c)
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::operator() @ 0x18020B6C4 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzqzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-61h] BYREF
  _QWORD v15[3]; // [rsp+30h] [rbp-51h] BYREF
  int v16; // [rsp+48h] [rbp-39h]
  int v17; // [rsp+4Ch] [rbp-35h]
  const wchar_t *v18; // [rsp+50h] [rbp-31h]
  int v19; // [rsp+58h] [rbp-29h]
  int v20; // [rsp+5Ch] [rbp-25h]
  char *v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+68h] [rbp-19h]
  const WCHAR *v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]
  const WCHAR *v25; // [rsp+80h] [rbp-1h]
  __int64 v26; // [rsp+88h] [rbp+7h]
  int *v27; // [rsp+90h] [rbp+Fh]
  __int64 v28; // [rsp+98h] [rbp+17h]
  int v29; // [rsp+D0h] [rbp+4Fh] BYREF

  v29 = a3;
  v15[1] = 4LL;
  v6 = -1LL;
  v14 = 0;
  v15[0] = &v29;
  v7 = 10;
  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v16 = v9;
  v10 = L"NULL";
  v17 = 0;
  v11 = L"NULL";
  if ( a4 )
    v11 = a4;
  v15[2] = v11;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
    v12 = a5 == 0LL;
  }
  if ( !v12 )
    v10 = a5;
  v19 = v7;
  v18 = v10;
  v23 = &pszStr1;
  v21 = &a6;
  v25 = &pszStr1;
  v27 = &v14;
  v20 = 0;
  v22 = 4LL;
  v24 = 2LL;
  v26 = 2LL;
  v28 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogClickEventProcessingComplete,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
