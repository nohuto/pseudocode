/*
 * XREFs of Template_zqzz @ 0x18031410C
 * Callers:
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 *     ?MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatform_0000_0008_0004@@@Z @ 0x18033E8C4 (-MessageRequestResources@CTileNotificationsMessageHandler@@QEAAJIPEAU__MIDL___MIDL_itf_wpnplatfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqzz(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        int a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  __int64 v6; // rcx
  int v8; // edx
  __int64 v9; // rax
  int v10; // r9d
  const wchar_t *v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // rax
  int v14; // r9d
  const wchar_t *v15; // rax
  bool v16; // zf
  const wchar_t *v18; // [rsp+20h] [rbp-50h] BYREF
  int v19; // [rsp+28h] [rbp-48h]
  int v20; // [rsp+2Ch] [rbp-44h]
  int *v21; // [rsp+30h] [rbp-40h]
  __int64 v22; // [rsp+38h] [rbp-38h]
  const wchar_t *v23; // [rsp+40h] [rbp-30h]
  int v24; // [rsp+48h] [rbp-28h]
  int v25; // [rsp+4Ch] [rbp-24h]
  const wchar_t *v26; // [rsp+50h] [rbp-20h]
  int v27; // [rsp+58h] [rbp-18h]
  int v28; // [rsp+5Ch] [rbp-14h]
  int v29; // [rsp+98h] [rbp+28h] BYREF

  v29 = a4;
  v6 = -1LL;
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
  v21 = &v29;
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
      ++v6;
    while ( a6[v6] );
    v8 = 2 * v6 + 2;
    v16 = a6 == 0LL;
  }
  if ( !v16 )
    v11 = a6;
  v27 = v8;
  v26 = v11;
  v28 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)&v18);
}
