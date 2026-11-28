/*
 * XREFs of McTemplateU0ddid_EtwWriteTransfer @ 0x140040938
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsEncryptStream @ 0x14025C140 (NtfsEncryptStream.c)
 *     NtfsRepairSetFileNameFlags @ 0x14028A188 (NtfsRepairSetFileNameFlags.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0ddid_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+38h] [rbp-19h] BYREF
  int *v8; // [rsp+48h] [rbp-9h]
  __int64 v9; // [rsp+50h] [rbp-1h]
  int *v10; // [rsp+58h] [rbp+7h]
  __int64 v11; // [rsp+60h] [rbp+Fh]
  char *v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  char *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+B8h] [rbp+67h] BYREF
  int v17; // [rsp+C0h] [rbp+6Fh] BYREF

  v17 = a4;
  v16 = a3;
  v9 = 4LL;
  v8 = &v16;
  v11 = 4LL;
  v10 = &v17;
  v13 = 8LL;
  v12 = &a5;
  v15 = 4LL;
  v14 = &a6;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v7);
}
