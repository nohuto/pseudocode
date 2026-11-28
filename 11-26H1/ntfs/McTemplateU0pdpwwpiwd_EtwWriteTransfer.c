/*
 * XREFs of McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10
 * Callers:
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        char a10,
        char a11,
        __int16 a12,
        __int64 a13,
        char a14)
{
  _BYTE v15[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  int *v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  char *v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  _DWORD *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  _DWORD v25[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  _DWORD v29[2]; // [rsp+A8h] [rbp-58h] BYREF
  char *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  _DWORD *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int64 v36; // [rsp+E0h] [rbp-20h]
  _DWORD v37[2]; // [rsp+E8h] [rbp-18h] BYREF
  char *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  __int64 v40; // [rsp+130h] [rbp+30h] BYREF
  int v41; // [rsp+138h] [rbp+38h] BYREF

  v41 = a4;
  v40 = a3;
  v17 = 8LL;
  v19 = 4LL;
  v16 = &v40;
  v21 = 8LL;
  v18 = &v41;
  v23 = 2LL;
  v20 = &a5;
  v25[1] = 0;
  v22 = v25;
  v24 = a7;
  v27 = 2LL;
  v25[0] = (unsigned __int16)(2 * a6);
  v26 = v29;
  v28 = a9;
  v29[1] = 0;
  v29[0] = (unsigned __int16)(2 * a8);
  v30 = &a10;
  v32 = &a11;
  v34 = v37;
  v36 = a13;
  v31 = 8LL;
  v37[0] = (unsigned __int16)(2 * a12);
  v38 = &a14;
  v33 = 8LL;
  v35 = 2LL;
  v37[1] = 0;
  v39 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)v15);
}
