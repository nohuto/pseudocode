/*
 * XREFs of McTemplateU0qd_EtwEventWriteTransfer
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0qd_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h]
  int *v8; // [rsp+58h] [rbp-20h]
  __int64 v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+90h] [rbp+18h] BYREF

  v10 = a3;
  v4 = 2;
  v6 = &v10;
  v7 = 4LL;
  v8 = &v4;
  v9 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(a1, &Explorer_PinnedListItemRemoved, a3, 3u, &v5);
}
