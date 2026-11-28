/*
 * XREFs of ?_QuerySyncStateFromSite@@YAJPEAUIUnknown@@PEAK@Z @ 0x18030A740
 * Callers:
 *     ?v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18030BBB0 (-v_GetState@CCscUiCmdObject_Sync@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x18030A2AC (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 */

__int64 __fastcall _QuerySyncStateFromSite(struct IUnknown *a1, unsigned int *a2)
{
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  DWORD v5; // [rsp+34h] [rbp-24h] BYREF
  DWORD v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 2;
  v5 = 0;
  v6 = 0;
  v4 = 0;
  result = _QueryConnectionAndDisplayState(a1, 0LL, &v5, &v6, &v4);
  if ( (int)result >= 0 && v4 && (((v5 - 2) & 0xFFFFFFFD) == 0 || v5 == 1 && v6 != 4) )
    *a2 = 0;
  return result;
}
