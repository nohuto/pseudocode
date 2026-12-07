/*
 * XREFs of ?GetPhysicalDisplaySizeOverride@@YAJPEAUtagSIZE@@@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall GetPhysicalDisplaySizeOverride(struct tagSIZE *a1)
{
  LONG v3; // [rsp+50h] [rbp-B0h] BYREF
  LONG v4; // [rsp+54h] [rbp-ACh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v6; // [rsp+98h] [rbp-68h]
  int v7; // [rsp+A0h] [rbp-60h]
  const wchar_t *v8; // [rsp+A8h] [rbp-58h]
  LONG *v9; // [rsp+B0h] [rbp-50h]
  int v10; // [rsp+B8h] [rbp-48h]
  __int64 v11; // [rsp+C0h] [rbp-40h]
  int v12; // [rsp+C8h] [rbp-38h]
  __int64 v13; // [rsp+D0h] [rbp-30h]
  int v14; // [rsp+D8h] [rbp-28h]
  __int64 v15; // [rsp+E0h] [rbp-20h]
  __int128 v16; // [rsp+E8h] [rbp-18h]
  __int128 v17; // [rsp+F8h] [rbp-8h]

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1202;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalSizeOverride != NULL",
      1202LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v3 = 0;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 67108868;
  v7 = 292;
  QueryTable.Name = L"Width";
  v10 = 67108868;
  QueryTable.EntryContext = &v3;
  v4 = 0;
  QueryTable.QueryRoutine = 0LL;
  v8 = L"Height";
  v9 = &v4;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v6 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( RtlQueryRegistryValuesEx(1u, L"PhysicalDisplaySizeOverride", &QueryTable, 0LL, 0LL) < 0 )
  {
    return 3221226021LL;
  }
  a1->cx = v3;
  a1->cy = v4;
  return 0LL;
}
