/*
 * XREFs of NotifyUserMSBDAIfApplicable
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     __security_check_cookie
 *     memset
 */

NTSTATUS NotifyUserMSBDAIfApplicable()
{
  ULONGLONG v0; // rax
  NTSTATUS result; // eax
  _DWORD v2[4]; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v4; // [rsp+78h] [rbp-88h]
  int v5; // [rsp+80h] [rbp-80h]
  __int64 v6; // [rsp+88h] [rbp-78h]
  __int128 v7; // [rsp+90h] [rbp-70h]
  __int128 v8; // [rsp+A0h] [rbp-60h]
  _OSVERSIONINFOEXW VersionInfo; // [rsp+B0h] [rbp-50h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  result = RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0);
  if ( result >= 0 )
  {
    v2[0] = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"BasicDisplayUserNotified";
    QueryTable.Flags = 288;
    QueryTable.DefaultType = 67108868;
    QueryTable.EntryContext = v2;
    QueryTable.DefaultLength = 4;
    QueryTable.DefaultData = v2;
    v4 = 0LL;
    v5 = 0;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    result = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\BasicDisplay", &QueryTable, 0LL, 0LL);
    if ( !v2[0] )
    {
      return WdDiagNotifyUser(0LL, 8LL, 0LL, 0LL);
    }
  }
  return result;
}
