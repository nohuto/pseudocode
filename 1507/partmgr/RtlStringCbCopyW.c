/*
 * XREFs of RtlStringCbCopyW @ 0x1C00089E0
 * Callers:
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001BA14 (-PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v3; // rdx
  NTSTATUS v4; // r9d
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 36LL;
  v4 = 0;
  v5 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( v3 == -2147483610 )
      break;
    v6 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v5);
    if ( !v6 )
      break;
    *pszDest++ = v6;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
  {
    --pszDest;
    v4 = -2147483643;
  }
  *pszDest = 0;
  return v4;
}
