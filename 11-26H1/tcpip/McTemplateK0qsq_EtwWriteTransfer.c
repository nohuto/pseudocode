/*
 * XREFs of McTemplateK0qsq_EtwWriteTransfer @ 0x140128554
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x14011D234 (IppCreateSubInterface.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qsq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6)
{
  const char *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  const char *v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+A8h] [rbp+28h] BYREF

  v19 = a4;
  v7 = a5;
  v12 = &v19;
  v13 = 4LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v15 = v9;
  v16 = 0;
  if ( !a5 )
    v7 = "NULL";
  v18 = 4LL;
  v14 = v7;
  v17 = &a6;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
}
