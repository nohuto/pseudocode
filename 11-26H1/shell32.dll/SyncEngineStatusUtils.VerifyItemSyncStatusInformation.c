/*
 * XREFs of ?VerifyItemSyncStatusInformation@SyncEngineStatusUtils@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z
 * Callers:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z
 */

bool __fastcall SyncEngineStatusUtils::VerifyItemSyncStatusInformation(struct IShellItem *a1, int a2, _QWORD *a3)
{
  char v3; // bl
  int v5; // ecx
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v6 = 0;
  v3 = 0;
  if ( (int)SyncEngineStatusUtils::GetItemSyncStatusInformation(a1, 0LL, 5, &v6, a3) >= 0 )
  {
    v5 = v6;
    if ( ((v6 - 4) & 0xFFFFFFFD) == 0 )
    {
      v5 = 5;
    }
    return v5 == 5;
  }
  return v3;
}
