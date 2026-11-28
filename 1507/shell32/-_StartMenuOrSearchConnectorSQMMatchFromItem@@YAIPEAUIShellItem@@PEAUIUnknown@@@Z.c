/*
 * XREFs of ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x1804FE144
 * Callers:
 *     GetKnownFolderMatchForSQM @ 0x1804FE3C4 (GetKnownFolderMatchForSQM.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IsSearchConnector @ 0x1804F5714 (IsSearchConnector.c)
 */

__int64 __fastcall _StartMenuOrSearchConnectorSQMMatchFromItem(struct IShellItem *a1, struct IUnknown *a2)
{
  unsigned int v3; // esi
  char v5; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  v3 = 9;
  if ( IUnknown_QueryService(a2, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0 )
    goto LABEL_11;
  if ( (*(int (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 && (v5 & 0x40) != 0 )
    v3 = 15;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 == 9 )
  {
LABEL_11:
    if ( (unsigned int)IsSearchConnector((__int64)a1) )
      return 17;
  }
  return v3;
}
