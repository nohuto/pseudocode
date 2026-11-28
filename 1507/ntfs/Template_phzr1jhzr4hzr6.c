/*
 * XREFs of Template_phzr1jhzr4hzr6 @ 0x1C00387D0
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_phzr1jhzr4hzr6(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        __int64 a11)
{
  __int64 v12; // [rsp+30h] [rbp-81h] BYREF
  _QWORD UserData[5]; // [rsp+40h] [rbp-71h] BYREF
  int v14; // [rsp+68h] [rbp-49h]
  int v15; // [rsp+6Ch] [rbp-45h]
  __int64 v16; // [rsp+70h] [rbp-41h]
  __int64 v17; // [rsp+78h] [rbp-39h]
  unsigned __int16 *v18; // [rsp+80h] [rbp-31h]
  __int64 v19; // [rsp+88h] [rbp-29h]
  __int64 v20; // [rsp+90h] [rbp-21h]
  int v21; // [rsp+98h] [rbp-19h]
  int v22; // [rsp+9Ch] [rbp-15h]
  unsigned __int16 *v23; // [rsp+A0h] [rbp-11h]
  __int64 v24; // [rsp+A8h] [rbp-9h]
  __int64 v25; // [rsp+B0h] [rbp-1h]
  int v26; // [rsp+B8h] [rbp+7h]
  int v27; // [rsp+BCh] [rbp+Bh]

  UserData[0] = &v12;
  v12 = 0LL;
  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[1] = 8LL;
  v14 = 2 * a5;
  v16 = a7;
  v18 = &a8;
  v20 = a9;
  UserData[3] = 2LL;
  v21 = 2 * a8;
  v23 = &a10;
  v25 = a11;
  v15 = 0;
  v26 = 2 * a10;
  v17 = 16LL;
  v19 = 2LL;
  v22 = 0;
  v24 = 2LL;
  v27 = 0;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
