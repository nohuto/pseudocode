/*
 * XREFs of Template_qzqqz @ 0x180214768
 * Callers:
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x18020CF90 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180210650 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqqz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rcx
  int v9; // r8d
  __int64 v10; // rax
  int v11; // edx
  const wchar_t *v12; // r10
  const wchar_t *v13; // rax
  bool v14; // zf
  _QWORD v16[3]; // [rsp+20h] [rbp-60h] BYREF
  int v17; // [rsp+38h] [rbp-48h]
  int v18; // [rsp+3Ch] [rbp-44h]
  char *v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h]
  char *v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  const wchar_t *v23; // [rsp+60h] [rbp-20h]
  int v24; // [rsp+68h] [rbp-18h]
  int v25; // [rsp+6Ch] [rbp-14h]
  int v26; // [rsp+A0h] [rbp+20h] BYREF

  v26 = a3;
  v16[1] = 4LL;
  v7 = -1LL;
  v16[0] = &v26;
  v9 = 10;
  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  v17 = v11;
  v12 = L"NULL";
  v18 = 0;
  v13 = L"NULL";
  v20 = 4LL;
  if ( a4 )
    v13 = a4;
  v22 = 4LL;
  v16[2] = v13;
  v19 = &a5;
  v21 = &a6;
  v14 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v9 = 2 * v7 + 2;
    v14 = a7 == 0LL;
  }
  if ( !v14 )
    v12 = a7;
  v24 = v9;
  v23 = v12;
  v25 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 5u, (PEVENT_DATA_DESCRIPTOR)v16);
}
