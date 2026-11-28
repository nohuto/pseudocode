/*
 * XREFs of McTemplateK0hhhhz_EtwWriteTransfer @ 0x1401B4CF0
 * Callers:
 *     FlRdmapReloadRegistryConfig @ 0x1401B4B50 (FlRdmapReloadRegistryConfig.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0hhhhz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        char a6,
        char a7,
        const wchar_t *a8)
{
  const wchar_t *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  _BYTE v12[16]; // [rsp+30h] [rbp-39h] BYREF
  __int16 *v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h]
  char *v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  char *v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  char *v19; // [rsp+70h] [rbp+7h]
  __int64 v20; // [rsp+78h] [rbp+Fh]
  const wchar_t *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]
  __int16 v24; // [rsp+C8h] [rbp+5Fh] BYREF

  v24 = a4;
  v8 = a8;
  v13 = &v24;
  v14 = 2LL;
  v15 = &a5;
  v17 = &a6;
  v19 = &a7;
  v16 = 2LL;
  v18 = 2LL;
  v20 = 2LL;
  if ( a8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a8[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v22 = v10;
  v23 = 0;
  if ( !a8 )
    v8 = L"NULL";
  v21 = v8;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &NDKPI_FL_VERSION_CONFIG_REGISTRY_OVERRIDE,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
