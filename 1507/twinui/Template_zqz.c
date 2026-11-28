/*
 * XREFs of Template_zqz @ 0x180314030
 * Callers:
 *     ?_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180311E88 (-_ParseNode@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z @ 0x180313588 (-_ResolveTemplateNameForTypeAndSize@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@PEBG1IPEAPEBG@Z.c)
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 *     ?TileRequestResourceCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@K@Z @ 0x18033D770 (-TileRequestResourceCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_00.c)
 *     ?CreateTemplateElement@CTileTemplateFactory@@UEAAJPEAUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAVElement@DirectUI@@@Z @ 0x180363A50 (-CreateTemplateElement@CTileTemplateFactory@@UEAAJPEAUTILE_TEMPLATE_BIND_CONTEXT@@PEAPEAVElement.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_zqz(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4, const wchar_t *a5)
{
  __int64 v5; // rcx
  int v7; // r9d
  __int64 v8; // rax
  int v9; // edx
  const wchar_t *v10; // r10
  const wchar_t *v11; // rax
  bool v12; // zf
  const wchar_t *v14; // [rsp+20h] [rbp-40h] BYREF
  int v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+2Ch] [rbp-34h]
  int *v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-28h]
  const wchar_t *v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+48h] [rbp-18h]
  int v21; // [rsp+4Ch] [rbp-14h]
  int v22; // [rsp+88h] [rbp+28h] BYREF

  v22 = a4;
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
  v18 = 4LL;
  if ( a3 )
    v11 = a3;
  v14 = v11;
  v17 = &v22;
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
      ++v5;
    while ( a5[v5] );
    v7 = 2 * v5 + 2;
    v12 = a5 == 0LL;
  }
  if ( !v12 )
    v10 = a5;
  v20 = v7;
  v19 = v10;
  v21 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)&v14);
}
