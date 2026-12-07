/*
 * XREFs of DxgkpIsDrtEnabled
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?DxgkpQueryTestInterface@@YAJPEAXIIW4_DXGKTEST_INTERFACE_TYPE@@@Z
 *     ?InternalEscapeEnabled@@YAEXZ
 *     DXGGLOBAL_IsDrtEnabled
 *     DxgkEscape
 *     DxgkpCheckProcessForVirtualMachineManagementAccess
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

char __fastcall DxgkpIsDrtEnabled(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  char result; // al
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v5; // [rsp+68h] [rbp+1Fh]
  int v6; // [rsp+70h] [rbp+27h]
  __int64 v7; // [rsp+78h] [rbp+2Fh]
  __int128 v8; // [rsp+80h] [rbp+37h]
  __int128 v9; // [rsp+90h] [rbp+47h]
  int v10; // [rsp+B0h] [rbp+67h] BYREF

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current && (*((_DWORD *)Current + 102) & 0x1000) != 0 )
  {
    return 1;
  }
  v10 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"DRTTestEnable";
  v5 = 0LL;
  v6 = 0;
  QueryTable.EntryContext = &v10;
  v7 = 0LL;
  QueryTable.DefaultData = &v10;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v8 = 0LL;
  v9 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( v10 == 1484026436 )
  {
    return 1;
  }
  WdLogSingleEntry0(4LL);
  result = 0;
  WdLogGlobalForLineNumber = 50;
  return result;
}
