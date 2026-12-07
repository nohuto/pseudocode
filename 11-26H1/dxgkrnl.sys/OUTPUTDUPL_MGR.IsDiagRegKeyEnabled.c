/*
 * XREFs of ?IsDiagRegKeyEnabled@OUTPUTDUPL_MGR@@AEAAHXZ
 * Callers:
 *     ?GetDebugInfo@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_SNAPSHOT@@@Z
 *     ?GetDiagnosticBuffer@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_DIAGNOSTICS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall OUTPUTDUPL_MGR::IsDiagRegKeyEnabled(OUTPUTDUPL_MGR *this)
{
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v3; // [rsp+68h] [rbp+1Fh]
  int v4; // [rsp+70h] [rbp+27h]
  __int64 v5; // [rsp+78h] [rbp+2Fh]
  __int128 v6; // [rsp+80h] [rbp+37h]
  __int128 v7; // [rsp+90h] [rbp+47h]
  unsigned int v8; // [rsp+B0h] [rbp+67h] BYREF
  int v9; // [rsp+B4h] [rbp+6Bh]
  int v10; // [rsp+B8h] [rbp+6Fh] BYREF

  v9 = HIDWORD(this);
  v10 = 1;
  v8 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"DxgEnableDesktopDuplicationDiagnostics";
  v3 = 0LL;
  v4 = 0;
  QueryTable.EntryContext = &v8;
  v5 = 0LL;
  QueryTable.DefaultData = &v10;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v6 = 0LL;
  v7 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  return v8;
}
