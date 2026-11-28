/*
 * XREFs of ?IsSkyDriveAvailable@@YA_NXZ @ 0x1802B02C0
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x180090358 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

bool IsSkyDriveAvailable(void)
{
  bool v0; // bl
  int pvData; // [rsp+40h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hkey = 0LL;
  if ( (int)SHRegGetCLSIDKey(&unk_180445300, L"ShellFolder", 1LL) >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    if ( SHQueryValueExW(hkey, L"Attributes", 0LL, 0LL, &pvData, &pcbData) >= 0 )
      v0 = (pvData & 0x100000) == 0;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
  return v0;
}
