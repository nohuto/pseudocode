/*
 * XREFs of ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x18051B944
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180414720 (-EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETE.c)
 * Callees:
 *     <none>
 */

char IsPerMonitorAwareFileExplorerEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180732198;
  v1 = 1;
  if ( dword_180732198 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v4 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"PerMonitorAwareFileExplorer",
         0x10010u,
         &v4,
         &v5,
         &v3) )
  {
    v0 = 1;
    dword_180732198 = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    dword_180732198 = 2;
    return 0;
  }
  dword_180732198 = 1;
  return v1;
}
