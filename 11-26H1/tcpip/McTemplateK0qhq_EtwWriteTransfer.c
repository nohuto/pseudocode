/*
 * XREFs of McTemplateK0qhq_EtwWriteTransfer @ 0x1401BACF0
 * Callers:
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x140266080 (RssControlDeleteInterface.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qhq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v11 = 2LL;
  v9 = 4LL;
  v8 = &v14;
  v13 = 4LL;
  v10 = &a5;
  v12 = &a6;
  return McGenEventWrite_EtwWriteTransfer(a1, &RSS_BINDING_CHANGE, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
