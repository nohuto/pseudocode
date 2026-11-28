/*
 * XREFs of IsDisplayDeviceAllowed @ 0x18047C140
 * Callers:
 *     ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x18047C1D8 (-IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x18047F0B4 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char IsDisplayDeviceAllowed()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v0 = dword_180731F60;
  if ( dword_180731F60 )
  {
LABEL_7:
    v1 = 1;
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v3 = 0;
  v4 = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayTo", L"ShowMonitors", 0x18u, 0LL, &v3, &v4) )
  {
    v0 = 2;
    dword_180731F60 = 2;
    goto LABEL_7;
  }
  if ( !v3 )
  {
    dword_180731F60 = 2;
    return 0;
  }
  v1 = 1;
  dword_180731F60 = 1;
  return v1;
}
