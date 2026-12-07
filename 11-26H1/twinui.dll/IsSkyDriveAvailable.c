/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 */

bool IsSkyDriveAvailable(void)
{
  bool v0; // bl
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hkey = 0LL;
  if ( (int)SHRegGetCLSIDKey((__int64)&unk_180445300, (__int64)L"ShellFolder") >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) >= 0 )
    {
      v0 = (pvData & 0x100000) == 0;
    }
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
  return v0;
}
