/*
 * XREFs of McTemplateU0qd_EtwEventWriteTransfer @ 0x1804C9694
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1801C83F0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qd_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[6]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF

  v6 = a3;
  v4 = 2;
  v5[2] = &v6;
  v5[3] = 4LL;
  v5[4] = &v4;
  v5[5] = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(a1, &Explorer_PinnedListItemRemoved, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
