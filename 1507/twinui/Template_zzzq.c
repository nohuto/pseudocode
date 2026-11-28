/*
 * XREFs of Template_zzzq @ 0x1800518F4
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800503D0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zzzq(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6)
{
  __int64 v6; // rcx
  int v7; // edx
  __int64 v8; // rax
  int v9; // r10d
  const wchar_t *v10; // r11
  const wchar_t *v11; // rax
  __int64 v12; // rax
  int v13; // r8d
  const wchar_t *v14; // rax
  bool v15; // zf
  const wchar_t *v17; // [rsp+20h] [rbp-50h] BYREF
  int v18; // [rsp+28h] [rbp-48h]
  int v19; // [rsp+2Ch] [rbp-44h]
  const wchar_t *v20; // [rsp+30h] [rbp-40h]
  int v21; // [rsp+38h] [rbp-38h]
  int v22; // [rsp+3Ch] [rbp-34h]
  const wchar_t *v23; // [rsp+40h] [rbp-30h]
  int v24; // [rsp+48h] [rbp-28h]
  int v25; // [rsp+4Ch] [rbp-24h]
  char *v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+58h] [rbp-18h]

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
  v18 = v9;
  v10 = L"NULL";
  v19 = 0;
  v11 = L"NULL";
  if ( a3 )
    v11 = a3;
  v17 = v11;
  if ( a4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v21 = v13;
  v14 = L"NULL";
  v22 = 0;
  if ( a4 )
    v14 = a4;
  v20 = v14;
  v15 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
    v15 = a5 == 0LL;
  }
  if ( !v15 )
    v10 = a5;
  v24 = v7;
  v23 = v10;
  v26 = &a6;
  v25 = 0;
  v27 = 4LL;
  return EventWrite(
           Microsoft_Windows_Immersive_ShellHandle,
           &SwitchToAppByIdWithArguments_Stop,
           4u,
           (PEVENT_DATA_DESCRIPTOR)&v17);
}
