/*
 * XREFs of ?IsMiniNTMode@@YAHXZ @ 0x14008A128
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 IsMiniNTMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( !dword_1400E1340 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\MiniNT", 0, 0x2000000u, &hKey) )
    {
      dword_1400E133C = 1;
      RegCloseKey(hKey);
    }
    dword_1400E1340 = 1;
  }
  return (unsigned int)dword_1400E133C;
}
