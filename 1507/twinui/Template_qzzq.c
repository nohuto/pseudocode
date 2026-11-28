/*
 * XREFs of Template_qzzq @ 0x180214DF4
 * Callers:
 *     _lambda_0642992f103545ab0f8a3ac2e464a613_::operator() @ 0x180209B30 (_lambda_0642992f103545ab0f8a3ac2e464a613_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzzq(__int64 a1, __int64 a2, int a3, const wchar_t *a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  _QWORD v14[3]; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+3Ch] [rbp-34h]
  const wchar_t *v17; // [rsp+40h] [rbp-30h]
  int v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+4Ch] [rbp-24h]
  char *v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+58h] [rbp-18h]
  int v22; // [rsp+90h] [rbp+20h] BYREF

  v22 = a3;
  v14[1] = 4LL;
  v6 = -1LL;
  v14[0] = &v22;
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
  v15 = v9;
  v10 = L"NULL";
  v16 = 0;
  v11 = L"NULL";
  if ( a4 )
    v11 = a4;
  v14[2] = v11;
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
  v18 = v7;
  v17 = v10;
  v20 = &a6;
  v19 = 0;
  v21 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &ConnectedSearch_LogDetailArrowClickEventProcessingComplete,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
