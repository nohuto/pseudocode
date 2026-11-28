/*
 * XREFs of Template_zqqzdd @ 0x180313F18
 * Callers:
 *     ?_SetErrorLocationAndLog@CAppSpaceXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180313A0C (-_SetErrorLocationAndLog@CAppSpaceXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x180317E18 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqqzdd(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        int a4,
        char a5,
        const wchar_t *a6,
        char a7,
        char a8)
{
  __int64 v8; // rcx
  int v10; // r9d
  __int64 v11; // rax
  int v12; // edx
  const wchar_t *v13; // r10
  const wchar_t *v14; // rax
  bool v15; // zf
  const wchar_t *v17; // [rsp+20h] [rbp-39h] BYREF
  int v18; // [rsp+28h] [rbp-31h]
  int v19; // [rsp+2Ch] [rbp-2Dh]
  int *v20; // [rsp+30h] [rbp-29h]
  __int64 v21; // [rsp+38h] [rbp-21h]
  char *v22; // [rsp+40h] [rbp-19h]
  __int64 v23; // [rsp+48h] [rbp-11h]
  const wchar_t *v24; // [rsp+50h] [rbp-9h]
  int v25; // [rsp+58h] [rbp-1h]
  int v26; // [rsp+5Ch] [rbp+3h]
  char *v27; // [rsp+60h] [rbp+7h]
  __int64 v28; // [rsp+68h] [rbp+Fh]
  char *v29; // [rsp+70h] [rbp+17h]
  __int64 v30; // [rsp+78h] [rbp+1Fh]
  int v31; // [rsp+B8h] [rbp+5Fh] BYREF

  v31 = a4;
  v8 = -1LL;
  v10 = 10;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v18 = v12;
  v13 = L"NULL";
  v19 = 0;
  v14 = L"NULL";
  v21 = 4LL;
  if ( a3 )
    v14 = a3;
  v23 = 4LL;
  v17 = v14;
  v20 = &v31;
  v22 = &a5;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v8;
    while ( a6[v8] );
    v10 = 2 * v8 + 2;
    v15 = a6 == 0LL;
  }
  if ( !v15 )
    v13 = a6;
  v25 = v10;
  v27 = &a7;
  v24 = v13;
  v29 = &a8;
  v26 = 0;
  v28 = 4LL;
  v30 = 4LL;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 6u, (PEVENT_DATA_DESCRIPTOR)&v17);
}
